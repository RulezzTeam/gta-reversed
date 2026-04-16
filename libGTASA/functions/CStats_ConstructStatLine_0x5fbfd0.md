_Part 1 of 2_ | [Next part](CStats_ConstructStatLine_0x5fbfd0_2.md)

---

# Function: `ConstructStatLine`

> **Qualified Name:** `CStats::ConstructStatLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbfd0` |
| **Signature** | `Int32 ConstructStatLine(Int32 LineID, uint8 CurrentCategory)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1748 |
| **Body Range** | `0x5fbfd0` .. `0x5fdb1f` |

## Function Metadata

**Comment:**

Stats.cpp:886
DWARF DIE: a9a3b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fbfd0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 ConstructStatLine(Int32 LineID, uint8 CurrentCategory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: GermanGame @ 0x32ab80 | CLocalisation
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: Metric @ 0x32a520 | CLocalisation
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: GetRadioStationListenTimes @ 0x323720 | CAudioEngine
 * CALLEE: GetRadioStationNameKey @ 0x3279e0 | CAudioEngine
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: BuildStatLine @ 0x5fdb7c | CStats
 * CALLEE: GxtCharToAscii @ 0x31d890 | (global)
 * CALLEE: FilterOutTokensFromString @ 0x32a280 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: int[2] | int[2
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: GxtChar * | GxtChar
 * TYPE: Int32 * | Int32
 * TYPE: Char * | Char
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: double | double
 * TYPE: float | float
 * TYPE: sStatStruct * | sStatStruct
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:886
   DWARF DIE: a9a3b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CStats::ConstructStatLine(Int32 LineID,uint8 CurrentCategory)

{
  Int8 IVar1;
  ushort uVar2;
  uint16 uVar3;
  long lVar4;
  uint32 param4;
  uint32 param2;
  bool8 bVar5;
  int8 iVar6;
  Int8 IVar7;
  CPlayerPed *pCVar8;
  Int32 *pIVar9;
  Char *pCVar10;
  GxtChar *pGVar11;
  Int8 IVar12;
  char *pcVar13;
  ulong uVar14;
  int iVar15;
  undefined2 uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int32 param4_00;
  sStatStruct *psVar23;
  uint uVar24;
  long lVar25;
  sStatStruct *psVar26;
  ulong uVar27;
  float fVar28;
  Int32 IVar29;
  double dVar30;
  Int32 IVar31;
  int local_80 [2];
  long local_78;
  
                    /* Unresolved local var: Int32 Index@[???]
                       Unresolved local var: uint16 co@[???]
                       Unresolved local var: sStatStruct * pCurrent_category@[???] */
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if (CurrentCategory < 7) {
    psVar23 = (sStatStruct *)(&PTR_StatsPlayerList_009300f0)[(char)CurrentCategory];
  }
  else {
    psVar23 = StatsMiscList;
  }
  uVar24 = (uint)(ushort)psVar23->stat_num;
  if (psVar23->stat_num == 0xff9d) {
LAB_005fc040:
    iVar22 = 0;
  }
  else {
    uVar27 = 0;
    psVar26 = psVar23;
    iVar21 = 0;
    do {
      iVar22 = iVar21;
      if (psVar23[uVar27].show == '\0') {
        if (uVar24 < 0x52) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
          fVar28 = StatTypesFloat[uVar24];
        }
        else {
          fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
        }
        if (0.0 < fVar28) goto LAB_005fc074;
        goto switchD_005fc148_caseD_1;
      }
LAB_005fc074:
      uVar3 = (uint16)uVar24;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int stat_num@[???] */
      uVar17 = (uint)(short)uVar3;
      if ((int)uVar17 < 10) {
        pcVar13 = "STAT00%d";
      }
      else if ((int)uVar17 < 100) {
        pcVar13 = "STAT0%d";
      }
      else {
        pcVar13 = "STAT%d";
      }
      sprintf(gString,pcVar13,(ulong)uVar17);
      uVar2 = psVar26->stat_num;
                    /* Begin: inline bool8 SafeToShowThisStat(uint8 index) */
      bVar5 = CLocalisation::GermanGame();
      param2 = CTagManager::ms_numTagged;
      param4 = CTagManager::ms_numTags;
      param4_00 = CStuntJumpManager::m_iNumJumps;
      if (((bVar5 != '\0') && (uVar20 = (uVar2 & 0xff) - 0xa7, uVar20 < 0x2b)) &&
         ((1L << ((ulong)uVar20 & 0x3f) & 0x7c000000403U) != 0)) goto switchD_005fc148_caseD_1;
      m_ThisStatIsABarChart = 0;
      if (psVar23[uVar27].details == '\0') {
        switch(psVar23[uVar27].type) {
        case '\x01':
          if (iVar21 == LineID) {
            if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_29 - Disjoint
                       Unresolved local var: float num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
              fVar28 = StatTypesFloat[uVar24];
            }
            else {
              fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
            }
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
            dVar30 = (double)fVar28;
            pcVar13 = "%.2f";
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            goto LAB_005fd788;
          }
          break;
        default:
          goto joined_r0x005fc314;
        case '\x03':
          if (iVar21 == LineID) {
            if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_30 - Disjoint
                       Unresolved local var: float num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
              fVar28 = StatTypesFloat[uVar24];
            }
            else {
              fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
            }
            goto LAB_005fd208;
          }
          break;
        case '\x04':
          if (iVar21 != LineID) break;
          if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_33 - Disjoint
                       Unresolved local var: int32 num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
            fVar28 = StatTypesFloat[uVar24];
          }
          else {
            fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
          }
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum1@[???] */
          uVar27 = (ulong)(uint)(int)fVar28;
          pcVar13 = "%d|";
          goto LAB_005fd6cc;
        case '\x05':
          if (iVar21 == LineID) {
            if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_34 - Disjoint
                       Unresolved local var: int32 num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
              fVar28 = StatTypesFloat[uVar24];
            }
            else {
              fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
            }
            local_80[0] = (int)fVar28;
            BuildStatLine(gString,local_80,5,(void *)0x0,0);
            goto LAB_005fc040;
          }
          break;
        case '\x06':
          if (iVar21 == LineID) {
            if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_35 - Disjoint
                       Unresolved local var: float num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
              fVar28 = StatTypesFloat[uVar24];
            }
            else {
              fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
            }
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            pGVar11 = CText::Get(&TheText,"ST_MILE");
            pCVar10 = GxtCharToAscii(pGVar11,'\0');
            sprintf(gString2,"%.2f %s",(double)fVar28,(char *)pCVar10);
            goto LAB_005fd7a0;
          }
          break;
        case '\a':
          bVar5 = CLocalisation::Metric();
          if (bVar5 == '\0') {
            if (iVar21 == LineID) {
              if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_31 - Disjoint
                       Unresolved local var: float num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
                fVar28 = StatTypesFloat[uVar24];
              }
              else {
                fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
              }
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
              dVar30 = (double)(fVar28 / 0.3);
              gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
              pcVar13 = "%.2f ft";
              goto LAB_005fd788;
            }
          }
          else if (iVar21 == LineID) {
            if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_32 - Disjoint
                       Unresolved local var: float num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
              fVar28 = StatTypesFloat[uVar24];
            }
            else {
              fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
            }
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
            dVar30 = (double)fVar28;
            pcVar13 = "%.2f m";
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            goto LAB_005fd788;
          }
          break;
        case '\t':
          if (iVar21 == LineID) {
            if (uVar24 < 0x52) {
                    /* Begin: lexical_block_0_36 - Disjoint
                       Unresolved local var: int32 num2@[???]
                       Unresolved local var: int32 num1@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
              fVar28 = StatTypesFloat[uVar24];
            }
            else {
              fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
            }
            uVar17 = (uint)fVar28;
                    /* Begin: inline Int32 ConvertToMins(Int32 TimeInSecs)
                       Unresolved local var: Int32 theCurrentTime@[???] */
            if ((int)uVar17 < 0x3c) {
              uVar27 = 0;
            }
            else {
              uVar20 = 0xffffff88;
              if (-0x78 < (int)~uVar17) {
                uVar20 = ~uVar17;
              }
              uVar27 = (ulong)((uVar17 + uVar20 + 0x3c) / 0x3c + 1);
            }
                    /* Begin: inline float GetStatValue(UInt16 index) */
            if (uVar24 < 0x52) {
              fVar28 = StatTypesFloat[uVar24];
            }
            else {
              fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
            }
            uVar17 = (uint)fVar28;
                    /* Begin: inline Int32 ConvertToSecs(Int32 TimeInSecs) */
            uVar24 = 0xffffffc4;
            if (-0x3c < (int)~uVar17) {
              uVar24 = ~uVar17;
            }
            iVar21 = ((uVar17 + uVar24 + 0x3c) / 0x3c) * -0x3c + uVar17;
            iVar22 = -iVar21;
            if (-1 < iVar21) {
              iVar22 = iVar21;
            }
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
                    /* Begin: lexical_block_0_36_4_0 - Disjoint
                       Unresolved local var: int32 n2@[???] */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            if (9 < iVar22) goto LAB_005fd684;
LAB_005fd13c:
            pcVar13 = "%d:0%d";
            goto LAB_005fd6e4;
          }
          break;
        case '\n':
          m_ThisStatIsABarChart = uVar3;
joined_r0x005fc314:
          if (iVar21 != LineID) break;
                    /* Begin: lexical_block_0_37 - Disjoint
                       Unresolved local var: int32 num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
          uVar27 = (ulong)uVar24;
          if (uVar24 < 0x52) {
LAB_005fcda0:
            fVar28 = StatTypesFloat[uVar27];
          }
          else {
LAB_005fd6a0:
            fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar27];
          }
          uVar24 = (int)fVar28;
LAB_005fd6bc:
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum1@[???] */
          uVar27 = (ulong)uVar24;
LAB_005fd6c4:
          pcVar13 = "%d";
LAB_005fd6cc:
          gString2._0_8_ = gString2._0_8_ & 0xffffffffffffff00;
          sprintf(gString2,pcVar13,uVar27);
          goto LAB_005fd7a0;
        }
      }
      else {
        switch((ulong)uVar17) {
        case 0:
          if (iVar21 == LineID) {
            fVar28 = 0.0;
                    /* Begin: lexical_block_0_8
                       Unresolved local var: float num@[???]
                       Begin: inline float GetPercentageProgress(void)
                       Unresolved local var: float Percentage@[???] */
            if (StatTypesFloat[1] != 0.0) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
              fVar28 = (StatTypesFloat[0] * 100.0) / StatTypesFloat[1];
            }
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
            fVar28 = (float)NEON_fminnm(fVar28,0x42c80000);
LAB_005fd5e8:
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            dVar30 = (double)fVar28;
            pcVar13 = "%0.2f%%";
LAB_005fd788:
            sprintf(gString2,pcVar13,dVar30);
            goto LAB_005fd7a0;
          }
          break;
        default:
          goto switchD_005fc148_caseD_1;
        case 0x8f:
          if (iVar21 != LineID) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
            iVar22 = iVar21 + 1;
            switch((int)(float)StatTypesInt[0x17]) {
            case 1:
              if (iVar22 != LineID) {
LAB_005fcaac:
                iVar22 = iVar21 + 2;
                goto switchD_005fc148_caseD_1;
              }
              pcVar13 = "INSTUN";
              break;
            case 2:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "PRINST";
              break;
            case 3:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "DBINST";
              break;
            case 4:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "DBPINS";
              break;
            case 5:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "TRINST";
              break;
            case 6:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "PRTRST";
              break;
            case 7:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "QUINST";
              break;
            case 8:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "PQUINS";
              break;
            default:
              if (iVar22 != LineID) goto LAB_005fcaac;
              pcVar13 = "NOSTUC";
            }
            goto LAB_005fcf10;
          }
LAB_005fcdb0:
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
          gString2._0_8_ = gString2._0_8_ & 0xffffffffffffff00;
          goto LAB_005fd7a0;
        case 0x90:
          IVar29 = StatTypesInt[0x18];
          if (iVar21 != LineID) break;
LAB_005fd27c:
                    /* Begin: inline int32 GetNumStuntJumps(void) */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum2@[???]
                       Unresolved local var: int32 inum1@[???] */
          gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
          pGVar11 = CText::Get(&TheText,"FEST_OO");
          pCVar10 = GxtCharToAscii(pGVar11,'\0');
          goto override_prt_5fd4f0_98573846;
        case 0x91:
          IVar29 = StatTypesInt[0x19];
          if (iVar21 == LineID) goto LAB_005fd27c;
          break;
        case 0xa4:
          if (iVar21 != LineID) break;
                    /* Begin: lexical_block_0_12
                       Unresolved local var: int32 num@[???] */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
          uVar27 = (ulong)(uint)(int)((CWorld::Players[0].pPed)->super_CPed).m_nArmour;
          goto LAB_005fd6c4;
        case 0xa9:
                    /* Begin: lexical_block_0_13 - Disjoint
                       Unresolved local var: Int32 FlightHours@[???]
                       Unresolved local var: Int32 FlightMinutes@[???] */
          if (iVar21 != LineID) break;
                    /* Begin: inline float GetStatValue(UInt16 index) */
          iVar15 = (int)((float)StatTypesInt[0x31] / 60000.0);
          iVar19 = iVar15 % 0x3c;
                    /* Begin: lexical_block_0_13_0 - Disjoint
                       Unresolved local var: int32 num1@[???]
                       Unresolved local var: int32 num2@[???]
                       Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
                    /* Begin: lexical_block_0_13_0_0_0 - Disjoint
                       Unresolved local var: int32 n1@[???] */
LAB_005fd678:
          gString2._0_8_ = gString2._0_8_ & 0xffffffffffffff00;
          uVar27 = (ulong)(uint)(iVar15 / 0x3c);
          if (iVar19 < 10) goto LAB_005fd13c;
LAB_005fd684:
          pcVar13 = "%d:%d";
LAB_005fd6e4:
          sprintf(gString2,pcVar13,uVar27);
          pGVar11 = CText::Get(&TheText,gString);
          GxtCharStrcpy(gGxtString,pGVar11);
          CFont::FilterOutTokensFromString(gGxtString);
          goto LAB_005fd7cc;
        case 0xad:
                    /* Begin: lexical_block_0_14 - Disjoint
                       Unresolved local var: Int32 FlightMinutes@[???]
                       Unresolved local var: Int32 FlightHours@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
          iVar15 = (int)((float)StatTypesInt[0x35] / 60000.0);
          iVar19 = iVar15 % 0x3c;
          if ((0x3b < iVar15) || (0 < iVar19)) {
            if (iVar21 == LineID) goto LAB_005fd678;
            break;
          }
          goto switchD_005fc148_caseD_1;
        case 0xae:
          if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_15
                       Unresolved local var: int32 num2@[???]
                       Unresolved local var: int32 num1@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum2@[???]
                       Unresolved local var: int32 inum1@[???] */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            iVar22 = (int)(float)StatTypesInt[0x36];
            pGVar11 = CText::Get(&TheText,"FEST_OO");
            pCVar10 = GxtCharToAscii(pGVar11,'\0');
            iVar21 = 0xc;
LAB_005fd448:
            sprintf(gString2," %d %s %d",iVar22,(char *)pCVar10,iVar21);
            goto LAB_005fd7a0;
          }
          break;
        case 0xaf:
          if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_16
                       Unresolved local var: int32 num2@[???]
                       Unresolved local var: int32 num1@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum2@[???]
                       Unresolved local var: int32 inum1@[???] */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            iVar22 = (int)(float)StatTypesInt[0x37];
            pGVar11 = CText::Get(&TheText,"FEST_OO");
            pCVar10 = GxtCharToAscii(pGVar11,'\0');
            iVar21 = 0x19;
            goto LAB_005fd448;
          }
          break;
        case 0xd5:
          if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_17
                       Unresolved local var: int32 num2@[???]
                       Unresolved local var: int32 num1@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum2@[???]
                       Unresolved local var: int32 inum1@[???] */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            iVar22 = (int)(float)StatTypesInt[0x5d];
            pGVar11 = CText::Get(&TheText,"FEST_OO");
            pCVar10 = GxtCharToAscii(pGVar11,'\0');
            iVar21 = 0x1e;
            goto LAB_005fd448;
          }
          break;
        case 0xe7:
          IVar31 = StatTypesInt[0x70];
          IVar29 = StatTypesInt[0x6f];
          if (iVar21 != LineID) break;
          goto LAB_005fd49c;
        case 0xf1:
          IVar29 = StatTypesInt[0x79];
          IVar31 = StatTypesInt[0x7a];
          goto joined_r0x005fc580;
        case 0xf3:
          IVar29 = StatTypesInt[0x7b];
          IVar31 = StatTypesInt[0x7c];
joined_r0x005fc580:
          if (iVar21 == LineID) {
LAB_005fd49c:
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum1@[???]
                       Unresolved local var: int32 inum2@[???] */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            param4_00 = (int32)(float)IVar31;
            pGVar11 = CText::Get(&TheText,"FEST_OO");
            pCVar10 = GxtCharToAscii(pGVar11,'\0');
override_prt_5fd4f0_98573846:
            sprintf(gString2," %d %s %d",(int)(float)IVar29,(char *)pCVar10,param4_00);
LAB_005fd7a0:
            pGVar11 = CText::Get(&TheText,gString);
            GxtCharStrcpy(gGxtString,pGVar11);
            CFont::FilterOutTokensFromString(gGxtString);
LAB_005fd7cc:
            AsciiToGxtChar((Char *)gString2,gGxtString2);
            goto LAB_005fc040;
          }
          break;
        case 0xfc:
        case 0xfd:
        case 0xfe:
        case 0xff:
        case 0x100:
        case 0x101:
          if (uVar24 < 0x52) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
            fVar28 = StatTypesFloat[uVar24];
          }
          else {
            fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
          }
          if (0.0 < fVar28) {
            if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: float num@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
              if (uVar24 < 0x52) {
                fVar28 = StatTypesFloat[uVar24];
              }
              else {
                fVar28 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar24];
              }
              goto LAB_005fd5e8;
            }
            break;
          }
          goto switchD_005fc148_caseD_1;
        case 0x140:
                    /* Begin: lexical_block_0_21 - Disjoint
                       Unresolved local var: Int32 Minutes@[???]
                       Unresolved local var: Int32 Hours@[???] */
          if (iVar21 == LineID) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            uVar27 = (ulong)CTimer::m_snTimeInMilliseconds / 3600000;
                    /* Begin: lexical_block_0_21_0 - Disjoint
                       Unresolved local var: int32 num1@[???]
                       Unresolved local var: int32 num2@[???]
                       Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
                    /* Begin: lexical_block_0_21_0_0_0 - Disjoint
                       Unresolved local var: int32 n1@[???] */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            if (CTimer::m_snTimeInMilliseconds / 60000 +
                (CTimer::m_snTimeInMilliseconds / 3600000) * -0x3c < 10) {
              pcVar13 = "%d:0%d";
            }
            else {
              pcVar13 = "%d:%d";
            }
            goto LAB_005fd6e4;
          }
          break;
        case 0x142:
          if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: int32 num1@[???]
                       Unresolved local var: int32 num2@[???]
                       Begin: inline uint32 GetNumTagged(void) */
                    /* Begin: inline uint32 GetNumTags(void) */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type)
                       Unresolved local var: int32 inum1@[???]
                       Unresolved local var: int32 inum2@[???] */
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            pGVar11 = CText::Get(&TheText,"FEST_OO");
            pCVar10 = GxtCharToAscii(pGVar11,'\0');
            sprintf(gString2," %d %s %d",param2,(char *)pCVar10,param4);
            pGVar11 = CText::Get(&TheText,gString);
            GxtCharStrcpy(gGxtString,pGVar11);
            CFont::FilterOutTokensFromString(gGxtString);
            goto LAB_005fd7cc;
          }
          break;
        case 0x143:
                    /* Begin: lexical_block_0_22 - Disjoint
                       Unresolved local var: Int32 LeastFavoriteGangCount@[???]
                       Unresolved local var: Int32 LeastFavoriteGang@[???]
                       Begin: lexical_block_0_22_0
                       Unresolved local var: int32 C@[???] */
          iVar19 = 7;
          if (PedsKilledOfThisType[7] == 0) {
            iVar19 = 0;
          }
          uVar24 = PedsKilledOfThisType[8];
          if (PedsKilledOfThisType[8] <= PedsKilledOfThisType[7]) {
            uVar24 = PedsKilledOfThisType[7];
          }
          iVar15 = 8;
          if (PedsKilledOfThisType[8] <= PedsKilledOfThisType[7]) {
            iVar15 = iVar19;
          }
          uVar17 = PedsKilledOfThisType[9];
          if (PedsKilledOfThisType[9] <= uVar24) {
            uVar17 = uVar24;
          }
          iVar19 = 9;
          if (PedsKilledOfThisType[9] <= uVar24) {
            iVar19 = iVar15;
          }
          uVar24 = PedsKilledOfThisType[10];
          if (PedsKilledOfThisType[10] <= uVar17) {
            uVar24 = uVar17;
          }
          iVar15 = 10;
          if (PedsKilledOfThisType[10] <= uVar17) {
            iVar15 = iVar19;
          }
          uVar17 = PedsKilledOfThisType[0xb];
          if (PedsKilledOfThisType[0xb] <= uVar24) {
            uVar17 = uVar24;
          }
          iVar19 = 0xb;
          if (PedsKilledOfThisType[0xb] <= uVar24) {
            iVar19 = iVar15;
          }
          uVar24 = PedsKilledOfThisType[0xc];
          if (PedsKilledOfThisType[0xc] <= uVar17) {
            uVar24 = uVar17;
          }
          iVar15 = 0xc;
          if (PedsKilledOfThisType[0xc] <= uVar17) {
            iVar15 = iVar19;
          }
          uVar17 = PedsKilledOfThisType[0xd];
          if (PedsKilledOfThisType[0xd] <= uVar24) {
            uVar17 = uVar24;
          }
          iVar19 = 0xd;
          if (PedsKilledOfThisType[0xd] <= uVar24) {
            iVar19 = iVar15;
          }
          iVar15 = 0xe;
          if (PedsKilledOfThisType[0xe] <= uVar17) {
            iVar15 = iVar19;
          }
          if (iVar15 == 0) goto switchD_005fc148_caseD_1;
          if (iVar21 == LineID) goto LAB_005fcdb0;
          iVar22 = iVar21 + 1;
          switch(iVar15) {
          case 7:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851cfb;
            break;
          case 8:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851d03;
            break;
          case 9:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851d0b;
            break;
          case 10:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851d13;
            break;
          case 0xb:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851d1b;
            break;
          case 0xc:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851d23;
            break;
          case 0xd:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851d2b;
            break;
          case 0xe:
            if (iVar22 != LineID) goto LAB_005fcaac;
            pcVar13 = &UNK_00851d33;
            break;
          default:
            goto switchD_005fc148_caseD_1;
          }
LAB_005fcf10:
          gGxtString[0] = 0;
LAB_005fcd7c:
          pGVar11 = CText::Get(&TheText,pcVar13);
LAB_005fcd8c:
          GxtCharStrcpy(gGxtString2,pGVar11);
          goto LAB_005fc040;
        case 0x144:
          if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_23
                       Unresolved local var: int32 num@[???] */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
            uVar27 = (ulong)(PedsKilledOfThisType[8] + PedsKilledOfThisType[7] +
                             PedsKilledOfThisType[9] + PedsKilledOfThisType[10] +
                             PedsKilledOfThisType[0xb] + PedsKilledOfThisType[0xc] +
                             PedsKilledOfThisType[0xd] + PedsKilledOfThisType[0xe] +
                            PedsKilledOfThisType[0xf]);
            goto LAB_005fd6c4;
          }
          break;
        case 0x145:
          uVar24 = PedsKilledOfThisType[0x14];
          if (iVar21 != LineID) break;
          goto LAB_005fd6bc;
        case 0x146:
                    /* Begin: lexical_block_0_25
                       Unresolved local var: bool8 no_pref@[???]
                       Begin: inline bool8 PopulateFavoriteRadioStationList(void)
                       Unresolved local var: Bool8 bStillZero@[???]
                       Unresolved local var: Int32 * pStationListenTimes@[???] */
          pIVar9 = CAudioEngine::GetRadioStationListenTimes(&AudioEngine);
          FavoriteRadioStationList[0] = *pIVar9;
          FavoriteRadioStationList[1] = pIVar9[1];
          FavoriteRadioStationList[2] = pIVar9[2];
          FavoriteRadioStationList[3] = pIVar9[3];
          FavoriteRadioStationList[4] = pIVar9[4];
          FavoriteRadioStationList[5] = pIVar9[5];
          FavoriteRadioStationList[6] = pIVar9[6];
          FavoriteRadioStationList[7] = pIVar9[7];
          FavoriteRadioStationList[8] = pIVar9[8];
          FavoriteRadioStationList[9] = pIVar9[9];
          FavoriteRadioStationList[10] = pIVar9[10];
          FavoriteRadioStationList[0xb] = pIVar9[0xb];
          FavoriteRadioStationList[0xc] = pIVar9[0xc];
          FavoriteRadioStationList[0xd] = pIVar9[0xd];
          if (((((((((((((FavoriteRadioStationList[1] != 0 || FavoriteRadioStationList[0] != 0) ||
                        FavoriteRadioStationList[2] != 0) || FavoriteRadioStationList[3] != 0) ||
                      FavoriteRadioStationList[4] != 0) || FavoriteRadioStationList[5] != 0) ||
                    FavoriteRadioStationList[6] != 0) || FavoriteRadioStationList[7] != 0) ||
                  FavoriteRadioStationList[8] != 0) || FavoriteRadioStationList[9] != 0) ||
                FavoriteRadioStationList[10] != 0) || FavoriteRadioStationList[0xb] != 0) ||
              FavoriteRadioStationList[0xc] != 0) || FavoriteRadioStationList[0xd] != 0) {
                    /* Begin: lexical_block_0_25_1
                       Unresolved local var: char[8] KeyName@[DW_OP_breg31(sp): +16] */
            if (iVar21 != LineID) {
                    /* Begin: inline Int32 FindMostFavoriteRadioStation(void)
                       Unresolved local var: Int32 MaxListenTime@[???]
                       Unresolved local var: Int32 FavouriteStation@[???] */
              uVar24 = FavoriteRadioStationList[1] &
                       (FavoriteRadioStationList[1] >> 0x1f ^ 0xffffffffU);
              uVar17 = FavoriteRadioStationList[2];
              if (FavoriteRadioStationList[2] <= (int)uVar24) {
                uVar17 = uVar24;
              }
              IVar7 = '\x01';
              if ((int)uVar24 < FavoriteRadioStationList[2]) {
                IVar7 = '\x02';
              }
              uVar24 = FavoriteRadioStationList[3];
              if (FavoriteRadioStationList[3] <= (int)uVar17) {
                uVar24 = uVar17;
              }
              IVar12 = '\x03';
              if (FavoriteRadioStationList[3] <= (int)uVar17) {
                IVar12 = IVar7;
              }
              uVar17 = FavoriteRadioStationList[4];
              if (FavoriteRadioStationList[4] <= (int)uVar24) {
                uVar17 = uVar24;
              }
              IVar7 = '\x04';
              if (FavoriteRadioStationList[4] <= (int)uVar24) {
                IVar7 = IVar12;
              }
              uVar24 = FavoriteRadioStationList[5];
              if (FavoriteRadioStationList[5] <= (int)uVar17) {
                uVar24 = uVar17;
              }
              IVar12 = '\x05';
              if (FavoriteRadioStationList[5] <= (int)uVar17) {
                IVar12 = IVar7;
              }
              uVar17 = FavoriteRadioStationList[6];
              IVar7 = '\x06';
              if (FavoriteRadioStationList[6] <= (int)uVar24) {
                uVar17 = uVar24;
                IVar7 = IVar12;
              }
              uVar24 = FavoriteRadioStationList[7];
              IVar12 = '\a';
              if (FavoriteRadioStationList[7] <= (int)uVar17) {
                uVar24 = uVar17;
                IVar12 = IVar7;
              }
              uVar17 = FavoriteRadioStationList[8];
              if (FavoriteRadioStationList[8] <= (int)uVar24) {
                uVar17 = uVar24;
              }
              IVar7 = '\b';
              if (FavoriteRadioStationList[8] <= (int)uVar24) {
                IVar7 = IVar12;
              }
              uVar24 = FavoriteRadioStationList[9];
              if (FavoriteRadioStationList[9] <= (int)uVar17) {
                uVar24 = uVar17;
              }
              IVar12 = '\t';
              if (FavoriteRadioStationList[9] <= (int)uVar17) {
                IVar12 = IVar7;
              }
              uVar17 = FavoriteRadioStationList[10];
              if (FavoriteRadioStationList[10] <= (int)uVar24) {
                uVar17 = uVar24;
              }
              IVar7 = '\n';
              if (FavoriteRadioStationList[10] <= (int)uVar24) {
                IVar7 = IVar12;
              }
              uVar24 = FavoriteRadioStationList[0xb];
              if (FavoriteRadioStationList[0xb] <= (int)uVar17) {
                uVar24 = uVar17;
              }
              IVar1 = '\v';
              if (FavoriteRadioStationList[0xb] <= (int)uVar17) {
                IVar1 = IVar7;
              }
              IVar12 = '\f';
              if (FavoriteRadioStationList[0xc] <= (int)uVar24) {
                IVar12 = IVar1;
              }
LAB_005fc8f8:
              CAudioEngine::GetRadioStationNameKey(&AudioEngine,IVar12,(char *)local_80);
              if (iVar21 + 1 != LineID) goto LAB_005fcaac;
              pcVar13 = (char *)local_80;
              goto LAB_005fcf10;
            }
            goto LAB_005fcdb0;
          }
          goto switchD_005fc148_caseD_1;
        case 0x147:
                    /* Begin: lexical_block_0_26
                       Unresolved local var: bool8 no_pref@[???]
                       Begin: inline bool8 PopulateFavoriteRadioStationList(void)
                       Unresolved local var: Bool8 bStillZero@[???]
                       Unresolved local var: Int32 * pStationListenTimes@[???] */
          pIVar9 = CAudioEngine::GetRadioStationListenTimes(&AudioEngine);
          FavoriteRadioStationList[0] = *pIVar9;
          FavoriteRadioStationList[1] = pIVar9[1];
          FavoriteRadioStationList[2] = pIVar9[2];
          FavoriteRadioStationList[3] = pIVar9[3];
          FavoriteRadioStationList[4] = pIVar9[4];
          FavoriteRadioStationList[5] = pIVar9[5];
          FavoriteRadioStationList[6] = pIVar9[6];
          FavoriteRadioStationList[7] = pIVar9[7];
          FavoriteRadioStationList[8] = pIVar9[8];
          FavoriteRadioStationList[9] = pIVar9[9];
          FavoriteRadioStationList[10] = pIVar9[10];
          FavoriteRadioStationList[0xb] = pIVar9[0xb];
          FavoriteRadioStationList[0xc] = pIVar9[0xc];
          FavoriteRadioStationList[0xd] = pIVar9[0xd];
          if (((((((((((((FavoriteRadioStationList[1] != 0 || FavoriteRadioStationList[0] != 0) ||
                        FavoriteRadioStationList[2] != 0) || FavoriteRadioStationList[3] != 0) ||
                      FavoriteRadioStationList[4] != 0) || FavoriteRadioStationList[5] != 0) ||
                    FavoriteRadioStationList[6] != 0) || FavoriteRadioStationList[7] != 0) ||
                  FavoriteRadioStationList[8] != 0) || FavoriteRadioStationList[9] != 0) ||
                FavoriteRadioStationList[10] != 0) || FavoriteRadioStationList[0xb] != 0) ||
              FavoriteRadioStationList[0xc] != 0) || FavoriteRadioStationList[0xd] != 0) {
                    /* Begin: lexical_block_0_26_1
                       Unresolved local var: char[8] KeyName@[DW_OP_breg31(sp): +16] */
            if (iVar21 != LineID) {
                    /* Begin: inline Int32 FindLeastFavoriteRadioStation(void)
                       Unresolved local var: Int32 MinListenTime@[???]
                       Unresolved local var: Int32 LeastFavouriteStation@[???] */
              iVar22 = FavoriteRadioStationList[2];
              if (FavoriteRadioStationList[1] <= FavoriteRadioStationList[2]) {
                iVar22 = FavoriteRadioStationList[1];
              }
              IVar7 = '\x01';
              if (FavoriteRadioStationList[2] < FavoriteRadioStationList[1]) {
                IVar7 = '\x02';
              }
              iVar19 = FavoriteRadioStationList[3];
              if (iVar22 <= FavoriteRadioStationList[3]) {
                iVar19 = iVar22;
              }
              IVar12 = '\x03';
              if (iVar22 <= FavoriteRadioStationList[3]) {
                IVar12 = IVar7;
              }
              iVar22 = FavoriteRadioStationList[4];
              if (iVar19 <= FavoriteRadioStationList[4]) {
                iVar22 = iVar19;
              }
              IVar7 = '\x04';
              if (iVar19 <= FavoriteRadioStationList[4]) {
                IVar7 = IVar12;
              }
              iVar19 = FavoriteRadioStationList[5];
              if (iVar22 <= FavoriteRadioStationList[5]) {
                iVar19 = iVar22;
              }
              IVar12 = '\x05';
              if (iVar22 <= FavoriteRadioStationList[5]) {
                IVar12 = IVar7;
              }
              iVar22 = FavoriteRadioStationList[6];
              IVar7 = '\x06';
              if (iVar19 <= FavoriteRadioStationList[6]) {
                iVar22 = iVar19;
                IVar7 = IVar12;
              }
              iVar19 = FavoriteRadioStationList[7];
              IVar12 = '\a';
              if (iVar22 <= FavoriteRadioStationList[7]) {
                iVar19 = iVar22;
                IVar12 = IVar7;
              }
              iVar22 = FavoriteRadioStationList[8];
              if (iVar19 <= FavoriteRadioStationList[8]) {
                iVar22 = iVar19;
              }
              IVar7 = '\b';
              if (iVar19 <= FavoriteRadioStationList[8]) {
                IVar7 = IVar12;
              }
              iVar19 = FavoriteRadioStationList[9];
              if (iVar22 <= FavoriteRadioStationList[9]) {
                iVar19 = iVar22;
              }
              IVar12 = '\t';
              if (iVar22 <= FavoriteRadioStationList[9]) {
                IVar12 = IVar7;
              }
              iVar22 = FavoriteRadioStationList[10];
              if (iVar19 <= FavoriteRadioStationList[10]) {
                iVar22 = iVar19;
              }
              IVar7 = '\n';
              if (iVar19 <= FavoriteRadioStationList[10]) {
                IVar7 = IVar12;
              }
              IVar12 = '\v';
              if (iVar22 <= FavoriteRadioStationList[0xb]) {
                IVar12 = IVar7;
              }
              goto LAB_005fc8f8;
            }
            goto LAB_005fcdb0;
          }
          goto switchD_005fc148_caseD_1;
        case 0x148:
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: uint16 CurrentWeaponType@[???] */
          pCVar8 = FindPlayerPed(-1);
          if (pCVar8 == (CPlayerPed *)0x0) {
            uVar24 = 0;
          }
          else {
            pCVar8 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
            uVar24 = (uint)(ushort)(short)(pCVar8->super_CPed).m_WeaponSlots
                                          [(pCVar8->super_CPed).m_nCurrentWeapon].m_eWeaponType;
          }
          uVar17 = 0x1c;
          if (uVar24 != 0x20) {
            uVar17 = uVar24;
          }
          if (10 < uVar17 - 0x16) goto switchD_005fc148_caseD_1;
                    /* Begin: lexical_block_0_5_2 - Disjoint
                       Unresolved local var: uint8 CurrentWeaponTypeDisplay@[???] */
          uVar17 = uVar17 + 0xeb;
          if (iVar21 != LineID) {
            pCVar8 = FindPlayerPed(-1);
            uVar24 = uVar17;
            if (pCVar8 != (CPlayerPed *)0x0) {
              pCVar8 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
              uVar24 = 0xb;
              if ((pCVar8->super_CPed).m_WeaponSlots[(pCVar8->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType != WEAPONTYPE_TEC9) {
                uVar24 = uVar17;
              }
            }
            if ((uVar24 & 0xff) < 10) {
              pcVar13 = "STWE00%d";
            }
            else if ((uVar24 & 0xff) < 100) {
              pcVar13 = "STWE0%d";
            }
            else {
              pcVar13 = "STWE%d";
            }
            sprintf(gString,pcVar13);
            if (iVar21 + 1 != LineID) goto LAB_005fcaac;
            gGxtString[0] = 0;
            pcVar13 = gString;
            goto LAB_005fcd7c;
          }
                    /* Begin: lexical_block_0_5_2_0
                       Unresolved local var: int32 num@[???] */
          uVar24 = (uVar17 & 0xff) + 0x44;
          uVar27 = (ulong)uVar24;
          if (uVar24 < 0x52) goto LAB_005fcda0;
          goto LAB_005fd6a0;
        case 0x149:
          if (iVar21 == LineID) goto LAB_005fcdb0;
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: uint16 lwt@[???] */
          iVar22 = 0;
          do {
            if (iVar22 == 9) {
              pcVar13 = "STWE0%d";
              uVar14 = 10;
            }
            else {
              uVar14 = (ulong)(iVar22 + 1);
              pcVar13 = "STWE00%d";
            }
            sprintf(gString,pcVar13,uVar14);
            pCVar8 = FindPlayerPed(-1);
            if (pCVar8 != (CPlayerPed *)0x0) {
              pCVar8 = FindPlayerPed(-1);
              iVar6 = CPed::GetWeaponSkill(&pCVar8->super_CPed,iVar22 + WEAPONTYPE_PISTOL);
              if (iVar6 == '\x02') {
                uVar16 = 0x4f52;
                uVar18 = 0x505f5357;
              }
              else {
                if (iVar6 != '\x01') {
                  builtin_strncpy(gString2,"WS_POOR",8);
                  goto joined_r0x005fc40c;
                }
                uVar16 = 0x4454;
                uVar18 = 0x535f5357;
              }
              gString2._0_8_ =
                   CONCAT44(CONCAT22(SUB82(gString2._0_8_,6),uVar16),uVar18) & 0xff00ffffffffffff;
            }
joined_r0x005fc40c:
            if (((iVar21 + 1) - LineID) + iVar22 == 0) {
              pGVar11 = CText::Get(&TheText,gString);
              GxtCharStrcpy(gGxtString,pGVar11);
              pcVar13 = gString2;
              goto LAB_005fcd7c;
            }
            iVar19 = iVar22 + 1;
            uVar24 = iVar22 + 2;
            iVar22 = iVar19;
          } while (uVar24 < 0xb);
          iVar22 = iVar21 + 1 + iVar19;
          goto switchD_005fc148_caseD_1;
        case 0x14a:
                    /* Begin: lexical_block_0_27 - Disjoint
                       Unresolved local var: Int32 FlightMinutes@[???]
                       Unresolved local var: Int32 FlightHours@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
          iVar15 = (int)((float)StatTypesInt[0x31] / 60000.0);
          iVar19 = iVar15 % 0x3c;
          if ((0x3b < iVar15) || (4 < iVar19)) {
            if (iVar21 == LineID) goto LAB_005fcdb0;
            iVar21 = iVar21 + 1;
          }
          if ((0x3b < iVar15) || (iVar22 = iVar21, 4 < iVar19)) {
            if ((iVar15 < 0x3c) && (iVar19 < 10)) {
              if (iVar21 == LineID) {
                pcVar13 = "ST_PR01";
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x3c) && (iVar19 < 0x14)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d43;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x3c) && (iVar19 < 0x1e)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d4b;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x78) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d53;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x78) && (iVar19 < 0x1e)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d5b;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0xb4) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d63;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0xb4) && (iVar19 < 0x1e)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d6b;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0xf0) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d73;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0xf0) && (iVar19 < 0x1e)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d7b;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 300) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d83;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x168) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d8b;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x294) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d93;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x4ec) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851d9b;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x618) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851da3;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x744) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851dab;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 3000) && (iVar19 < 2)) {
              if (iVar21 == LineID) {
                pcVar13 = "ST_PR16";
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0xbf4) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851dbb;
                goto LAB_005fcf10;
              }
            }
            else if ((iVar15 < 0x17ac) && (iVar19 < 0)) {
              if (iVar21 == LineID) {
                pcVar13 = &UNK_00851dc3;
                goto LAB_005fcf10;
              }
            }
            else if (iVar21 == LineID) {
              pcVar13 = &UNK_00851dcb;
              goto LAB_005fcf10;
            }
            break;
          }
          goto switchD_005fc148_caseD_1;
        case 0x14b:
        case 0x14c:
        case 0x14d:
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: Int32 Gang@[???]
                       Unresolved local var: Int32 GangStrength@[???] */
          lVar25 = (long)(short)uVar3 + -0x14b;
          if (-1 < CGangWars::GangRatings[lVar25]) {
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: GxtChar * LabelString@[???] */
            iVar22 = CGangWars::GangRatingStrength[lVar25];
            sprintf(gString2,"ST_GNG%d",CGangWars::GangRatings[lVar25]);
            sprintf(gString,"ST_LAB%d",(int)lVar25);
            pGVar11 = CText::Get(&TheText,gString);
            if (iVar21 == LineID) {
              GxtCharStrcpy(gGxtString,pGVar11);
              pcVar13 = gString2;
              goto LAB_005fcd7c;
            }
            sprintf(gString,"%d",iVar22);
            AsciiToGxtChar((Char *)gString,gGxtString2);
            if (iVar21 + 1 != LineID) goto LAB_005fcaac;
            gGxtString[0] = 0;
            pGVar11 = gGxtString2;
            goto LAB_005fcd8c;
          }
          goto switchD_005fc148_caseD_1;
        case 0x14e:
                    /* Begin: lexical_block_0_7 - Disjoint
                       Unresolved local var: float MoneyLostGambling@[???] */
          if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_7_0 - Disjoint
                       Unresolved local var: float num@[???]
                       Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
            fVar28 = StatTypesFloat[0x23] - StatTypesFloat[0x25];
            if (fVar28 <= 0.0) {
              fVar28 = 0.0;
            }
LAB_005fd208:
            dVar30 = (double)fVar28;
            pcVar13 = "$%.2f";
            gString2._0_8_ = (ulong)(uint7)gString2._1_7_ << 8;
            goto LAB_005fd788;
          }
          break;
        case 0x151:
          if (iVar21 == LineID) {
                    /* Begin: lexical_block_0_28
                       Unresolved local var: float num@[???] */
                    /* Begin: inline void BuildStatLine(char * TEXT, void * NumberPtr, Int32
                       bNumberIsFloat, void * NumberPtr2, Int32 Type) */
            fVar28 = CGangWars::TerritoryUnderControlPercentage * 100.0;
            goto LAB_005fd5e8;
          }
        }
      }
      iVar22 = iVar21 + 1;
switchD_005fc148_caseD_1:
      uVar27 = (ulong)((int)uVar27 + 1) & 0xffff;
      psVar26 = psVar23 + uVar27;
      uVar24 = (uint)(ushort)psVar26->stat_num;
      iVar21 = iVar22;
    } while (uVar24 != 0xff9d);
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar22;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fbff4` | **CALLOTHER** | `(unique, 0x1000020a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5fbff8` | **INT_ADD** | `(unique, 0x1000171b, 8)` | `(unique, 0x1000020a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5fbff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5fbff8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000171b, 8)` | Type cast without changing bit representation |
| 4 | `0x5fc010` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 5 | `0x5fc010` | **CBRANCH** | `` | `(ram, 0x5fc028, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5fc018` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001723, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5fc018` | **CAST** | `(unique, 0x10001723, 1)` | `(register, 0x4008, 1)` | Type cast without changing bit representation |
| 8 | `0x5fc020` | **LOAD** | `(unique, 0x10001724, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x5fc020` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(const, 0x0, 8), (const, 0x9300f0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5fc020` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000913, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5fc020` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10001724, 8)` | Type cast without changing bit representation |
| 12 | `0x5fc024` | **BRANCH** | `` | `(ram, 0x5fc030, 1)` | Unconditional jump to target address |
| 13 | `0x5fc02c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(const, 0x0, 8), (const, 0x986942, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5fc030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001111, 8)` | Load value from memory address |
| 15 | `0x5fc030` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x1000172c, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5fc030` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5fc030` | **PTRSUB** | `(unique, 0x10001111, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5fc030` | **CAST** | `(unique, 0x1000172c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 19 | `0x5fc038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xff9d, 2)` | Integer equality comparison (==) |
| 20 | `0x5fc03c` | **CBRANCH** | `` | `(ram, 0x5fc048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5fc040` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5fc040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5fc040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5fc040` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5fc044` | **BRANCH** | `` | `(ram, 0x5fcd0c, 1)` | Unconditional jump to target address |
| 76 | `0x5fc058` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x5fc05c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x5fc064` | **COPY** | `(unique, 0x10001643, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 79 | `0x5fc064` | **COPY** | `(unique, 0x1000168b, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 80 | `0x5fc068` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10001643, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5fc068` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5fc068` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000168b, 4), (unique, 0x1000168f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5fc068` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5fc068` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5fc068` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5fc068` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5fc06c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x5fc06c` | **PTRADD** | `(unique, 0x10001119, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5fc06c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001119, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5fc070` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x5fc070` | **CBRANCH** | `` | `(ram, 0x5fc0a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5fc070` | **COPY** | `(unique, 0x10001717, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 143 | `0x5fc074` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10001732, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x5fc074` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x7cb00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x5fc074` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x5fc074` | **CAST** | `(unique, 0x10001732, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 147 | `0x5fc080` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10001734, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 148 | `0x5fc080` | **CBRANCH** | `` | `(ram, 0x5fc090, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5fc080` | **CAST** | `(unique, 0x10001734, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 150 | `0x5fc088` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ddd0, 8)` | Direct copy/assignment of a value |
| 151 | `0x5fc08c` | **BRANCH** | `` | `(ram, 0x5fc0d0, 1)` | Unconditional jump to target address |
| 152 | `0x5fc094` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10001738, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 153 | `0x5fc094` | **CBRANCH** | `` | `(ram, 0x5fc0c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5fc094` | **CAST** | `(unique, 0x10001738, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 155 | `0x5fc09c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ddd9, 8)` | Direct copy/assignment of a value |
| 156 | `0x5fc0a0` | **BRANCH** | `` | `(ram, 0x5fc0d0, 1)` | Unconditional jump to target address |
| 157 | `0x5fc0a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x5fc0a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x5fc0ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 160 | `0x5fc0ac` | **CBRANCH** | `` | `(ram, 0x5fc170, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5fc0b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 162 | `0x5fc0b8` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5fc0b8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000abb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5fc0cc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83dde1, 8)` | Direct copy/assignment of a value |
| 165 | `0x5fc0d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5fc0d4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000943, 8), (register, 0x4008, 8), (...` | Direct function call |
| 167 | `0x5fc0d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5fc0d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5fc0d4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5fc0d4` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5fc0d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001129, 8)` | Load value from memory address |
| 222 | `0x5fc0d8` | **PTRSUB** | `(unique, 0x10001129, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5fc0dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ab80, 8)` | Direct function call |
| 224 | `0x5fc0dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5fc0dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5fc0dc` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5fc0dc` | **COPY** | `(unique, 0x10001547, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 278 | `0x5fc0dc` | **COPY** | `(unique, 0x1000154b, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 279 | `0x5fc0dc` | **COPY** | `(unique, 0x1000154f, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 280 | `0x5fc0e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x5fc0e4` | **CBRANCH** | `` | `(ram, 0x5fc110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x5fc0e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xff, 4)` | Bitwise AND |
| 283 | `0x5fc0e8` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 284 | `0x5fc0ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0xa7, 4)` | Integer subtraction |
| 285 | `0x5fc0ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x5fc0f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2b, 4)` | Unsigned integer less-than (<) |
| 287 | `0x5fc0f4` | **CBRANCH** | `` | `(ram, 0x5fc110, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5fc0fc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 289 | `0x5fc0fc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 290 | `0x5fc108` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7c000000403, 8)` | Bitwise AND |
| 291 | `0x5fc10c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 292 | `0x5fc10c` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5fc118` | **COPY** | `(ram, 0xcd5e0c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 294 | `0x5fc124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x5fc124` | **PTRADD** | `(unique, 0x10001139, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x5fc124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5fc128` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 298 | `0x5fc128` | **CBRANCH** | `` | `(ram, 0x5fc194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5fc128` | **SUBPIECE** | `(ram, 0xcc0e49, 7)` | `(ram, 0xcc0e48, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x5fc148` | **BRANCHIND** | `` | `(register, 0x40c8, 8)` | Indirect (computed) branch; target from register/memory |
| 301 | `0x5fc14c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x5fc14c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 303 | `0x5fc14c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 304 | `0x5fc14c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 305 | `0x5fc154` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 306 | `0x5fc154` | **CBRANCH** | `` | `(ram, 0x5fc278, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5fc160` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 308 | `0x5fc160` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5fc160` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ac3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x5fc17c` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5fc17c` | **PTRADD** | `(unique, 0x10000e73, 8)` | `(unique, 0x100009eb, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x5fc17c` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000e73, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5fc17c` | **PTRADD** | `(unique, 0x10001151, 8)` | `(unique, 0x10000e7b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x5fc17c` | **PTRSUB** | `(unique, 0x10001159, 8)` | `(unique, 0x10001151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5fc17c` | **PTRSUB** | `(unique, 0x1000136b, 8)` | `(unique, 0x10001159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5fc17c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000136b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x5fc180` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 318 | `0x5fc184` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000172e, 4)` | P-code operation |
| 319 | `0x5fc184` | **CAST** | `(unique, 0x1000172e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 320 | `0x5fc18c` | **FLOAT_LESS** | `(unique, 0x1000100b, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 321 | `0x5fc18c` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x1000100b, 1)` | Conditional branch based on boolean condition |
| 322 | `0x5fc18c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5fc198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 324 | `0x5fc198` | **PTRADD** | `(unique, 0x10001171, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x5fc198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001171, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5fc1b8` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 327 | `0x5fc1bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 328 | `0x5fc1c0` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x5fc1d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017a2, 2)` | Sign-extend integer to a larger bit-width |
| 330 | `0x5fc1d0` | **CAST** | `(unique, 0x100017a2, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 331 | `0x5fc1d4` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffeb5, 8)` | Integer addition |
| 332 | `0x5fc1dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 333 | `0x5fc1dc` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(const, 0x0, 8), (const, 0xa82588, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5fc1dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000091b, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5fc1e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 336 | `0x5fc1e0` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5fc1f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 338 | `0x5fc1f8` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(const, 0x0, 8), (const, 0xa82594, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5fc1f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000923, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x5fc200` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100009a3, 8), (unique, 0x10000873, 8),...` | Direct function call |
| 341 | `0x5fc200` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5fc200` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5fc200` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5fc200` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5fc200` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5fc200` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5fc200` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5fc200` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5fc200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5fc200` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5fc200` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5fc200` | **COPY** | `(unique, 0x10000873, 8)` | `(const, 0x851deb, 8)` | Direct copy/assignment of a value |
| 395 | `0x5fc200` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5fc21c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000094b, 8), (unique, 0x1000087b, 8),...` | Direct function call |
| 397 | `0x5fc21c` | **SUBPIECE** | `(unique, 0x1000026c, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x5fc21c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5fc21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5fc21c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5fc21c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5fc21c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5fc21c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5fc21c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5fc21c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5fc21c` | **COPY** | `(unique, 0x1000087b, 8)` | `(const, 0x851df4, 8)` | Direct copy/assignment of a value |
| 452 | `0x5fc21c` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5fc22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b23, 8), (unique, 0x10000973, 8)` | Direct function call |
| 454 | `0x5fc22c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5fc22c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5fc22c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5fc22c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5fc22c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5fc22c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5fc22c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5fc22c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5fc22c` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5fc22c` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5fc230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 510 | `0x5fc238` | **CBRANCH** | `` | `(ram, 0x5fce84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5fc254` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 512 | `0x5fc258` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000953, 8), (unique, 0x10000903, 8),...` | Direct function call |
| 513 | `0x5fc258` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5fc258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5fc258` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5fc258` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5fc258` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5fc258` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5fc258` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5fc258` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5fc258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5fc258` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5fc258` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5fc258` | **COPY** | `(unique, 0x10000903, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 567 | `0x5fc258` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5fc268` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100017a4, 8), (unique, 0x10000bcb, 8)` | Direct function call |
| 569 | `0x5fc268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5fc268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5fc268` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5fc268` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5fc268` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5fc268` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5fc268` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5fc268` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5fc268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5fc268` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5fc268` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5fc268` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5fc268` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5fc268` | **CAST** | `(unique, 0x100017a4, 8)` | `(unique, 0x1000095b, 8)` | Type cast without changing bit representation |
| 625 | `0x5fc26c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 626 | `0x5fc270` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 627 | `0x5fc284` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x5fc284` | **PTRADD** | `(unique, 0x10000e93, 8)` | `(unique, 0x100009fb, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x5fc284` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000e93, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5fc284` | **PTRADD** | `(unique, 0x10001189, 8)` | `(unique, 0x10000e9b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x5fc284` | **PTRSUB** | `(unique, 0x10001191, 8)` | `(unique, 0x10001189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5fc284` | **PTRSUB** | `(unique, 0x10001383, 8)` | `(unique, 0x10001191, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5fc284` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10001383, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x5fc288` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 635 | `0x5fc28c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000182c, 4)` | P-code operation |
| 636 | `0x5fc28c` | **CAST** | `(unique, 0x1000182c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 637 | `0x5fc294` | **FLOAT_LESS** | `(unique, 0x100010e9, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 638 | `0x5fc294` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x100010e9, 1)` | Conditional branch based on boolean condition |
| 639 | `0x5fc294` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5fc298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 641 | `0x5fc29c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 642 | `0x5fc2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 643 | `0x5fc2b4` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 644 | `0x5fc2bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a520, 8)` | Direct function call |
| 645 | `0x5fc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5fc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5fc2bc` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x13d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5fc2c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 699 | `0x5fc2c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 700 | `0x5fc2c8` | **CBRANCH** | `` | `(ram, 0x5fc9a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x5fc2c8` | **SUBPIECE** | `(ram, 0xcc0e49, 7)` | `(ram, 0xcc0e48, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 702 | `0x5fc2cc` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 703 | `0x5fc2d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 704 | `0x5fc2d8` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 705 | `0x5fc2e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 706 | `0x5fc2e4` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 707 | `0x5fc2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 708 | `0x5fc2f0` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x5fc2f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 710 | `0x5fc2fc` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 711 | `0x5fc30c` | **INT_NOTEQUAL** | `(unique, 0x100014ad, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 712 | `0x5fc314` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (unique, 0x100014ad, 1)` | Conditional branch based on boolean condition |
| 713 | `0x5fc314` | **MULTIEQUAL** | `(unique, 0x100014ab, 2)` | `(unique, 0x10001715, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5fc314` | **COPY** | `(unique, 0x10001715, 2)` | `(unique, 0x7c800, 2)` | Direct copy/assignment of a value |
| 715 | `0x5fc31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 716 | `0x5fc320` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 717 | `0x5fc32c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 718 | `0x5fc32c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5fc32c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5fc32c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5fc32c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5fc32c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5fc32c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5fc32c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5fc32c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5fc330` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 772 | `0x5fc330` | **CBRANCH** | `` | `(ram, 0x5fc9d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 773 | `0x5fc338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 774 | `0x5fc338` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5fc338` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5fc338` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5fc338` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5fc338` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5fc338` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5fc338` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5fc338` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5fc338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5fc338` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5fc338` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5fc33c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 828 | `0x5fc33c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 829 | `0x5fc33c` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5fc33c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c63, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5fc344` | **LOAD** | `(unique, 0x10001533, 4)` | `(const, 0x1b1, 4), (unique, 0x100014be, 8)` | Load value from memory address |
| 832 | `0x5fc344` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100017b4, 2)` | Zero-extend integer to a larger bit-width |
| 833 | `0x5fc344` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5fc344` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(unique, 0x10000c7b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5fc344` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100011b1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x5fc344` | **PTRSUB** | `(unique, 0x100014be, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x5fc344` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10001533, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 838 | `0x5fc344` | **CAST** | `(unique, 0x100017b4, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 839 | `0x5fc348` | **BRANCH** | `` | `(ram, 0x5fc9d8, 1)` | Unconditional jump to target address |
| 840 | `0x5fc34c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 841 | `0x5fc350` | **CBRANCH** | `` | `(ram, 0x5fcdb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 842 | `0x5fc358` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 843 | `0x5fc35c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 844 | `0x5fc360` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer subtraction |
| 845 | `0x5fc360` | **COPY** | `(unique, 0x10001693, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 846 | `0x5fc364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 847 | `0x5fc364` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10001693, 4), (unique, 0x10001697, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5fc364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x1000100d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5fc364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10001011, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (unique, 0x10001019, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (unique, 0x1000101d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (unique, 0x10001021, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (unique, 0x10001025, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (unique, 0x10001029, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (unique, 0x10001031, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (unique, 0x10001035, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (unique, 0x10001039, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (unique, 0x1000103d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (unique, 0x10001041, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (unique, 0x10001045, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (unique, 0x10001049, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (unique, 0x1000104d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (unique, 0x10001051, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (unique, 0x10001055, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (unique, 0x10001059, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (unique, 0x1000105d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (unique, 0x10001061, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (unique, 0x10001065, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (unique, 0x10001069, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (unique, 0x1000106d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (unique, 0x10001071, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (unique, 0x10001075, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (unique, 0x10001079, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (unique, 0x1000107b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (unique, 0x1000107f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (unique, 0x10001083, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (unique, 0x10001087, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (unique, 0x1000108b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (unique, 0x1000108f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (unique, 0x10001093, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (unique, 0x10001097, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (unique, 0x1000109b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (unique, 0x1000109f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (unique, 0x100010a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (unique, 0x100010a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (unique, 0x100010ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (unique, 0x100010af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (unique, 0x100010b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (unique, 0x100010b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (unique, 0x100010bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (unique, 0x100010bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (unique, 0x100010c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (unique, 0x100010c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (unique, 0x100010cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (unique, 0x100010cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (unique, 0x100010d3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (unique, 0x100010d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100010db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (unique, 0x100010df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5fc364` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (unique, 0x100010e7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5fc368` | **CBRANCH** | `` | `(ram, 0x5fc384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 902 | `0x5fc378` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851ddc, 8)` | Direct copy/assignment of a value |
| 903 | `0x5fc37c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 904 | `0x5fc380` | **BRANCH** | `` | `(ram, 0x5fc398, 1)` | Unconditional jump to target address |
| 905 | `0x5fc390` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 906 | `0x5fc390` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 907 | `0x5fc394` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851dd3, 8)` | Direct copy/assignment of a value |
| 908 | `0x5fc398` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000097b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 909 | `0x5fc398` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5fc398` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5fc398` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5fc398` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5fc398` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5fc398` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5fc398` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5fc398` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5fc398` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5fc398` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5fc398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5fc398` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5fc398` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5fc398` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5fc3a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x40d0, 4)` | Integer addition |
| 966 | `0x5fc3a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 967 | `0x5fc3a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5fc3a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5fc3a4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5fc3a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1021 | `0x5fc3a8` | **CBRANCH** | `` | `(ram, 0x5fc40c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x5fc3b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1023 | `0x5fc3b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5fc3b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5fc3b0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5fc3b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x16, 4)` | Integer addition |
| 1077 | `0x5fc3b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x100017ac, 8), (unique, 0x22f00, 4)` | Direct function call |
| 1078 | `0x5fc3b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5fc3b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5fc3b8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5fc3b8` | **PTRSUB** | `(unique, 0x100017ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5fc3c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1133 | `0x5fc3c4` | **CBRANCH** | `` | `(ram, 0x5fc3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x5fc3cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1135 | `0x5fc3d0` | **CBRANCH** | `` | `(ram, 0x5fc428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1136 | `0x5fc3e0` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x4454, 2)` | Direct copy/assignment of a value |
| 1137 | `0x5fc3e4` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x535f5357, 4)` | Direct copy/assignment of a value |
| 1138 | `0x5fc3e8` | **BRANCH** | `` | `(ram, 0x5fc400, 1)` | Unconditional jump to target address |
| 1139 | `0x5fc3f8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x4f52, 2)` | Direct copy/assignment of a value |
| 1140 | `0x5fc3fc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x505f5357, 4)` | Direct copy/assignment of a value |
| 1141 | `0x5fc400` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5fc400` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5fc404` | **SUBPIECE** | `(unique, 0x1000085b, 2)` | `(ram, 0xcc0e48, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1144 | `0x5fc404` | **PIECE** | `(unique, 0x1000085f, 4)` | `(unique, 0x1000085b, 2), (register, 0x4048, 2)` | Concatenate two values into a larger one |
| 1145 | `0x5fc408` | **INT_AND** | `(ram, 0xcc0e48, 8)` | `(unique, 0x10000863, 8), (const, 0xff00ffffffffffff, 8)` | Bitwise AND |
| 1146 | `0x5fc408` | **PIECE** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085f, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1147 | `0x5fc40c` | **INT_EQUAL** | `(unique, 0x1000100c, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1148 | `0x5fc40c` | **CBRANCH** | `` | `(ram, 0x5fcd48, 1), (unique, 0x1000100c, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000100d, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001011, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001019, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000101d, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001021, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001025, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001029, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001031, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001035, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001039, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000103d, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001041, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001045, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001049, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000104d, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001051, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001055, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001059, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000105d, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001061, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001065, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001069, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000106d, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001071, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001075, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001079, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000107b, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000107f, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001083, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001087, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000108b, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000108f, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001093, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x10001097, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000109b, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x1000109f, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010a3, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010a7, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010ab, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010af, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010b3, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010b7, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010bb, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010bf, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010c3, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010c7, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010cb, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010cf, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010d3, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010d7, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010db, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010df, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5fc40c` | **MULTIEQUAL** | `(unique, 0x100010e7, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5fc410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 1203 | `0x5fc414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer addition |
| 1204 | `0x5fc420` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 1205 | `0x5fc420` | **CBRANCH** | `` | `(ram, 0x5fc364, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x5fc420` | **COPY** | `(unique, 0x10001697, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1207 | `0x5fc440` | **CALLOTHER** | `(unique, 0x10001537, 8)` | `(const, 0x10000000, 4), (const, 0x17af5840005fc440, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1208 | `0x5fc440` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000153f, 8), (unique, 0x10001537,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1209 | `0x5fc440` | **PTRSUB** | `(unique, 0x1000153f, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x5fc440` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(const, 0x0, 8), (const, 0x5698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5fc44c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1212 | `0x5fc450` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x5fc458` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1214 | `0x5fc45c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x5fc464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1216 | `0x5fc468` | **CBRANCH** | `` | `(ram, 0x5fcdb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1217 | `0x5fc478` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a00, 4)` | P-code operation |
| 1218 | `0x5fc47c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1219 | `0x5fc488` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1220 | `0x5fc4a0` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 1221 | `0x5fc4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1222 | `0x5fc4a8` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x5fc4b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1224 | `0x5fc4b4` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1225 | `0x5fc4b4` | **COPY** | `(unique, 0x100016a7, 4)` | `(ram, 0xcd5a04, 4)` | Direct copy/assignment of a value |
| 1226 | `0x5fc4bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1227 | `0x5fc4c0` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x5fc4c0` | **COPY** | `(unique, 0x100016ab, 4)` | `(ram, 0xcd5a08, 4)` | Direct copy/assignment of a value |
| 1229 | `0x5fc4c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1230 | `0x5fc4cc` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x5fc4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1232 | `0x5fc4d8` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x5fc500` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a78, 4)` | P-code operation |
| 1234 | `0x5fc504` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x476a6000, 4)` | Floating-point division |
| 1235 | `0x5fc508` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1236 | `0x5fc524` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 1237 | `0x5fc528` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3b, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1238 | `0x5fc528` | **CBRANCH** | `` | `(ram, 0x5fc534, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x5fc530` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 1240 | `0x5fc530` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x5fc534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1242 | `0x5fc538` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x5fc540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1244 | `0x5fc544` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x5fc54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1246 | `0x5fc550` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x5fc558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1248 | `0x5fc55c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1249 | `0x5fc564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1250 | `0x5fc568` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x5fc568` | **COPY** | `(unique, 0x1000164f, 4)` | `(ram, 0xcd5b64, 4)` | Direct copy/assignment of a value |
| 1252 | `0x5fc568` | **COPY** | `(unique, 0x100016b3, 4)` | `(ram, 0xcd5b60, 4)` | Direct copy/assignment of a value |
| 1253 | `0x5fc574` | **COPY** | `(unique, 0x10001705, 4)` | `(ram, 0xcd5b88, 4)` | Direct copy/assignment of a value |
| 1254 | `0x5fc574` | **COPY** | `(unique, 0x1000170d, 4)` | `(ram, 0xcd5b8c, 4)` | Direct copy/assignment of a value |
| 1255 | `0x5fc57c` | **INT_EQUAL** | `(unique, 0x100010ea, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1256 | `0x5fc580` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (unique, 0x100010ea, 1)` | Conditional branch based on boolean condition |
| 1257 | `0x5fc580` | **MULTIEQUAL** | `(unique, 0x100010eb, 4)` | `(unique, 0x10001709, 4), (unique, 0x10001705, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5fc580` | **MULTIEQUAL** | `(unique, 0x100010ef, 4)` | `(unique, 0x10001711, 4), (unique, 0x1000170d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5fc580` | **COPY** | `(unique, 0x1000164b, 4)` | `(unique, 0x100010ef, 4)` | Direct copy/assignment of a value |
| 1260 | `0x5fc580` | **COPY** | `(unique, 0x100016af, 4)` | `(unique, 0x100010eb, 4)` | Direct copy/assignment of a value |
| 1261 | `0x5fc580` | **COPY** | `(unique, 0x10001709, 4)` | `(ram, 0xcd5b90, 4)` | Direct copy/assignment of a value |
| 1262 | `0x5fc580` | **COPY** | `(unique, 0x10001711, 4)` | `(ram, 0xcd5b94, 4)` | Direct copy/assignment of a value |
| 1263 | `0x5fc588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1264 | `0x5fc58c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1265 | `0x5fc59c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1266 | `0x5fc5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5e2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1267 | `0x5fc5ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x5fc5ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1269 | `0x5fc5ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x5fc5b4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e2c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1271 | `0x5fc5b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x5fc5b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000163f, 4), (unique, 0x1000163b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x5fc5b4` | **COPY** | `(unique, 0x1000163b, 4)` | `(ram, 0xcd5e2c, 4)` | Direct copy/assignment of a value |
| 1274 | `0x5fc5b4` | **COPY** | `(unique, 0x1000163f, 4)` | `(ram, 0xcd5e30, 4)` | Direct copy/assignment of a value |
| 1275 | `0x5fc5b8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e2c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1276 | `0x5fc5b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x5fc5b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000162b, 4), (unique, 0x1000162f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5fc5b8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1279 | `0x5fc5b8` | **COPY** | `(unique, 0x1000162b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 1280 | `0x5fc5b8` | **COPY** | `(unique, 0x1000162f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1281 | `0x5fc5c4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e34, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1282 | `0x5fc5c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x5fc5c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001613, 4), (unique, 0x10001617, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5fc5c4` | **COPY** | `(unique, 0x10001613, 4)` | `(ram, 0xcd5e34, 4)` | Direct copy/assignment of a value |
| 1285 | `0x5fc5c4` | **COPY** | `(unique, 0x10001617, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1286 | `0x5fc5cc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e34, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1287 | `0x5fc5cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x5fc5cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000160b, 4), (unique, 0x1000160f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x5fc5cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 1290 | `0x5fc5cc` | **COPY** | `(unique, 0x1000160b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 1291 | `0x5fc5cc` | **COPY** | `(unique, 0x1000160f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1292 | `0x5fc5d4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e38, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1293 | `0x5fc5d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x5fc5d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015f3, 4), (unique, 0x100015f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5fc5d4` | **COPY** | `(unique, 0x100015f3, 4)` | `(ram, 0xcd5e38, 4)` | Direct copy/assignment of a value |
| 1296 | `0x5fc5d4` | **COPY** | `(unique, 0x100015f7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1297 | `0x5fc5dc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e38, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1298 | `0x5fc5dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1299 | `0x5fc5dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015eb, 4), (unique, 0x100015ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5fc5dc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1301 | `0x5fc5dc` | **COPY** | `(unique, 0x100015eb, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 1302 | `0x5fc5dc` | **COPY** | `(unique, 0x100015ef, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1303 | `0x5fc5e8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e3c, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1304 | `0x5fc5e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x5fc5e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015d3, 4), (unique, 0x100015d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x5fc5e8` | **COPY** | `(unique, 0x100015d3, 4)` | `(ram, 0xcd5e3c, 4)` | Direct copy/assignment of a value |
| 1307 | `0x5fc5e8` | **COPY** | `(unique, 0x100015d7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1308 | `0x5fc5f0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e3c, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1309 | `0x5fc5f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1310 | `0x5fc5f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015cb, 4), (unique, 0x100015cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5fc5f0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 1312 | `0x5fc5f0` | **COPY** | `(unique, 0x100015cb, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 1313 | `0x5fc5f0` | **COPY** | `(unique, 0x100015cf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1314 | `0x5fc5fc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e40, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1315 | `0x5fc5fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x5fc5fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015b3, 4), (unique, 0x100015b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5fc5fc` | **COPY** | `(unique, 0x100015b3, 4)` | `(ram, 0xcd5e40, 4)` | Direct copy/assignment of a value |
| 1318 | `0x5fc5fc` | **COPY** | `(unique, 0x100015b7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1319 | `0x5fc600` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 1320 | `0x5fc604` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e40, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1321 | `0x5fc604` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x5fc604` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015ab, 4), (unique, 0x100015af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x5fc604` | **COPY** | `(unique, 0x100015ab, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 1324 | `0x5fc604` | **COPY** | `(unique, 0x100015af, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1325 | `0x5fc60c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e44, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1326 | `0x5fc60c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x5fc60c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015a3, 4), (unique, 0x100015a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x5fc60c` | **COPY** | `(unique, 0x100015a3, 4)` | `(ram, 0xcd5e44, 4)` | Direct copy/assignment of a value |
| 1329 | `0x5fc60c` | **COPY** | `(unique, 0x100015a7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1330 | `0x5fc614` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e44, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1331 | `0x5fc614` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x5fc614` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000159b, 4), (unique, 0x1000159f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x5fc614` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 1334 | `0x5fc614` | **COPY** | `(unique, 0x1000159b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 1335 | `0x5fc614` | **COPY** | `(unique, 0x1000159f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1336 | `0x5fc61c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 1337 | `0x5fc620` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd5e48, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1338 | `0x5fc620` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x5fc620` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001593, 4), (unique, 0x10001597, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x5fc620` | **COPY** | `(unique, 0x10001593, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1341 | `0x5fc620` | **COPY** | `(unique, 0x10001597, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1342 | `0x5fc624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1343 | `0x5fc624` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x5fc628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1345 | `0x5fc62c` | **CBRANCH** | `` | `(ram, 0x5fcdb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1346 | `0x5fc638` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1347 | `0x5fc650` | **BRANCHIND** | `` | `(unique, 0x3b200, 4)` | Indirect (computed) branch; target from register/memory |
| 1348 | `0x5fc654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1349 | `0x5fc658` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1350 | `0x5fc660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1351 | `0x5fc664` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x5fc66c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1353 | `0x5fc670` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1354 | `0x5fc670` | **COPY** | `(unique, 0x100016bb, 4)` | `(ram, 0xcd5e60, 4)` | Direct copy/assignment of a value |
| 1355 | `0x5fc680` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323720, 8), (unique, 0x1000092b, 8)` | Direct function call |
| 1356 | `0x5fc680` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5fc680` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5fc680` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5fc680` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5fc680` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5fc680` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5fc680` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5fc680` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5fc680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5fc680` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5fc680` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5fc680` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x5fc688` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1411 | `0x5fc688` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1412 | `0x5fc688` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x5fc694` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1414 | `0x5fc694` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1415 | `0x5fc694` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1416 | `0x5fc694` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x5fc6a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1418 | `0x5fc6a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1419 | `0x5fc6a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1420 | `0x5fc6a0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1421 | `0x5fc6b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1422 | `0x5fc6b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1423 | `0x5fc6b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x5fc6b0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x5fc6c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1426 | `0x5fc6c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1427 | `0x5fc6c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1428 | `0x5fc6c0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x5fc6d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1430 | `0x5fc6d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1431 | `0x5fc6d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1432 | `0x5fc6d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1433 | `0x5fc6e8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1434 | `0x5fc6e8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1435 | `0x5fc6e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1436 | `0x5fc6e8` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1437 | `0x5fc6fc` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x100006f9, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x10000600, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1439 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x10000660, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1440 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x1000068e, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1441 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x10000692, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1442 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x10000696, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1443 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x1000069a, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1444 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x1000069e, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1445 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x100006a2, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1446 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x100006a6, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1447 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x100006aa, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1448 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x100006ae, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1449 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x100006b2, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1450 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x100006b5, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1451 | `0x5fc6fc` | **INT_NOTEQUAL** | `(unique, 0x100006b6, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1452 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x100006f9, 1)` | `(unique, 0x100006fa, 1), (unique, 0x10000600, 1)` | Boolean OR |
| 1453 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x100006fa, 1)` | `(unique, 0x100006fc, 1), (unique, 0x10000660, 1)` | Boolean OR |
| 1454 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x100006fc, 1)` | `(unique, 0x100006fe, 1), (unique, 0x1000068e, 1)` | Boolean OR |
| 1455 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x100006fe, 1)` | `(unique, 0x10000700, 1), (unique, 0x10000692, 1)` | Boolean OR |
| 1456 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x10000700, 1)` | `(unique, 0x10000702, 1), (unique, 0x10000696, 1)` | Boolean OR |
| 1457 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x10000702, 1)` | `(unique, 0x10000704, 1), (unique, 0x1000069a, 1)` | Boolean OR |
| 1458 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x10000704, 1)` | `(unique, 0x10000706, 1), (unique, 0x1000069e, 1)` | Boolean OR |
| 1459 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x10000706, 1)` | `(unique, 0x10000708, 1), (unique, 0x100006a2, 1)` | Boolean OR |
| 1460 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x10000708, 1)` | `(unique, 0x1000070a, 1), (unique, 0x100006a6, 1)` | Boolean OR |
| 1461 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x1000070a, 1)` | `(unique, 0x1000070c, 1), (unique, 0x100006aa, 1)` | Boolean OR |
| 1462 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x1000070c, 1)` | `(unique, 0x1000070e, 1), (unique, 0x100006ae, 1)` | Boolean OR |
| 1463 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x1000070e, 1)` | `(unique, 0x10000710, 1), (unique, 0x100006b2, 1)` | Boolean OR |
| 1464 | `0x5fc6fc` | **BOOL_OR** | `(unique, 0x10000710, 1)` | `(unique, 0x100006b5, 1), (unique, 0x100006b6, 1)` | Boolean OR |
| 1465 | `0x5fc700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1466 | `0x5fc704` | **CBRANCH** | `` | `(ram, 0x5fcdb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x5fc708` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1468 | `0x5fc708` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1469 | `0x5fc708` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1470 | `0x5fc710` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x100017ba, 4)` | Signed integer less-than-or-equal (<=) |
| 1471 | `0x5fc710` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1472 | `0x5fc710` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001623, 4), (unique, 0x10001627, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x5fc710` | **COPY** | `(unique, 0x10001623, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1474 | `0x5fc710` | **COPY** | `(unique, 0x10001627, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 1475 | `0x5fc710` | **CAST** | `(unique, 0x100017ba, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1476 | `0x5fc718` | **INT_SLESS** | `(unique, 0x34800, 1)` | `(unique, 0x100017be, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 1477 | `0x5fc718` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x5fc718` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4000, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5fc718` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1480 | `0x5fc718` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1481 | `0x5fc718` | **CAST** | `(unique, 0x100017be, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1482 | `0x5fc720` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x100017c2, 4)` | Signed integer less-than-or-equal (<=) |
| 1483 | `0x5fc720` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x5fc720` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001603, 4), (unique, 0x10001607, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5fc720` | **COPY** | `(unique, 0x10001603, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1486 | `0x5fc720` | **COPY** | `(unique, 0x10001607, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1487 | `0x5fc720` | **CAST** | `(unique, 0x100017c2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1488 | `0x5fc724` | **COPY** | `(register, 0x4090, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1489 | `0x5fc728` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x100017c6, 4)` | Signed integer less-than-or-equal (<=) |
| 1490 | `0x5fc728` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x5fc728` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016fb, 1), (unique, 0x100016fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5fc728` | **COPY** | `(unique, 0x100016fb, 1)` | `(register, 0x4090, 1)` | Direct copy/assignment of a value |
| 1493 | `0x5fc728` | **COPY** | `(unique, 0x100016fc, 1)` | `(unique, 0x34700, 1)` | Direct copy/assignment of a value |
| 1494 | `0x5fc728` | **CAST** | `(unique, 0x100017c6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1495 | `0x5fc734` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x100017ca, 4)` | Signed integer less-than-or-equal (<=) |
| 1496 | `0x5fc734` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x5fc734` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015e3, 4), (unique, 0x100015e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5fc734` | **COPY** | `(unique, 0x100015e3, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1499 | `0x5fc734` | **COPY** | `(unique, 0x100015e7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1500 | `0x5fc734` | **CAST** | `(unique, 0x100017ca, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1501 | `0x5fc738` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x100017ce, 4)` | Signed integer less-than-or-equal (<=) |
| 1502 | `0x5fc738` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1503 | `0x5fc738` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016f9, 1), (unique, 0x100016fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5fc738` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1505 | `0x5fc738` | **COPY** | `(unique, 0x100016f9, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1506 | `0x5fc738` | **COPY** | `(unique, 0x100016fa, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1507 | `0x5fc738` | **CAST** | `(unique, 0x100017ce, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1508 | `0x5fc744` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x100017d2, 4)` | Signed integer less-than-or-equal (<=) |
| 1509 | `0x5fc744` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1510 | `0x5fc744` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015c3, 4), (unique, 0x100015c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x5fc744` | **COPY** | `(unique, 0x100015c3, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1512 | `0x5fc744` | **COPY** | `(unique, 0x100015c7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1513 | `0x5fc744` | **CAST** | `(unique, 0x100017d2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1514 | `0x5fc748` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x100017d6, 4)` | Signed integer less-than-or-equal (<=) |
| 1515 | `0x5fc748` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x5fc748` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016f7, 1), (unique, 0x100016f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5fc748` | **COPY** | `(register, 0x4088, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1518 | `0x5fc748` | **COPY** | `(unique, 0x100016f7, 1)` | `(register, 0x4088, 1)` | Direct copy/assignment of a value |
| 1519 | `0x5fc748` | **COPY** | `(unique, 0x100016f8, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1520 | `0x5fc748` | **CAST** | `(unique, 0x100017d6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1521 | `0x5fc750` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 1522 | `0x5fc754` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x100017da, 4)` | Signed integer less-than-or-equal (<=) |
| 1523 | `0x5fc754` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1524 | `0x5fc754` | **COPY** | `(unique, 0x100016d9, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1525 | `0x5fc754` | **COPY** | `(unique, 0x100016f5, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1526 | `0x5fc754` | **CAST** | `(unique, 0x100017da, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1527 | `0x5fc758` | **MULTIEQUAL** | `(unique, 0x100006c1, 4)` | `(unique, 0x100016d9, 4), (unique, 0x100016dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5fc758` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016f5, 1), (unique, 0x100016f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5fc758` | **COPY** | `(unique, 0x100016dd, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1530 | `0x5fc758` | **COPY** | `(unique, 0x100016f6, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1531 | `0x5fc760` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 1532 | `0x5fc764` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x100017de, 4)` | Signed integer less-than-or-equal (<=) |
| 1533 | `0x5fc764` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1534 | `0x5fc764` | **COPY** | `(unique, 0x100016e1, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1535 | `0x5fc764` | **COPY** | `(unique, 0x100016f3, 1)` | `(register, 0x4080, 1)` | Direct copy/assignment of a value |
| 1536 | `0x5fc764` | **CAST** | `(unique, 0x100017de, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| 1537 | `0x5fc768` | **MULTIEQUAL** | `(unique, 0x100006c5, 4)` | `(unique, 0x100016e1, 4), (unique, 0x100016e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5fc768` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016f3, 1), (unique, 0x100016f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5fc768` | **COPY** | `(unique, 0x100016e5, 4)` | `(unique, 0x100006c1, 4)` | Direct copy/assignment of a value |
| 1540 | `0x5fc768` | **COPY** | `(unique, 0x100016f4, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1541 | `0x5fc774` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x100017e2, 4)` | Signed integer less-than-or-equal (<=) |
| 1542 | `0x5fc774` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1543 | `0x5fc774` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000158b, 4), (unique, 0x1000158f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5fc774` | **COPY** | `(unique, 0x1000158b, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1545 | `0x5fc774` | **COPY** | `(unique, 0x1000158f, 4)` | `(unique, 0x100006c5, 4)` | Direct copy/assignment of a value |
| 1546 | `0x5fc774` | **CAST** | `(unique, 0x100017e2, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| 1547 | `0x5fc778` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x100017e6, 4)` | Signed integer less-than-or-equal (<=) |
| 1548 | `0x5fc778` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x5fc778` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016f1, 1), (unique, 0x100016f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5fc778` | **COPY** | `(register, 0x4090, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 1551 | `0x5fc778` | **COPY** | `(unique, 0x100016f1, 1)` | `(register, 0x4090, 1)` | Direct copy/assignment of a value |
| 1552 | `0x5fc778` | **COPY** | `(unique, 0x100016f2, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1553 | `0x5fc778` | **CAST** | `(unique, 0x100017e6, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| 1554 | `0x5fc784` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x100017ea, 4)` | Signed integer less-than-or-equal (<=) |
| 1555 | `0x5fc784` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x5fc784` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000157b, 4), (unique, 0x1000157f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x5fc784` | **COPY** | `(unique, 0x1000157b, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1558 | `0x5fc784` | **COPY** | `(unique, 0x1000157f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1559 | `0x5fc784` | **CAST** | `(unique, 0x100017ea, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1560 | `0x5fc78c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x100017ee, 4)` | Signed integer less-than-or-equal (<=) |
| 1561 | `0x5fc78c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1562 | `0x5fc78c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016ef, 1), (unique, 0x100016f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5fc78c` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1564 | `0x5fc78c` | **COPY** | `(unique, 0x100016ef, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 1565 | `0x5fc78c` | **COPY** | `(unique, 0x100016f0, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1566 | `0x5fc78c` | **CAST** | `(unique, 0x100017ee, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1567 | `0x5fc794` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (unique, 0x100017f2, 4)` | Signed integer less-than-or-equal (<=) |
| 1568 | `0x5fc794` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1569 | `0x5fc794` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000156b, 4), (unique, 0x1000156f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x5fc794` | **COPY** | `(unique, 0x1000156b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1571 | `0x5fc794` | **COPY** | `(unique, 0x1000156f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1572 | `0x5fc794` | **CAST** | `(unique, 0x100017f2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1573 | `0x5fc798` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (unique, 0x100017f6, 4)` | Signed integer less-than-or-equal (<=) |
| 1574 | `0x5fc798` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1575 | `0x5fc798` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016ed, 1), (unique, 0x100016ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5fc798` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 1577 | `0x5fc798` | **COPY** | `(unique, 0x100016ed, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1578 | `0x5fc798` | **COPY** | `(unique, 0x100016ee, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1579 | `0x5fc798` | **CAST** | `(unique, 0x100017f6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1580 | `0x5fc7ac` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (unique, 0x100017fa, 4)` | Signed integer less-than-or-equal (<=) |
| 1581 | `0x5fc7ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x5fc7ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000155b, 4), (unique, 0x1000155f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5fc7ac` | **COPY** | `(unique, 0x1000155b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1584 | `0x5fc7ac` | **COPY** | `(unique, 0x1000155f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1585 | `0x5fc7ac` | **CAST** | `(unique, 0x100017fa, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1586 | `0x5fc7b0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (unique, 0x100017fe, 4)` | Signed integer less-than-or-equal (<=) |
| 1587 | `0x5fc7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1588 | `0x5fc7b0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016eb, 1), (unique, 0x100016ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5fc7b0` | **COPY** | `(register, 0x4068, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1590 | `0x5fc7b0` | **COPY** | `(unique, 0x100016eb, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 1591 | `0x5fc7b0` | **COPY** | `(unique, 0x100016ec, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1592 | `0x5fc7b0` | **CAST** | `(unique, 0x100017fe, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1593 | `0x5fc7b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 1594 | `0x5fc7bc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x10001802, 4)` | Signed integer less-than-or-equal (<=) |
| 1595 | `0x5fc7bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1596 | `0x5fc7bc` | **COPY** | `(unique, 0x100016c1, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 1597 | `0x5fc7bc` | **COPY** | `(unique, 0x100016c2, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1598 | `0x5fc7bc` | **CAST** | `(unique, 0x10001802, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1599 | `0x5fc7cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323720, 8), (unique, 0x10000933, 8)` | Direct function call |
| 1600 | `0x5fc7cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5fc7cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5fc7cc` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5fc7cc` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x5fc7d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1655 | `0x5fc7d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1656 | `0x5fc7d4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1657 | `0x5fc7e0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1658 | `0x5fc7e0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1659 | `0x5fc7e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1660 | `0x5fc7e0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x5fc7ec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1662 | `0x5fc7ec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1663 | `0x5fc7ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1664 | `0x5fc7ec` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1665 | `0x5fc7fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1666 | `0x5fc7fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1667 | `0x5fc7fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1668 | `0x5fc7fc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1669 | `0x5fc80c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1670 | `0x5fc80c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1671 | `0x5fc80c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1672 | `0x5fc80c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1673 | `0x5fc81c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1674 | `0x5fc81c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1675 | `0x5fc820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1676 | `0x5fc820` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x5fc834` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1678 | `0x5fc834` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1679 | `0x5fc834` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x5fc834` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1681 | `0x5fc848` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x10000728, 1)` | Conditional branch based on boolean condition |
| 1682 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x10000602, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1683 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x10000662, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1684 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x10000690, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1685 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x10000694, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1686 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x10000698, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1687 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x1000069c, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1688 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006a0, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1689 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006a4, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1690 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006a8, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1691 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006ac, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1692 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006b0, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1693 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006b4, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1694 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006b7, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1695 | `0x5fc848` | **INT_NOTEQUAL** | `(unique, 0x100006b8, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1696 | `0x5fc848` | **BOOL_OR** | `(unique, 0x10000728, 1)` | `(unique, 0x10000729, 1), (unique, 0x10000602, 1)` | Boolean OR |
| 1697 | `0x5fc848` | **BOOL_OR** | `(unique, 0x10000729, 1)` | `(unique, 0x1000072b, 1), (unique, 0x10000662, 1)` | Boolean OR |
| 1698 | `0x5fc848` | **BOOL_OR** | `(unique, 0x1000072b, 1)` | `(unique, 0x1000072d, 1), (unique, 0x10000690, 1)` | Boolean OR |
| 1699 | `0x5fc848` | **BOOL_OR** | `(unique, 0x1000072d, 1)` | `(unique, 0x1000072f, 1), (unique, 0x10000694, 1)` | Boolean OR |
| 1700 | `0x5fc848` | **BOOL_OR** | `(unique, 0x1000072f, 1)` | `(unique, 0x10000731, 1), (unique, 0x10000698, 1)` | Boolean OR |
| 1701 | `0x5fc848` | **BOOL_OR** | `(unique, 0x10000731, 1)` | `(unique, 0x10000733, 1), (unique, 0x1000069c, 1)` | Boolean OR |
| 1702 | `0x5fc848` | **BOOL_OR** | `(unique, 0x10000733, 1)` | `(unique, 0x10000735, 1), (unique, 0x100006a0, 1)` | Boolean OR |
| 1703 | `0x5fc848` | **BOOL_OR** | `(unique, 0x10000735, 1)` | `(unique, 0x10000737, 1), (unique, 0x100006a4, 1)` | Boolean OR |
| 1704 | `0x5fc848` | **BOOL_OR** | `(unique, 0x10000737, 1)` | `(unique, 0x10000739, 1), (unique, 0x100006a8, 1)` | Boolean OR |
| 1705 | `0x5fc848` | **BOOL_OR** | `(unique, 0x10000739, 1)` | `(unique, 0x1000073b, 1), (unique, 0x100006ac, 1)` | Boolean OR |
| 1706 | `0x5fc848` | **BOOL_OR** | `(unique, 0x1000073b, 1)` | `(unique, 0x1000073d, 1), (unique, 0x100006b0, 1)` | Boolean OR |
| 1707 | `0x5fc848` | **BOOL_OR** | `(unique, 0x1000073d, 1)` | `(unique, 0x1000073f, 1), (unique, 0x100006b4, 1)` | Boolean OR |
| 1708 | `0x5fc848` | **BOOL_OR** | `(unique, 0x1000073f, 1)` | `(unique, 0x100006b7, 1), (unique, 0x100006b8, 1)` | Boolean OR |
| 1709 | `0x5fc84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1710 | `0x5fc850` | **CBRANCH** | `` | `(ram, 0x5fcdb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1711 | `0x5fc858` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1712 | `0x5fc858` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1713 | `0x5fc858` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000161b, 4), (unique, 0x1000161f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5fc858` | **COPY** | `(unique, 0x1000161b, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1715 | `0x5fc858` | **COPY** | `(unique, 0x1000161f, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1716 | `0x5fc860` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 1717 | `0x5fc860` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5600, 1)` | Conditional branch based on boolean condition |
| 1718 | `0x5fc860` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4090, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x5fc860` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1720 | `0x5fc860` | **COPY** | `(register, 0x4090, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1721 | `0x5fc868` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 1722 | `0x5fc868` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1723 | `0x5fc868` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015fb, 4), (unique, 0x100015ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5fc868` | **COPY** | `(unique, 0x100015fb, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1725 | `0x5fc868` | **COPY** | `(unique, 0x100015ff, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1726 | `0x5fc86c` | **COPY** | `(register, 0x4088, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1727 | `0x5fc870` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 1728 | `0x5fc870` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1729 | `0x5fc870` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10001703, 1), (unique, 0x10001704, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5fc870` | **COPY** | `(unique, 0x10001703, 1)` | `(register, 0x4088, 1)` | Direct copy/assignment of a value |
| 1731 | `0x5fc870` | **COPY** | `(unique, 0x10001704, 1)` | `(unique, 0x34700, 1)` | Direct copy/assignment of a value |
| 1732 | `0x5fc87c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x47c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1733 | `0x5fc87c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x5fc87c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015db, 4), (unique, 0x100015df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5fc87c` | **COPY** | `(unique, 0x100015db, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1736 | `0x5fc87c` | **COPY** | `(unique, 0x100015df, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1737 | `0x5fc880` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x47c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1738 | `0x5fc880` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1739 | `0x5fc880` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10001701, 1), (unique, 0x10001702, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x5fc880` | **COPY** | `(register, 0x4090, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1741 | `0x5fc880` | **COPY** | `(unique, 0x10001701, 1)` | `(register, 0x4090, 1)` | Direct copy/assignment of a value |
| 1742 | `0x5fc880` | **COPY** | `(unique, 0x10001702, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1743 | `0x5fc88c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 1744 | `0x5fc88c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1745 | `0x5fc88c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015bb, 4), (unique, 0x100015bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x5fc88c` | **COPY** | `(unique, 0x100015bb, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1747 | `0x5fc88c` | **COPY** | `(unique, 0x100015bf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1748 | `0x5fc890` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 1749 | `0x5fc890` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1750 | `0x5fc890` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016ff, 1), (unique, 0x10001700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x5fc890` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1752 | `0x5fc890` | **COPY** | `(unique, 0x100016ff, 1)` | `(register, 0x4080, 1)` | Direct copy/assignment of a value |
| 1753 | `0x5fc890` | **COPY** | `(unique, 0x10001700, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1754 | `0x5fc898` | **COPY** | `(register, 0x4090, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 1755 | `0x5fc89c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x47c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1756 | `0x5fc89c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x5fc89c` | **COPY** | `(unique, 0x100016c9, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1758 | `0x5fc89c` | **COPY** | `(unique, 0x100016fd, 1)` | `(register, 0x4090, 1)` | Direct copy/assignment of a value |
| 1759 | `0x5fc8a0` | **MULTIEQUAL** | `(unique, 0x100006b9, 4)` | `(unique, 0x100016c9, 4), (unique, 0x100016cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x5fc8a0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016fd, 1), (unique, 0x100016fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x5fc8a0` | **COPY** | `(unique, 0x100016cd, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1762 | `0x5fc8a0` | **COPY** | `(unique, 0x100016fe, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1763 | `0x5fc8a8` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 1764 | `0x5fc8ac` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100006b9, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 1765 | `0x5fc8ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1766 | `0x5fc8ac` | **COPY** | `(unique, 0x100016d1, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1767 | `0x5fc8ac` | **COPY** | `(unique, 0x100016e9, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 1768 | `0x5fc8b0` | **MULTIEQUAL** | `(unique, 0x100006bd, 4)` | `(unique, 0x100016d1, 4), (unique, 0x100016d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x5fc8b0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016e9, 1), (unique, 0x100016ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x5fc8b0` | **COPY** | `(unique, 0x100016d5, 4)` | `(unique, 0x100006b9, 4)` | Direct copy/assignment of a value |
| 1771 | `0x5fc8b0` | **COPY** | `(unique, 0x100016ea, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1772 | `0x5fc8bc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100006bd, 4), (unique, 0x47c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1773 | `0x5fc8bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x5fc8bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001583, 4), (unique, 0x10001587, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x5fc8bc` | **COPY** | `(unique, 0x10001583, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 1776 | `0x5fc8bc` | **COPY** | `(unique, 0x10001587, 4)` | `(unique, 0x100006bd, 4)` | Direct copy/assignment of a value |
| 1777 | `0x5fc8c0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100006bd, 4), (unique, 0x47c00, 4)` | Signed integer less-than-or-equal (<=) |
| 1778 | `0x5fc8c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1779 | `0x5fc8c0` | **COPY** | `(register, 0x4088, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 1780 | `0x5fc8c0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016c7, 1), (unique, 0x100016c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x5fc8c0` | **COPY** | `(unique, 0x100016c7, 1)` | `(register, 0x4088, 1)` | Direct copy/assignment of a value |
| 1782 | `0x5fc8c0` | **COPY** | `(unique, 0x100016c8, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1783 | `0x5fc8cc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 1784 | `0x5fc8cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x5fc8cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001573, 4), (unique, 0x10001577, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x5fc8cc` | **COPY** | `(unique, 0x10001573, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1787 | `0x5fc8cc` | **COPY** | `(unique, 0x10001577, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1788 | `0x5fc8d4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 1789 | `0x5fc8d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x5fc8d4` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1791 | `0x5fc8d4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016c5, 1), (unique, 0x100016c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x5fc8d4` | **COPY** | `(unique, 0x100016c5, 1)` | `(register, 0x4070, 1)` | Direct copy/assignment of a value |
| 1793 | `0x5fc8d4` | **COPY** | `(unique, 0x100016c6, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1794 | `0x5fc8e4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 1795 | `0x5fc8e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1796 | `0x5fc8e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001563, 4), (unique, 0x10001567, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5fc8e4` | **COPY** | `(unique, 0x10001563, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1798 | `0x5fc8e4` | **COPY** | `(unique, 0x10001567, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1799 | `0x5fc8e8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 1800 | `0x5fc8e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1801 | `0x5fc8e8` | **COPY** | `(register, 0x4090, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 1802 | `0x5fc8e8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100016c3, 1), (unique, 0x100016c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x5fc8e8` | **COPY** | `(unique, 0x100016c3, 1)` | `(register, 0x4090, 1)` | Direct copy/assignment of a value |
| 1804 | `0x5fc8e8` | **COPY** | `(unique, 0x100016c4, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1805 | `0x5fc8f4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 1806 | `0x5fc8f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x5fc8f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1808 | `0x5fc8f4` | **COPY** | `(unique, 0x100016bf, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 1809 | `0x5fc8f4` | **COPY** | `(unique, 0x100016c0, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1810 | `0x5fc8f8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x100016bf, 1), (unique, 0x100016c0, 1), (unique, 0x100016c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x5fc8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x5fc8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x5fc8f8` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5fc8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x5fc8fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1866 | `0x5fc900` | **CALL** | `` | `(ram, 0x3279e0, 8), (unique, 0x1000093b, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1867 | `0x5fc900` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5fc900` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5fc900` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5fc900` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5fc900` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5fc900` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5fc900` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5fc900` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5fc900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5fc900` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5fc900` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5fc900` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5fc900` | **CAST** | `(unique, 0x10001806, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1922 | `0x5fc904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1923 | `0x5fc908` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1924 | `0x5fc930` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a68, 4)` | P-code operation |
| 1925 | `0x5fc934` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x476a6000, 4)` | Floating-point division |
| 1926 | `0x5fc938` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1927 | `0x5fc954` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 1928 | `0x5fc958` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3b, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1929 | `0x5fc958` | **CBRANCH** | `` | `(ram, 0x5fc964, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1930 | `0x5fc960` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 1931 | `0x5fc960` | **CBRANCH** | `` | `(ram, 0x5fc970, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x5fc964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1933 | `0x5fc968` | **CBRANCH** | `` | `(ram, 0x5fcdb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x5fc96c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1935 | `0x5fc970` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x5fc974` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3b, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1937 | `0x5fc974` | **CBRANCH** | `` | `(ram, 0x5fc980, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1938 | `0x5fc97c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 1939 | `0x5fc97c` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1940 | `0x5fc97c` | **COPY** | `(unique, 0x1000166b, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 1941 | `0x5fc984` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 1942 | `0x5fc984` | **CBRANCH** | `` | `(ram, 0x5fca4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1943 | `0x5fc98c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55700, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 1944 | `0x5fc98c` | **CBRANCH** | `` | `(ram, 0x5fca4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1945 | `0x5fc990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1946 | `0x5fc994` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1947 | `0x5fc99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1948 | `0x5fc9a0` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1949 | `0x5fc9a8` | **CBRANCH** | `` | `(ram, 0x5fd5fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1950 | `0x5fc9ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1951 | `0x5fc9ac` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x5fc9ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x5fc9ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(unique, 0x100014ab, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x5fc9ac` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x5fc9ac` | **COPY** | `(unique, 0x1000165b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2006 | `0x5fc9b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 2007 | `0x5fc9b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2008 | `0x5fc9b0` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2009 | `0x5fc9b0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10001717, 4), (unique, 0x10001717, 4), (unique, 0x1000165b...` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x5fc9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x5fc9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x5fc9b0` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x5fc9b4` | **INT_AND** | `(register, 0x40e0, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 2064 | `0x5fc9b8` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 2065 | `0x5fc9bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100011c9, 8)` | Load value from memory address |
| 2066 | `0x5fc9bc` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x10001882, 2)` | Zero-extend integer to a larger bit-width |
| 2067 | `0x5fc9bc` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x5fc9bc` | **CAST** | `(unique, 0x10001882, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 2069 | `0x5fc9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xff9d, 4)` | Integer inequality comparison (!=) |
| 2070 | `0x5fc9c4` | **CBRANCH** | `` | `(ram, 0x5fc068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2071 | `0x5fc9c4` | **COPY** | `(unique, 0x1000168f, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 2072 | `0x5fc9cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 2073 | `0x5fc9d0` | **BRANCH** | `` | `(ram, 0x5fc9b0, 1)` | Unconditional jump to target address |
| 2074 | `0x5fc9d0` | **COPY** | `(unique, 0x1000166f, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 2075 | `0x5fc9d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2076 | `0x5fc9d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 2077 | `0x5fc9d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x5fc9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x5fc9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x5fc9d8` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5fc9dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 2132 | `0x5fc9e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2133 | `0x5fc9e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001633, 4), (unique, 0x10001637, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x5fc9e0` | **COPY** | `(unique, 0x10001633, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 2135 | `0x5fc9e0` | **COPY** | `(unique, 0x10001637, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2136 | `0x5fc9e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x16, 4)` | Integer subtraction |
| 2137 | `0x5fc9ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2138 | `0x5fc9ec` | **CBRANCH** | `` | `(ram, 0x5fc9b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2139 | `0x5fc9f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2140 | `0x5fc9f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0xeb, 4)` | Integer addition |
| 2141 | `0x5fc9f8` | **CBRANCH** | `` | `(ram, 0x5fd690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x5fca00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2143 | `0x5fca00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5fca00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5fca00` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5fca00` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5fca00` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5fca00` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5fca00` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5fca00` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5fca00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5fca00` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5fca00` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5fca04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2197 | `0x5fca04` | **CBRANCH** | `` | `(ram, 0x5fca28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2198 | `0x5fca04` | **COPY** | `(unique, 0x1000169b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2199 | `0x5fca0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2200 | `0x5fca0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5fca0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5fca0c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5fca0c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5fca0c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5fca0c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5fca0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5fca0c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5fca10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2254 | `0x5fca10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2255 | `0x5fca10` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x5fca10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d73, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x5fca18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c6, 8)` | Load value from memory address |
| 2258 | `0x5fca18` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x5fca18` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(unique, 0x10000d8b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x5fca18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011e1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x5fca18` | **PTRSUB** | `(unique, 0x100014c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x5fca1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 2263 | `0x5fca24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2264 | `0x5fca24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 2265 | `0x5fca24` | **COPY** | `(unique, 0x1000169f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2266 | `0x5fca24` | **COPY** | `(unique, 0x100016a3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2267 | `0x5fca28` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000169b, 4), (unique, 0x1000169f, 4), (unique, 0x100016a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x5fca28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x5fca28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x5fca28` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x5fca30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xff, 4)` | Bitwise AND |
| 2322 | `0x5fca38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 2323 | `0x5fca3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 2324 | `0x5fca3c` | **CBRANCH** | `` | `(ram, 0x5fca68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2325 | `0x5fca44` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851dd3, 8)` | Direct copy/assignment of a value |
| 2326 | `0x5fca48` | **BRANCH** | `` | `(ram, 0x5fcaa0, 1)` | Unconditional jump to target address |
| 2327 | `0x5fca50` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 2328 | `0x5fca50` | **CBRANCH** | `` | `(ram, 0x5fca7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2329 | `0x5fca58` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55700, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 2330 | `0x5fca58` | **CBRANCH** | `` | `(ram, 0x5fca7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x5fca5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2332 | `0x5fca60` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2333 | `0x5fca6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x64, 4)` | Unsigned integer less-than (<) |
| 2334 | `0x5fca6c` | **CBRANCH** | `` | `(ram, 0x5fca98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2335 | `0x5fca74` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851ddc, 8)` | Direct copy/assignment of a value |
| 2336 | `0x5fca78` | **BRANCH** | `` | `(ram, 0x5fcaa0, 1)` | Unconditional jump to target address |
| 2337 | `0x5fca80` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 2338 | `0x5fca80` | **CBRANCH** | `` | `(ram, 0x5fcb70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2339 | `0x5fca88` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55700, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 2340 | `0x5fca88` | **CBRANCH** | `` | `(ram, 0x5fcb70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2341 | `0x5fca8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2342 | `0x5fca90` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x5fca9c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851de4, 8)` | Direct copy/assignment of a value |
| 2344 | `0x5fcaa0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000963, 8), (register, 0x4008, 8)` | Direct function call |
| 2345 | `0x5fcaa0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x5fcaa0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5fcaa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5fcaa0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5fcaa0` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x5fcaa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2401 | `0x5fcaa8` | **CBRANCH** | `` | `(ram, 0x5fd72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2402 | `0x5fcaac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x2, 4)` | Integer addition |
| 2403 | `0x5fcaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x5fcaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x5fcaac` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5fcab0` | **BRANCH** | `` | `(ram, 0x5fc9b0, 1)` | Unconditional jump to target address |
| 2457 | `0x5fcab0` | **COPY** | `(unique, 0x10001667, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2458 | `0x5fcab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2459 | `0x5fcab8` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2460 | `0x5fcac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2461 | `0x5fcac4` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2462 | `0x5fcacc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2463 | `0x5fcad0` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2464 | `0x5fcad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2465 | `0x5fcadc` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2466 | `0x5fcae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2467 | `0x5fcae8` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2468 | `0x5fcaf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2469 | `0x5fcaf4` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2470 | `0x5fcafc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2471 | `0x5fcb00` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2472 | `0x5fcb08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2473 | `0x5fcb0c` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2474 | `0x5fcb1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2475 | `0x5fcb20` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2476 | `0x5fcb28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2477 | `0x5fcb2c` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2478 | `0x5fcb34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2479 | `0x5fcb38` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2480 | `0x5fcb40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2481 | `0x5fcb44` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2482 | `0x5fcb4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2483 | `0x5fcb50` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x5fcb58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2485 | `0x5fcb5c` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2486 | `0x5fcb64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2487 | `0x5fcb68` | **CBRANCH** | `` | `(ram, 0x5fcaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2488 | `0x5fcb74` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 2489 | `0x5fcb74` | **CBRANCH** | `` | `(ram, 0x5fcb88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2490 | `0x5fcb78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2491 | `0x5fcb78` | **CBRANCH** | `` | `(ram, 0x5fcb88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2492 | `0x5fcb7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2493 | `0x5fcb80` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2494 | `0x5fcb8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 2495 | `0x5fcb8c` | **CBRANCH** | `` | `(ram, 0x5fcba4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2496 | `0x5fcb94` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55700, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 2497 | `0x5fcb94` | **CBRANCH** | `` | `(ram, 0x5fcba4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2498 | `0x5fcb98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2499 | `0x5fcb9c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2500 | `0x5fcba8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xb4, 4)` | Signed integer less-than (<) |
| 2501 | `0x5fcba8` | **CBRANCH** | `` | `(ram, 0x5fcbbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2502 | `0x5fcbac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2503 | `0x5fcbac` | **CBRANCH** | `` | `(ram, 0x5fcbbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2504 | `0x5fcbb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2505 | `0x5fcbb4` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2506 | `0x5fcbc0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xb4, 4)` | Signed integer less-than (<) |
| 2507 | `0x5fcbc0` | **CBRANCH** | `` | `(ram, 0x5fcbd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2508 | `0x5fcbc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55700, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 2509 | `0x5fcbc8` | **CBRANCH** | `` | `(ram, 0x5fcbd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2510 | `0x5fcbcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2511 | `0x5fcbd0` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2512 | `0x5fcbdc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Signed integer less-than (<) |
| 2513 | `0x5fcbdc` | **CBRANCH** | `` | `(ram, 0x5fcbf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2514 | `0x5fcbe0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2515 | `0x5fcbe0` | **CBRANCH** | `` | `(ram, 0x5fcbf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2516 | `0x5fcbe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2517 | `0x5fcbe8` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2518 | `0x5fcbf4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Signed integer less-than (<) |
| 2519 | `0x5fcbf4` | **CBRANCH** | `` | `(ram, 0x5fcc0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2520 | `0x5fcbfc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55700, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 2521 | `0x5fcbfc` | **CBRANCH** | `` | `(ram, 0x5fcc0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2522 | `0x5fcc00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2523 | `0x5fcc04` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2524 | `0x5fcc10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 2525 | `0x5fcc10` | **CBRANCH** | `` | `(ram, 0x5fcc24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2526 | `0x5fcc14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2527 | `0x5fcc14` | **CBRANCH** | `` | `(ram, 0x5fcc24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2528 | `0x5fcc18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2529 | `0x5fcc1c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2530 | `0x5fcc28` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x168, 4)` | Signed integer less-than (<) |
| 2531 | `0x5fcc28` | **CBRANCH** | `` | `(ram, 0x5fcc3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2532 | `0x5fcc2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2533 | `0x5fcc2c` | **CBRANCH** | `` | `(ram, 0x5fcc3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2534 | `0x5fcc30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2535 | `0x5fcc34` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2536 | `0x5fcc40` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x294, 4)` | Signed integer less-than (<) |
| 2537 | `0x5fcc40` | **CBRANCH** | `` | `(ram, 0x5fcc54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2538 | `0x5fcc44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2539 | `0x5fcc44` | **CBRANCH** | `` | `(ram, 0x5fcc54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2540 | `0x5fcc48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2541 | `0x5fcc4c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2542 | `0x5fcc58` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x4ec, 4)` | Signed integer less-than (<) |
| 2543 | `0x5fcc58` | **CBRANCH** | `` | `(ram, 0x5fcc6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2544 | `0x5fcc5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2545 | `0x5fcc5c` | **CBRANCH** | `` | `(ram, 0x5fcc6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2546 | `0x5fcc60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2547 | `0x5fcc64` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2548 | `0x5fcc70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x618, 4)` | Signed integer less-than (<) |
| 2549 | `0x5fcc70` | **CBRANCH** | `` | `(ram, 0x5fcc84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2550 | `0x5fcc74` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2551 | `0x5fcc74` | **CBRANCH** | `` | `(ram, 0x5fcc84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2552 | `0x5fcc78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2553 | `0x5fcc7c` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2554 | `0x5fcc88` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x744, 4)` | Signed integer less-than (<) |
| 2555 | `0x5fcc88` | **CBRANCH** | `` | `(ram, 0x5fcc9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2556 | `0x5fcc8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2557 | `0x5fcc8c` | **CBRANCH** | `` | `(ram, 0x5fcc9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2558 | `0x5fcc90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2559 | `0x5fcc94` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2560 | `0x5fcca0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 2561 | `0x5fcca0` | **CBRANCH** | `` | `(ram, 0x5fccb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2562 | `0x5fcca8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55700, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2563 | `0x5fcca8` | **CBRANCH** | `` | `(ram, 0x5fccb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2564 | `0x5fccac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2565 | `0x5fccb0` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2566 | `0x5fccbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xbf4, 4)` | Signed integer less-than (<) |
| 2567 | `0x5fccbc` | **CBRANCH** | `` | `(ram, 0x5fccd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2568 | `0x5fccc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2569 | `0x5fccc0` | **CBRANCH** | `` | `(ram, 0x5fccd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2570 | `0x5fccc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2571 | `0x5fccc8` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2572 | `0x5fccd8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x17ac, 4)` | Signed integer less-than (<) |
| 2573 | `0x5fccd8` | **CBRANCH** | `` | `(ram, 0x5fccec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2574 | `0x5fccdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2575 | `0x5fccdc` | **CBRANCH** | `` | `(ram, 0x5fccec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2576 | `0x5fcce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2577 | `0x5fcce4` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2578 | `0x5fccec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2579 | `0x5fccf0` | **CBRANCH** | `` | `(ram, 0x5fc9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2580 | `0x5fcd04` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x851dcb, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x5fcd08` | **BRANCH** | `` | `(ram, 0x5fcf10, 1)` | Unconditional jump to target address |
| 2582 | `0x5fcd0c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x5fcd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x5fcd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x5fcd0c` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x5fcd10` | **INT_ADD** | `(unique, 0x10001884, 8)` | `(unique, 0x1000020a, 8), (const, 0x28, 8)` | Integer addition |
| 2637 | `0x5fcd10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2638 | `0x5fcd10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001884, 8)` | Type cast without changing bit representation |
| 2639 | `0x5fcd18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer inequality comparison (!=) |
| 2640 | `0x5fcd1c` | **CBRANCH** | `` | `(ram, 0x5fda5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2641 | `0x5fcd44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2642 | `0x5fcd44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 2643 | `0x5fcd44` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 2644 | `0x5fcd44` | **COPY** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4)` | Direct copy/assignment of a value |
| 2645 | `0x5fcd44` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 2646 | `0x5fcd44` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 2647 | `0x5fcd44` | **COPY** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8)` | Direct copy/assignment of a value |
| 2648 | `0x5fcd44` | **COPY** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4)` | Direct copy/assignment of a value |
| 2649 | `0x5fcd44` | **COPY** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4)` | Direct copy/assignment of a value |
| 2650 | `0x5fcd44` | **COPY** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4)` | Direct copy/assignment of a value |
| 2651 | `0x5fcd44` | **COPY** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4)` | Direct copy/assignment of a value |
| 2652 | `0x5fcd44` | **COPY** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4)` | Direct copy/assignment of a value |
| 2653 | `0x5fcd44` | **COPY** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4)` | Direct copy/assignment of a value |
| 2654 | `0x5fcd44` | **COPY** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4)` | Direct copy/assignment of a value |
| 2655 | `0x5fcd44` | **COPY** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4)` | Direct copy/assignment of a value |
| 2656 | `0x5fcd44` | **COPY** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4)` | Direct copy/assignment of a value |
| 2657 | `0x5fcd44` | **COPY** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4)` | Direct copy/assignment of a value |
| 2658 | `0x5fcd44` | **COPY** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4)` | Direct copy/assignment of a value |
| 2659 | `0x5fcd44` | **COPY** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4)` | Direct copy/assignment of a value |
| 2660 | `0x5fcd44` | **COPY** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4)` | Direct copy/assignment of a value |
| 2661 | `0x5fcd44` | **COPY** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4)` | Direct copy/assignment of a value |
| 2662 | `0x5fcd44` | **COPY** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4)` | Direct copy/assignment of a value |
| 2663 | `0x5fcd44` | **COPY** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4)` | Direct copy/assignment of a value |
| 2664 | `0x5fcd44` | **COPY** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4)` | Direct copy/assignment of a value |
| 2665 | `0x5fcd44` | **COPY** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4)` | Direct copy/assignment of a value |
| 2666 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2)` | Direct copy/assignment of a value |
| 2667 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4)` | Direct copy/assignment of a value |
| 2668 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4)` | Direct copy/assignment of a value |
| 2669 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4)` | Direct copy/assignment of a value |
| 2670 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4)` | Direct copy/assignment of a value |
| 2671 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4)` | Direct copy/assignment of a value |
| 2672 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4)` | Direct copy/assignment of a value |
| 2673 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4)` | Direct copy/assignment of a value |
| 2674 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4)` | Direct copy/assignment of a value |
| 2675 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4)` | Direct copy/assignment of a value |
| 2676 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4)` | Direct copy/assignment of a value |
| 2677 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4)` | Direct copy/assignment of a value |
| 2678 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4)` | Direct copy/assignment of a value |
| 2679 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4)` | Direct copy/assignment of a value |
| 2680 | `0x5fcd44` | **COPY** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4)` | Direct copy/assignment of a value |
| 2681 | `0x5fcd44` | **COPY** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4)` | Direct copy/assignment of a value |
| 2682 | `0x5fcd44` | **COPY** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4)` | Direct copy/assignment of a value |
| 2683 | `0x5fcd44` | **COPY** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4)` | Direct copy/assignment of a value |
| 2684 | `0x5fcd44` | **COPY** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4)` | Direct copy/assignment of a value |
| 2685 | `0x5fcd44` | **COPY** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4)` | Direct copy/assignment of a value |
| 2686 | `0x5fcd44` | **COPY** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4)` | Direct copy/assignment of a value |
| 2687 | `0x5fcd44` | **COPY** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4)` | Direct copy/assignment of a value |
| 2688 | `0x5fcd44` | **COPY** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4)` | Direct copy/assignment of a value |
| 2689 | `0x5fcd44` | **COPY** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4)` | Direct copy/assignment of a value |
| 2690 | `0x5fcd44` | **COPY** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4)` | Direct copy/assignment of a value |
| 2691 | `0x5fcd44` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2692 | `0x5fcd44` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 2693 | `0x5fcd44` | **COPY** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2)` | Direct copy/assignment of a value |
| 2694 | `0x5fcd5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b2b, 8), (unique, 0x10000983, 8)` | Direct function call |
| 2695 | `0x5fcd5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000100d, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5fcd5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10001011, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(unique, 0x10001019, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(unique, 0x1000101d, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(unique, 0x10001021, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(unique, 0x10001025, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x10001029, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(unique, 0x10001031, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(unique, 0x10001035, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(unique, 0x10001039, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(unique, 0x1000103d, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(unique, 0x10001041, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(unique, 0x10001045, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(unique, 0x10001049, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(unique, 0x1000104d, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(unique, 0x10001051, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(unique, 0x10001055, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(unique, 0x10001059, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(unique, 0x1000105d, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(unique, 0x10001061, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(unique, 0x10001065, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(unique, 0x10001069, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(unique, 0x1000106d, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(unique, 0x10001071, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(unique, 0x10001075, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(unique, 0x10001079, 2), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(unique, 0x1000107b, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(unique, 0x1000107f, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(unique, 0x10001083, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(unique, 0x10001087, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(unique, 0x1000108b, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(unique, 0x1000108f, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(unique, 0x10001093, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(unique, 0x10001097, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(unique, 0x1000109b, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(unique, 0x1000109f, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(unique, 0x100010a3, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(unique, 0x100010a7, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(unique, 0x100010ab, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(unique, 0x100010af, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(unique, 0x100010b3, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(unique, 0x100010b7, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(unique, 0x100010bb, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(unique, 0x100010bf, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(unique, 0x100010c3, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(unique, 0x100010c7, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(unique, 0x100010cb, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(unique, 0x100010cf, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(unique, 0x100010d3, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(unique, 0x100010d7, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100010db, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x100010df, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5fcd5c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(unique, 0x100010e7, 2), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5fcd5c` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x5fcd5c` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x5fcd6c` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x10000b8b, 8), (register, 0x4000, 8)` | Direct function call |
| 2751 | `0x5fcd6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5fcd6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5fcd6c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5fcd6c` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x5fcd74` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x5fcd7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b7b, 8), (register, 0x4008, 8)` | Direct function call |
| 2807 | `0x5fcd7c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x5fcd7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5fcd7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x5fcd7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5fcd7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x5fcd7c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5fcd7c` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x5fcd7c` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2915 | `0x5fcd8c` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x10000bd3, 8), (register, 0x4008, 8)` | Direct function call |
| 2916 | `0x5fcd8c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x5fcd8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5fcd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x5fcd8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5fcd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x5fcd8c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5fcd8c` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5fcd8c` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 3024 | `0x5fcd90` | **BRANCH** | `` | `(ram, 0x5fc040, 1)` | Unconditional jump to target address |
| 3025 | `0x5fcd94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3026 | `0x5fcd9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3027 | `0x5fcd9c` | **CBRANCH** | `` | `(ram, 0x5fd6a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3028 | `0x5fcda0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5fcda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(unique, 0x100014ab, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x5fcda0` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x5fcda8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3083 | `0x5fcda8` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3084 | `0x5fcda8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000acb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3085 | `0x5fcdac` | **BRANCH** | `` | `(ram, 0x5fd6b8, 1)` | Unconditional jump to target address |
| 3086 | `0x5fcdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x5fcdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (unique, 0x47c00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (unique, 0x48000, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (unique, 0x47c00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (unique, 0x48000, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (unique, 0x47c00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (unique, 0x48000, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (unique, 0x47c00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (unique, 0x48000, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (unique, 0x47c00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (unique, 0x48000, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (unique, 0x48f00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (unique, 0x48f00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (unique, 0x47c00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3135 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (unique, 0x48000, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x5fcdb0` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x5fcdb8` | **INT_AND** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 3140 | `0x5fcdbc` | **BRANCH** | `` | `(ram, 0x5fd790, 1)` | Unconditional jump to target address |
| 3141 | `0x5fcdc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3142 | `0x5fcdc8` | **CBRANCH** | `` | `(ram, 0x5fcec0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3143 | `0x5fcdd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3144 | `0x5fcdd4` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x5fcdd4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ad3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3146 | `0x5fcdd8` | **BRANCH** | `` | `(ram, 0x5fced8, 1)` | Unconditional jump to target address |
| 3147 | `0x5fcddc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3148 | `0x5fcddc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3149 | `0x5fcde4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3150 | `0x5fcde4` | **CBRANCH** | `` | `(ram, 0x5fcf1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3151 | `0x5fcdf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3152 | `0x5fcdf0` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x5fcdf0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000adb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3154 | `0x5fcdf4` | **BRANCH** | `` | `(ram, 0x5fcf34, 1)` | Unconditional jump to target address |
| 3155 | `0x5fcdf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3156 | `0x5fcdf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3157 | `0x5fce00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3158 | `0x5fce00` | **CBRANCH** | `` | `(ram, 0x5fcf50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3159 | `0x5fce0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3160 | `0x5fce0c` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3161 | `0x5fce0c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ae3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3162 | `0x5fce10` | **BRANCH** | `` | `(ram, 0x5fcf68, 1)` | Unconditional jump to target address |
| 3163 | `0x5fce14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3164 | `0x5fce14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3165 | `0x5fce1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3166 | `0x5fce1c` | **CBRANCH** | `` | `(ram, 0x5fcf74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3167 | `0x5fce28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3168 | `0x5fce28` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x5fce28` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000aeb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3170 | `0x5fce2c` | **BRANCH** | `` | `(ram, 0x5fcf8c, 1)` | Unconditional jump to target address |
| 3171 | `0x5fce30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3172 | `0x5fce30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3173 | `0x5fce38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3174 | `0x5fce38` | **CBRANCH** | `` | `(ram, 0x5fcfa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3175 | `0x5fce44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3176 | `0x5fce44` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3177 | `0x5fce44` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000af3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3178 | `0x5fce48` | **BRANCH** | `` | `(ram, 0x5fcfbc, 1)` | Unconditional jump to target address |
| 3179 | `0x5fce4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3180 | `0x5fce4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3181 | `0x5fce54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3182 | `0x5fce54` | **CBRANCH** | `` | `(ram, 0x5fcfe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3183 | `0x5fce60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3184 | `0x5fce60` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3185 | `0x5fce60` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000afb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3186 | `0x5fce64` | **BRANCH** | `` | `(ram, 0x5fcffc, 1)` | Unconditional jump to target address |
| 3187 | `0x5fce68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3188 | `0x5fce68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3189 | `0x5fce68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3190 | `0x5fce68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3191 | `0x5fce70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3192 | `0x5fce70` | **CBRANCH** | `` | `(ram, 0x5fd054, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3193 | `0x5fce7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3194 | `0x5fce7c` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x5fce7c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000b03, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3196 | `0x5fce80` | **BRANCH** | `` | `(ram, 0x5fd074, 1)` | Unconditional jump to target address |
| 3197 | `0x5fce8c` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x10000b93, 8), (register, 0x4000, 8)` | Direct function call |
| 3198 | `0x5fce8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5fce8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5fce8c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5fce8c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5fce8c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5fce8c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5fce8c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5fce8c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5fce8c` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 3252 | `0x5fce9c` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 3253 | `0x5fcea0` | **BRANCH** | `` | `(ram, 0x5fcd7c, 1)` | Unconditional jump to target address |
| 3254 | `0x5fceb0` | **COPY** | `(ram, 0xda1338, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3255 | `0x5fceb4` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xda1784, 8)` | Pointer subtraction or struct field offset access |
| 3256 | `0x5fcebc` | **BRANCH** | `` | `(ram, 0x5fcd8c, 1)` | Unconditional jump to target address |
| 3257 | `0x5fcecc` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x5fcecc` | **PTRADD** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000a0b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3259 | `0x5fcecc` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000eb3, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3260 | `0x5fcecc` | **PTRADD** | `(unique, 0x100011f9, 8)` | `(unique, 0x10000ebb, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3261 | `0x5fcecc` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(unique, 0x100011f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x5fcecc` | **PTRSUB** | `(unique, 0x100013ab, 8)` | `(unique, 0x10001201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x5fcecc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100013ab, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3264 | `0x5fced0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3265 | `0x5fced4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001830, 4)` | P-code operation |
| 3266 | `0x5fced4` | **CAST** | `(unique, 0x10001830, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3267 | `0x5fcee4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3268 | `0x5fcee4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 3269 | `0x5fceec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3270 | `0x5fceec` | **CBRANCH** | `` | `(ram, 0x5fd618, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3271 | `0x5fcef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3272 | `0x5fcef8` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x5fcef8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000b0b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3274 | `0x5fcefc` | **BRANCH** | `` | `(ram, 0x5fd630, 1)` | Unconditional jump to target address |
| 3275 | `0x5fcf0c` | **PTRSUB** | `(unique, 0x1000180e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x5fcf0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000180e, 8)` | Type cast without changing bit representation |
| 3277 | `0x5fcf10` | **COPY** | `(ram, 0xda1338, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3278 | `0x5fcf10` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x5fcf10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x5fcf10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x5fcf10` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x5fcf18` | **BRANCH** | `` | `(ram, 0x5fcd7c, 1)` | Unconditional jump to target address |
| 3332 | `0x5fcf28` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x5fcf28` | **PTRADD** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000a1b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3334 | `0x5fcf28` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000ed3, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x5fcf28` | **PTRADD** | `(unique, 0x10001219, 8)` | `(unique, 0x10000edb, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3336 | `0x5fcf28` | **PTRSUB** | `(unique, 0x10001221, 8)` | `(unique, 0x10001219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x5fcf28` | **PTRSUB** | `(unique, 0x100013c3, 8)` | `(unique, 0x10001221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x5fcf28` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100013c3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3339 | `0x5fcf2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3340 | `0x5fcf30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001790, 4)` | P-code operation |
| 3341 | `0x5fcf30` | **CAST** | `(unique, 0x10001790, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3342 | `0x5fcf34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x5fcf40` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 3344 | `0x5fcf44` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85034c, 8)` | Direct copy/assignment of a value |
| 3345 | `0x5fcf48` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007a2, 8), (const, 0x8, 4)` | Left bit shift |
| 3346 | `0x5fcf48` | **INT_ZEXT** | `(unique, 0x100007a2, 8)` | `(unique, 0x10001794, 7)` | Zero-extend integer to a larger bit-width |
| 3347 | `0x5fcf48` | **CAST** | `(unique, 0x10001794, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 3348 | `0x5fcf4c` | **BRANCH** | `` | `(ram, 0x5fd788, 1)` | Unconditional jump to target address |
| 3349 | `0x5fcf5c` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x5fcf5c` | **PTRADD** | `(unique, 0x10000ef3, 8)` | `(unique, 0x10000a2b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3351 | `0x5fcf5c` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(unique, 0x10000ef3, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x5fcf5c` | **PTRADD** | `(unique, 0x10001239, 8)` | `(unique, 0x10000efb, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3353 | `0x5fcf5c` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(unique, 0x10001239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x5fcf5c` | **PTRSUB** | `(unique, 0x100013db, 8)` | `(unique, 0x10001241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x5fcf5c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100013db, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3356 | `0x5fcf60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3357 | `0x5fcf64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000178c, 4)` | P-code operation |
| 3358 | `0x5fcf64` | **CAST** | `(unique, 0x1000178c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3359 | `0x5fcf80` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x5fcf80` | **PTRADD** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000a3b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3361 | `0x5fcf80` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000f13, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x5fcf80` | **PTRADD** | `(unique, 0x10001259, 8)` | `(unique, 0x10000f1b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3363 | `0x5fcf80` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(unique, 0x10001259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x5fcf80` | **PTRSUB** | `(unique, 0x100013f3, 8)` | `(unique, 0x10001261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x5fcf80` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100013f3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3366 | `0x5fcf84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3367 | `0x5fcf88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001784, 4)` | P-code operation |
| 3368 | `0x5fcf88` | **CAST** | `(unique, 0x10001784, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3369 | `0x5fcf8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x5fcf98` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3371 | `0x5fcf98` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001788, 4)` | Zero-extend integer to a larger bit-width |
| 3372 | `0x5fcf98` | **CAST** | `(unique, 0x10001788, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 3373 | `0x5fcf9c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851e36, 8)` | Direct copy/assignment of a value |
| 3374 | `0x5fcfa0` | **BRANCH** | `` | `(ram, 0x5fd6cc, 1)` | Unconditional jump to target address |
| 3375 | `0x5fcfb0` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x5fcfb0` | **PTRADD** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000a4b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3377 | `0x5fcfb0` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(unique, 0x10000f33, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x5fcfb0` | **PTRADD** | `(unique, 0x10001279, 8)` | `(unique, 0x10000f3b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3379 | `0x5fcfb0` | **PTRSUB** | `(unique, 0x10001281, 8)` | `(unique, 0x10001279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x5fcfb0` | **PTRSUB** | `(unique, 0x1000140b, 8)` | `(unique, 0x10001281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x5fcfb0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000140b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3382 | `0x5fcfb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3383 | `0x5fcfb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001780, 4)` | P-code operation |
| 3384 | `0x5fcfb8` | **CAST** | `(unique, 0x10001780, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3385 | `0x5fcfbc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3386 | `0x5fcfbc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x5fcfcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x5fcfdc` | **CALL** | `` | `(ram, 0x5fdb7c, 8), (unique, 0x1000096b, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 3389 | `0x5fcfdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x4040, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5fcfdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5fcfdc` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5fcfdc` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 3443 | `0x5fcfe0` | **BRANCH** | `` | `(ram, 0x5fc040, 1)` | Unconditional jump to target address |
| 3444 | `0x5fcff0` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3445 | `0x5fcff0` | **PTRADD** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000a5b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3446 | `0x5fcff0` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(unique, 0x10000f53, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3447 | `0x5fcff0` | **PTRADD** | `(unique, 0x10001299, 8)` | `(unique, 0x10000f5b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3448 | `0x5fcff0` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(unique, 0x10001299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3449 | `0x5fcff0` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(unique, 0x100012a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3450 | `0x5fcff0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10001423, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3451 | `0x5fcff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3452 | `0x5fcff8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000176d, 4)` | P-code operation |
| 3453 | `0x5fcff8` | **CAST** | `(unique, 0x1000176d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3454 | `0x5fcffc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x5fd010` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007aa, 8), (const, 0x8, 4)` | Left bit shift |
| 3456 | `0x5fd010` | **INT_ZEXT** | `(unique, 0x100007aa, 8)` | `(unique, 0x10001771, 7)` | Zero-extend integer to a larger bit-width |
| 3457 | `0x5fd010` | **CAST** | `(unique, 0x10001771, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 3458 | `0x5fd018` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 3459 | `0x5fd020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b33, 8), (unique, 0x100008c3, 8)` | Direct function call |
| 3460 | `0x5fd020` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x5fd020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5fd020` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5fd020` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5fd020` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5fd020` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5fd020` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5fd020` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5fd020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5fd020` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5fd020` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5fd020` | **COPY** | `(unique, 0x100008c3, 8)` | `(const, 0x851e5d, 8)` | Direct copy/assignment of a value |
| 3514 | `0x5fd020` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3515 | `0x5fd028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3516 | `0x5fd028` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5fd028` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5fd028` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5fd028` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5fd028` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5fd028` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5fd028` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5fd028` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5fd028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5fd028` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5fd028` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5fd040` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100009ab, 8), (unique, 0x100008bb, 8),...` | Direct function call |
| 3570 | `0x5fd040` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5fd040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5fd040` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5fd040` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5fd040` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5fd040` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5fd040` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5fd040` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5fd040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5fd040` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5fd040` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5fd040` | **COPY** | `(unique, 0x100008bb, 8)` | `(const, 0x851e55, 8)` | Direct copy/assignment of a value |
| 3624 | `0x5fd040` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 3625 | `0x5fd040` | **CAST** | `(unique, 0x10001778, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3626 | `0x5fd050` | **BRANCH** | `` | `(ram, 0x5fd7a0, 1)` | Unconditional jump to target address |
| 3627 | `0x5fd064` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3628 | `0x5fd064` | **PTRADD** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000a6b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3629 | `0x5fd064` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000f73, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3630 | `0x5fd064` | **PTRADD** | `(unique, 0x100012b9, 8)` | `(unique, 0x10000f7b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3631 | `0x5fd064` | **PTRSUB** | `(unique, 0x100012c1, 8)` | `(unique, 0x100012b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x5fd064` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(unique, 0x100012c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3633 | `0x5fd064` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000143b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3634 | `0x5fd068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3635 | `0x5fd070` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000173c, 4)` | P-code operation |
| 3636 | `0x5fd070` | **CAST** | `(unique, 0x1000173c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3637 | `0x5fd074` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3638 | `0x5fd074` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x5fd07c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001740, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 3640 | `0x5fd07c` | **CBRANCH** | `` | `(ram, 0x5fd0b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3641 | `0x5fd07c` | **CAST** | `(unique, 0x10001740, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3642 | `0x5fd080` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 3643 | `0x5fd08c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffffff88, 4), (unique, 0x10001744, 4)` | Signed integer less-than (<) |
| 3644 | `0x5fd08c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 3645 | `0x5fd08c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 3646 | `0x5fd08c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4058, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x5fd08c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffffff88, 4)` | Direct copy/assignment of a value |
| 3648 | `0x5fd08c` | **CAST** | `(unique, 0x10001744, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 3649 | `0x5fd090` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 3650 | `0x5fd098` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3c, 4)` | Integer addition |
| 3651 | `0x5fd0a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 3652 | `0x5fd0a8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3653 | `0x5fd0a8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 3654 | `0x5fd0ac` | **BRANCH** | `` | `(ram, 0x5fd0b4, 1)` | Unconditional jump to target address |
| 3655 | `0x5fd0b0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3656 | `0x5fd0b4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x5fd0bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40d0, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 3658 | `0x5fd0bc` | **CBRANCH** | `` | `(ram, 0x5fd0c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3659 | `0x5fd0c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3660 | `0x5fd0c0` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 3661 | `0x5fd0c0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000b13, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3662 | `0x5fd0c4` | **BRANCH** | `` | `(ram, 0x5fd0e0, 1)` | Unconditional jump to target address |
| 3663 | `0x5fd0d4` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3664 | `0x5fd0d4` | **PTRADD** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000a7b, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 3665 | `0x5fd0d4` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000f93, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x5fd0d4` | **PTRADD** | `(unique, 0x100012d9, 8)` | `(unique, 0x10000f9b, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3667 | `0x5fd0d4` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0x100012d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3668 | `0x5fd0d4` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(unique, 0x100012e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3669 | `0x5fd0d4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10001453, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3670 | `0x5fd0d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3671 | `0x5fd0dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001748, 4)` | P-code operation |
| 3672 | `0x5fd0dc` | **CAST** | `(unique, 0x10001748, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3673 | `0x5fd0e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3674 | `0x5fd0e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x5fd0e4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 3676 | `0x5fd0f0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffffffc4, 4), (unique, 0x1000174c, 4)` | Signed integer less-than (<) |
| 3677 | `0x5fd0f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 3678 | `0x5fd0f0` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 3679 | `0x5fd0f0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x5fd0f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffc4, 4)` | Direct copy/assignment of a value |
| 3681 | `0x5fd0f0` | **CAST** | `(unique, 0x1000174c, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 3682 | `0x5fd0f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 3683 | `0x5fd100` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3c, 4)` | Integer addition |
| 3684 | `0x5fd110` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 3685 | `0x5fd110` | **INT_MULT** | `(unique, 0x10000558, 4)` | `(register, 0x4050, 4), (const, 0xffffffc4, 4)` | Integer multiplication |
| 3686 | `0x5fd118` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000558, 4), (register, 0x4040, 4)` | Integer addition |
| 3687 | `0x5fd118` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 3688 | `0x5fd11c` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 3689 | `0x5fd11c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3690 | `0x5fd11c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10001553, 4), (unique, 0x10001557, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x5fd11c` | **COPY** | `(unique, 0x10001553, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 3692 | `0x5fd11c` | **COPY** | `(unique, 0x10001557, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 3693 | `0x5fd130` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007b2, 8), (const, 0x8, 4)` | Left bit shift |
| 3694 | `0x5fd130` | **INT_ZEXT** | `(unique, 0x100007b2, 8)` | `(unique, 0x10001750, 7)` | Zero-extend integer to a larger bit-width |
| 3695 | `0x5fd130` | **CAST** | `(unique, 0x10001750, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 3696 | `0x5fd138` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x9, 4), (unique, 0x39c00, 4)` | Signed integer less-than (<) |
| 3697 | `0x5fd138` | **CBRANCH** | `` | `(ram, 0x5fd684, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3698 | `0x5fd13c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x5fd13c` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x5fd140` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851dfd, 8)` | Direct copy/assignment of a value |
| 3701 | `0x5fd144` | **BRANCH** | `` | `(ram, 0x5fd6e4, 1)` | Unconditional jump to target address |
| 3702 | `0x5fd174` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007bb, 8), (const, 0x8, 4)` | Left bit shift |
| 3703 | `0x5fd174` | **INT_ZEXT** | `(unique, 0x100007bb, 8)` | `(unique, 0x10001816, 7)` | Zero-extend integer to a larger bit-width |
| 3704 | `0x5fd174` | **CAST** | `(unique, 0x10001816, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 3705 | `0x5fd180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b3b, 8), (unique, 0x10000883, 8)` | Direct function call |
| 3706 | `0x5fd180` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5fd180` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5fd180` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5fd180` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5fd180` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5fd180` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5fd180` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5fd180` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5fd180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5fd180` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5fd180` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5fd180` | **COPY** | `(unique, 0x10000883, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 3760 | `0x5fd180` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3761 | `0x5fd188` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3762 | `0x5fd188` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x5fd188` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x5fd188` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x5fd188` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5fd188` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5fd188` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5fd188` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5fd188` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5fd188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5fd188` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5fd188` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5fd1a4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100009b3, 8), (unique, 0x100008d3, 8),...` | Direct function call |
| 3816 | `0x5fd1a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5fd1a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5fd1a4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5fd1a4` | **COPY** | `(unique, 0x100008d3, 8)` | `(const, 0x857ded, 8)` | Direct copy/assignment of a value |
| 3870 | `0x5fd1a4` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(const, 0x0, 8), (const, 0xcc0e48, 8)` | Pointer subtraction or struct field offset access |
| 3871 | `0x5fd1a4` | **CAST** | `(unique, 0x1000181d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3872 | `0x5fd1b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b43, 8), (unique, 0x1000098b, 8)` | Direct function call |
| 3873 | `0x5fd1b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5fd1b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5fd1b4` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5fd1b4` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 3927 | `0x5fd1b4` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3928 | `0x5fd1c8` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x10000b9b, 8), (register, 0x4000, 8)` | Direct function call |
| 3929 | `0x5fd1c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5fd1c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x5fd1c8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x5fd1c8` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 3983 | `0x5fd1d0` | **CALL** | `` | `(ram, 0x32a280, 8), (unique, 0x10000ba3, 8)` | Direct function call |
| 3984 | `0x5fd1d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x5fd1d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5fd1d0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5fd1d0` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 4038 | `0x5fd1e0` | **BRANCH** | `` | `(ram, 0x5fd7cc, 1)` | Unconditional jump to target address |
| 4039 | `0x5fd200` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58f0, 4)` | Floating-point subtraction |
| 4040 | `0x5fd204` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4041 | `0x5fd204` | **CBRANCH** | `` | `(ram, 0x5fd208, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 4042 | `0x5fd204` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4043 | `0x5fd208` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x5fd20c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 4045 | `0x5fd210` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851e28, 8)` | Direct copy/assignment of a value |
| 4046 | `0x5fd214` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007c3, 8), (const, 0x8, 4)` | Left bit shift |
| 4047 | `0x5fd214` | **INT_ZEXT** | `(unique, 0x100007c3, 8)` | `(unique, 0x1000179b, 7)` | Zero-extend integer to a larger bit-width |
| 4048 | `0x5fd214` | **CAST** | `(unique, 0x1000179b, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 4049 | `0x5fd218` | **BRANCH** | `` | `(ram, 0x5fd788, 1)` | Unconditional jump to target address |
| 4050 | `0x5fd224` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4051 | `0x5fd22c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xcd5860, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4052 | `0x5fd230` | **CBRANCH** | `` | `(ram, 0x5fd248, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4053 | `0x5fd240` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd585c, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 4054 | `0x5fd244` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcd5860, 4)` | Floating-point division |
| 4055 | `0x5fd248` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x5fd258` | **CALLOTHER** | `(unique, 0x1000186f, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4057 | `0x5fd258` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000186f, 4)` | Type cast without changing bit representation |
| 4058 | `0x5fd25c` | **BRANCH** | `` | `(ram, 0x5fd5e8, 1)` | Unconditional jump to target address |
| 4059 | `0x5fd27c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100016ab, 4), (unique, 0x100016a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x5fd298` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007cb, 8), (const, 0x8, 4)` | Left bit shift |
| 4061 | `0x5fd298` | **INT_ZEXT** | `(unique, 0x100007cb, 8)` | `(unique, 0x10001860, 7)` | Zero-extend integer to a larger bit-width |
| 4062 | `0x5fd298` | **CAST** | `(unique, 0x10001860, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 4063 | `0x5fd2b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b4b, 8), (unique, 0x1000088b, 8)` | Direct function call |
| 4064 | `0x5fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5fd2b0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5fd2b0` | **COPY** | `(unique, 0x1000088b, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 4118 | `0x5fd2b0` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4119 | `0x5fd2b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 4120 | `0x5fd2b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5fd2b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x5fd2b8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x5fd2d4` | **BRANCH** | `` | `(ram, 0x5fd4f0, 1)` | Unconditional jump to target address |
| 4174 | `0x5fd2e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4175 | `0x5fd2e8` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4176 | `0x5fd2e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3b, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 4177 | `0x5fd2f0` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4178 | `0x5fd2f0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000185c, 4)` | Zero-extend integer to a larger bit-width |
| 4179 | `0x5fd2f0` | **CAST** | `(unique, 0x1000185c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 4180 | `0x5fd2f4` | **BRANCH** | `` | `(ram, 0x5fd6c4, 1)` | Unconditional jump to target address |
| 4181 | `0x5fd310` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a68, 4)` | P-code operation |
| 4182 | `0x5fd318` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x476a6000, 4)` | Floating-point division |
| 4183 | `0x5fd31c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4184 | `0x5fd338` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4048, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 4185 | `0x5fd34c` | **BRANCH** | `` | `(ram, 0x5fd678, 1)` | Unconditional jump to target address |
| 4186 | `0x5fd370` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a7c, 4)` | P-code operation |
| 4187 | `0x5fd374` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007db, 8), (const, 0x8, 4)` | Left bit shift |
| 4188 | `0x5fd374` | **INT_ZEXT** | `(unique, 0x100007db, 8)` | `(unique, 0x10001849, 7)` | Zero-extend integer to a larger bit-width |
| 4189 | `0x5fd374` | **CAST** | `(unique, 0x10001849, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 4190 | `0x5fd37c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4191 | `0x5fd384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b53, 8), (unique, 0x10000893, 8)` | Direct function call |
| 4192 | `0x5fd384` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x5fd384` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x5fd384` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x5fd384` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x5fd384` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5fd384` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x5fd384` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5fd384` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5fd384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5fd384` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5fd384` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x1085, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5fd384` | **COPY** | `(unique, 0x10000893, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 4246 | `0x5fd384` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4247 | `0x5fd38c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 4248 | `0x5fd38c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5fd38c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5fd38c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5fd38c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5fd38c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5fd38c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x5fd38c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x5fd38c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x1089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x5fd39c` | **COPY** | `(register, 0x4020, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 4302 | `0x5fd3a0` | **BRANCH** | `` | `(ram, 0x5fd448, 1)` | Unconditional jump to target address |
| 4303 | `0x5fd3c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a80, 4)` | P-code operation |
| 4304 | `0x5fd3c8` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007e3, 8), (const, 0x8, 4)` | Left bit shift |
| 4305 | `0x5fd3c8` | **INT_ZEXT** | `(unique, 0x100007e3, 8)` | `(unique, 0x10001842, 7)` | Zero-extend integer to a larger bit-width |
| 4306 | `0x5fd3c8` | **CAST** | `(unique, 0x10001842, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 4307 | `0x5fd3d0` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4308 | `0x5fd3d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b5b, 8), (unique, 0x1000089b, 8)` | Direct function call |
| 4309 | `0x5fd3d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x5fd3d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x5fd3d8` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x1045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x5fd3d8` | **COPY** | `(unique, 0x1000089b, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 4363 | `0x5fd3d8` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4364 | `0x5fd3e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 4365 | `0x5fd3e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x5fd3e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x5fd3e0` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x5fd3f0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 4419 | `0x5fd3f4` | **BRANCH** | `` | `(ram, 0x5fd448, 1)` | Unconditional jump to target address |
| 4420 | `0x5fd418` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5b18, 4)` | P-code operation |
| 4421 | `0x5fd41c` | **INT_LEFT** | `(ram, 0xcc0e48, 8)` | `(unique, 0x100007eb, 8), (const, 0x8, 4)` | Left bit shift |
| 4422 | `0x5fd41c` | **INT_ZEXT** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000183b, 7)` | Zero-extend integer to a larger bit-width |
| 4423 | `0x5fd41c` | **CAST** | `(unique, 0x1000183b, 7)` | `(ram, 0xcc0e49, 7)` | Type cast without changing bit representation |
| 4424 | `0x5fd424` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4425 | `0x5fd42c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000b63, 8), (unique, 0x100008a3, 8)` | Direct function call |
| 4426 | `0x5fd42c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5fd42c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5fd42c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5fd42c` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5fd42c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x5fd42c` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x5fd42c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x5fd42c` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5fd42c` | **COPY** | `(unique, 0x100008a3, 8)` | `(const, 0x851e0a, 8)` | Direct copy/assignment of a value |
| 4480 | `0x5fd42c` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4481 | `0x5fd434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 4482 | `0x5fd434` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x5fd434` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x5fd434` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x5fd434` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x5fd434` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x5fd434` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x5fd434` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x5fd434` | **INDIRECT** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x5fd434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x5fd434` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x5fd434` | **INDIRECT** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (const, 0xfff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x5fd444` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 4536 | `0x5fd448` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x5fd448` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4538 | `0x5fd448` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4539 | `0x5fd448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4540 | `0x5fd448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4542 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (ram, 0xb058c4, 4), (ram, 0xb058c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8), (ram, 0xcc0e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd585c, 4), (ram, 0xcd585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (ram, 0xcd5860, 4), (ram, 0xcd5860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4), (ram, 0xcd58e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4), (ram, 0xcd58f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4), (ram, 0xcd5a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4), (ram, 0xcd5a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4), (ram, 0xcd5a08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4), (ram, 0xcd5a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4), (ram, 0xcd5a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4), (ram, 0xcd5a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4), (ram, 0xcd5a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4), (ram, 0xcd5b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4), (ram, 0xcd5b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4), (ram, 0xcd5b64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4), (ram, 0xcd5b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4), (ram, 0xcd5b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4), (ram, 0xcd5b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4), (ram, 0xcd5b94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2), (ram, 0xcd5e0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4), (ram, 0xcd5e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4), (ram, 0xcd5e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4), (ram, 0xcd5e34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4), (ram, 0xcd5e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e3c, 4)` | `(ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4), (ram, 0xcd5e3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e40, 4)` | `(ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4), (ram, 0xcd5e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e44, 4)` | `(ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4), (ram, 0xcd5e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e48, 4)` | `(ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4), (ram, 0xcd5e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e4c, 4)` | `(ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4), (ram, 0xcd5e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e60, 4)` | `(ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4), (ram, 0xcd5e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e90, 4)` | `(ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4), (ram, 0xcd5e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e94, 4)` | `(ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4), (ram, 0xcd5e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e98, 4)` | `(ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4), (ram, 0xcd5e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4578 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5e9c, 4)` | `(ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4), (ram, 0xcd5e9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5ea0, 4)` | `(ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4), (ram, 0xcd5ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4580 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5ea4, 4)` | `(ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4), (ram, 0xcd5ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4581 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5ea8, 4)` | `(ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4), (ram, 0xcd5ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4582 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5eac, 4)` | `(ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4), (ram, 0xcd5eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5eb0, 4)` | `(ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4), (ram, 0xcd5eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4584 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5eb4, 4)` | `(ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4), (ram, 0xcd5eb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5eb8, 4)` | `(ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4), (ram, 0xcd5eb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4586 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5ebc, 4)` | `(ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4), (ram, 0xcd5ebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5ec0, 4)` | `(ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4), (ram, 0xcd5ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4588 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcd5ec4, 4)` | `(ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4), (ram, 0xcd5ec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x5fd448` | **MULTIEQUAL** | `(ram, 0xda1338, 2)` | `(ram, 0xda1338, 2), (ram, 0xda1338, 2), (ram, 0xda1338, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x5fd450` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100009bb, 8), (unique, 0x100008e3, 8),...` | Direct function call |
| 4593 | `0x5fd450` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x5fd450` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x5fd450` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x5fd450` | **INDIRECT** | `(ram, 0xb058c4, 4)` | `(ram, 0xb058c4, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x5fd450` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x5fd450` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x5fd450` | **INDIRECT** | `(ram, 0xcc0e48, 8)` | `(ram, 0xcc0e48, 8), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd58e8, 4)` | `(ram, 0xcd58e8, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd58f0, 4)` | `(ram, 0xcd58f0, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5a00, 4)` | `(ram, 0xcd5a00, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5a04, 4)` | `(ram, 0xcd5a04, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5a08, 4)` | `(ram, 0xcd5a08, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5a78, 4)` | `(ram, 0xcd5a78, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5a7c, 4)` | `(ram, 0xcd5a7c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5a80, 4)` | `(ram, 0xcd5a80, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5b18, 4)` | `(ram, 0xcd5b18, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5b60, 4)` | `(ram, 0xcd5b60, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5b64, 4)` | `(ram, 0xcd5b64, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5b88, 4)` | `(ram, 0xcd5b88, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5b8c, 4)` | `(ram, 0xcd5b8c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5b90, 4)` | `(ram, 0xcd5b90, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5b94, 4)` | `(ram, 0xcd5b94, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5e0c, 2)` | `(ram, 0xcd5e0c, 2), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5e2c, 4)` | `(ram, 0xcd5e2c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5e30, 4)` | `(ram, 0xcd5e30, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5e34, 4)` | `(ram, 0xcd5e34, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x5fd450` | **INDIRECT** | `(ram, 0xcd5e38, 4)` | `(ram, 0xcd5e38, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CStats_ConstructStatLine_0x5fbfd0_2.md)