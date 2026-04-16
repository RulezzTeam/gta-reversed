_Part 1 of 2_ | [Next part](CCutsceneMgr_LoadCutsceneData_preload_0x64e744_2.md)

---

# Function: `LoadCutsceneData_preload`

> **Qualified Name:** `CCutsceneMgr::LoadCutsceneData_preload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e744` |
| **Signature** | `void LoadCutsceneData_preload(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 809 |
| **Body Range** | `0x64e744` .. `0x64f3e7` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:583
DWARF DIE: be0902
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64e744
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadCutsceneData_preload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: PreloadCutsceneTrack @ 0x324850 | CAudioEngine
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: SetNearClipScript @ 0x31fea0 | CCamera
 * CALLEE: SetVisibility @ 0x3306d0 | CRubbish
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearQdCrimes @ 0x330950 | CWanted
 * CALLEE: ResetSprintEnergy @ 0x326750 | CPlayerPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: FindItem @ 0x3231d0 | CDirectory
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: LoadCutsceneData_postload @ 0x64f3e8 | CCutsceneMgr
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: atof @ 0x324c70 | <EXTERNAL>
 * CALLEE: LoadAnimationUncompressed @ 0x3212e0 | CCutsceneMgr
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: StartExtraColour @ 0x324b80 | CTimeCycle
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: AudioTrackNameIdAssoc * | AudioTrackNameIdAssoc
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong[4] | ulong[4
 * TYPE: bool | bool
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: byte | byte
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPad * | CPad
 * TYPE: CWanted * | CWanted
 * TYPE: RwStream * | RwStream
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: ulong | ulong
 * TYPE: uint8 * | uint8
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:583
   DWARF DIE: be0902
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::LoadCutsceneData_preload(void)

{
  uint8 uVar1;
  byte bVar2;
  long lVar3;
  AudioTrackNameIdAssoc *pAVar4;
  bool bVar5;
  int iVar6;
  uint32 uVar7;
  int iVar8;
  int iVar9;
  CPlayerPed *pCVar10;
  CWanted *this;
  CPad *pCVar11;
  byte *buffer;
  RwStream *stream;
  size_t sVar12;
  char *pcVar13;
  CVehicle *pTargetVehicle;
  uint uVar14;
  CPlayerPedData *pCVar15;
  long lVar16;
  uint8 *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  char (*pacVar22) [32];
  byte *pbVar23;
  char (*__src) [32];
  uint uVar24;
  int32 iVar25;
  CBaseModelInfo *pCVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  float local_4f0;
  float local_4ec;
  RwUInt32 local_4e8;
  RwUInt32 local_4e4;
  ulong local_4e0 [4];
  undefined1[8] local_4c0 [8];
  CTask *pCStack_4b8;
  CVehicle *pCStack_4b0;
  undefined8 uStack_4a8;
  byte local_498 [7];
  char acStack_491 [1017];
  long local_98;
  
                    /* Unresolved local var: char[1024] cTempLine@[DW_OP_breg31(sp): +152]
                       Unresolved local var: int32 iSpecialModelIndex@[???]
                       Unresolved local var: int32 iSpecialCharIndex@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???]
                       Unresolved local var: char * p_cTempData@[???]
                       Unresolved local var: char * p_cTempCurr@[???]
                       Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: uint32 loadState@[???]
                       Unresolved local var: bool bFoundExtraCol@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
  iVar6 = strcasecmp(ms_cutsceneName,"finale");
  if (iVar6 != 0) {
    pcVar13 = "BCESAR2";
    pAVar4 = musicNameIdAssoc;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int16 TrackID@[???]
                       Begin: inline Int16 FindCutsceneAudioTrackId(char * pName)
                       Begin: inline int faststricmp(char * pString1, char * pString2) */
      iVar6 = strcasecmp(ms_cutsceneName,pcVar13);
      if (iVar6 == 0) {
        if ((~pAVar4->id & 0xffffU) != 0) {
          CAudioEngine::PreloadCutsceneTrack(&AudioEngine,(Int16)pAVar4->id,'\x01');
        }
        break;
      }
      pcVar13 = pAVar4[1].pName;
      pAVar4 = pAVar4 + 1;
    } while (pcVar13 != (char *)0x0);
  }
  lVar20 = 300;
  puVar17 = &CStreaming::ms_aInfoForModel[300].m_status;
  do {
    pCVar26 = CModelInfo::ms_modelInfoPtrs[lVar20];
    if (pCVar26->m_numRefs < 1) {
      if (*puVar17 == '\x01') {
        CStreaming::RemoveModel((int32)lVar20);
        pCVar26 = CModelInfo::ms_modelInfoPtrs[lVar20];
      }
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
      uVar7 = CKeyGen::GetUppercaseKey("&*%");
      pCVar26->m_hashKey = uVar7;
      builtin_strncpy(pCVar26->m_modelName,"&*%",4);
    }
    lVar20 = lVar20 + 1;
    puVar17 = puVar17 + 0x14;
  } while (lVar20 != 0x140);
  m_PrevExtraColour = CTimeCycle::m_ExtraColour;
  m_fPrevPedDensity = CPopulation::PedDensityMultiplier;
  m_fPrevCarDensity = CCarCtrl::CarDensityMultiplier;
  m_PrevExtraColourOn = CTimeCycle::m_bExtraColourOn != 0;
  ms_currTextOutput = 0;
  ms_numUncompressedCutsceneAnims = 0;
  g_bCutSceneFinishing = 0;
  ms_cutsceneOffset.super_RwV3d.x = 0.0;
  ms_cutsceneOffset.super_RwV3d.y = 0.0;
  ms_cutsceneOffset.super_RwV3d.z = 0.0;
  ms_numTextOutput = 0;
  ms_numLoadObjectNames = 0;
  ms_numAttachObjectToBones = 0;
  ms_iNumHiddenEntities = 0;
  ms_iNumParticleEffects = 0;
  ms_aUncompressedCutsceneAnims[0][0] = '\0';
  ms_aUncompressedCutsceneAnims[1][0] = '\0';
  ms_aUncompressedCutsceneAnims[2][0] = '\0';
  ms_aUncompressedCutsceneAnims[3][0] = '\0';
  ms_aUncompressedCutsceneAnims[4][0] = '\0';
  ms_aUncompressedCutsceneAnims[5][0] = '\0';
  ms_aUncompressedCutsceneAnims[6][0] = '\0';
  ms_aUncompressedCutsceneAnims[7][0] = '\0';
  memset(ms_iModelIndex,0,200);
  CCamera::SetNearClipScript(&TheCamera,0.1);
  CRubbish::SetVisibility(false);
  pCVar10 = FindPlayerPed(-1);
  uVar18 = (ulong)CWorld::PlayerInFocus;
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  pCVar15 = (pCVar10->super_CPed).m_pPlayerData;
  if (pCVar15 == (CPlayerPedData *)0x0) {
    this = (CWanted *)0x0;
  }
  else {
    this = pCVar15->m_Wanted;
  }
  CWanted::ClearQdCrimes(this);
  (pCVar10->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(pCVar10->super_CPed).super_CPhysical.super_CEntity.m_nFlags &
               0xffffffffffffff7f);
  CPlayerPed::ResetSprintEnergy(pCVar10);
  pCVar11 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsCutscenes(CPad * this) */
  pCVar11->DisablePlayerControls = pCVar11->DisablePlayerControls | 0x80;
  CPlayerInfo::MakePlayerSafe(CWorld::Players + uVar18,true,10000.0);
  sprintf(gString,"%s.CUT",ms_cutsceneName);
  bVar5 = CDirectory::FindItem(ms_pCutsceneDir,gString,&local_4e8,&local_4e4);
  if (bVar5) {
    local_4e8 = local_4e8 << 0xb;
    local_4e4 = local_4e4 << 0xb;
    buffer = operator_new__((ulong)local_4e4);
    stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,"ANIM\\CUTS.IMG");
    RwStreamSkip(stream,local_4e8);
    RwStreamRead(stream,buffer,local_4e4);
    RwStreamClose(stream,(void *)0x0);
    pbVar23 = buffer;
    uVar14 = 0;
    uVar18 = 0;
    while( true ) {
      for (; (uVar24 = uVar14, bVar2 = *pbVar23, bVar2 == 10 || (bVar2 == 0xd));
          pbVar23 = pbVar23 + 1) {
                    /* Begin: inline char * GetNextLine(char * p_cSource, char * p_cTarget, uint32
                       uMax) */
        uVar14 = uVar24;
      }
      if (bVar2 == 0) break;
      lVar20 = 0;
      while ((0xd < bVar2 || ((1 << (ulong)(bVar2 & 0x1f) & 0x2401U) == 0))) {
        local_498[lVar20] = bVar2;
        bVar2 = pbVar23[lVar20 + 1];
        lVar20 = lVar20 + 1;
      }
      pbVar23 = pbVar23 + lVar20;
      local_498[lVar20] = 0;
      if (pbVar23 == (byte *)0x0) break;
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
      iVar6 = strcmp((char *)local_498,"end");
      uVar14 = 0;
      if (iVar6 != 0) {
        uVar14 = uVar24;
        switch(uVar24) {
        case 0:
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          iVar6 = strcmp((char *)local_498,"info");
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          iVar9 = strcmp((char *)local_498,"model");
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          uVar14 = 2;
          if (iVar9 != 0) {
            uVar14 = (uint)(iVar6 == 0);
          }
          iVar6 = strcmp((char *)local_498,"text");
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          uVar24 = 3;
          if (iVar6 != 0) {
            uVar24 = uVar14;
          }
          iVar6 = strcmp((char *)local_498,"uncompress");
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          uVar14 = 4;
          if (iVar6 != 0) {
            uVar14 = uVar24;
          }
          iVar6 = strcmp((char *)local_498,"attach");
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          uVar24 = 5;
          if (iVar6 != 0) {
            uVar24 = uVar14;
          }
          iVar6 = strcmp((char *)local_498,"remove");
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          uVar14 = 6;
          if (iVar6 != 0) {
            uVar14 = uVar24;
          }
          iVar6 = strcmp((char *)local_498,"peffect");
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
          uVar24 = 7;
          if (iVar6 != 0) {
            uVar24 = uVar14;
          }
          iVar6 = strcmp((char *)local_498,"extracol");
          uVar14 = 8;
          if (iVar6 != 0) {
            uVar14 = uVar24;
          }
          break;
        case 1:
                    /* Begin: inline int faststrncmp(char * pString1, char * pString2, UInt32 Num)
                        */
          iVar6 = strncmp((char *)local_498,"offset",6);
          uVar14 = 1;
          if (iVar6 == 0) {
                    /* Begin: lexical_block_23
                       Unresolved local var: float fZ@[???]
                       Unresolved local var: float fY@[???]
                       Unresolved local var: float fX@[???]
                       Unresolved local var: CPed * pPed@[???] */
            sscanf(acStack_491,"%f %f %f",local_4e0,&local_4ec,&local_4f0);
            pCVar10 = FindPlayerPed(-1);
            if ((((pCVar10->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
               (pTargetVehicle = (pCVar10->super_CPed).m_pMyVehicle,
               pTargetVehicle != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_23_0
                       Unresolved local var: CTaskSimpleCarSetPedOut taskSetPedOutCar@[???] */
              CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
                        ((CTaskSimpleCarSetPedOut *)local_4c0,pTargetVehicle,0,true);
                    /* Begin: inline void SetIsWarpingPedOutOfCar(CTaskSimpleCarSetPedOut * this) */
              uStack_4a8._5_1_ = true;
              CTaskSimpleCarSetPedOut::ProcessPed
                        ((CTaskSimpleCarSetPedOut *)local_4c0,&pCVar10->super_CPed);
              CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut
                        ((CTaskSimpleCarSetPedOut *)local_4c0);
            }
                    /* Begin: inline void SetCutsceneOffset(CVector * offset) */
            ms_cutsceneOffset.super_RwV3d.y = local_4ec;
            ms_cutsceneOffset.super_RwV3d.x = (RwReal)local_4e0[0];
            ms_cutsceneOffset.super_RwV3d.z = local_4f0;
            CIplStore::AddIplsNeededAtPosn(&ms_cutsceneOffset);
            CStreaming::SetLoadVehiclesInLoadScene(false);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
            local_4c0 = (undefined1  [8])CONCAT44(local_4ec,(int)local_4e0[0]);
            pCStack_4b8 = (CTask *)CONCAT44(pCStack_4b8._4_4_,local_4f0);
            CStreaming::LoadScene((CVector *)local_4c0);
            CStreaming::SetLoadVehiclesInLoadScene(true);
            uVar14 = 1;
          }
          break;
        case 2:
                    /* Begin: lexical_block_24
                       Unresolved local var: char[32] cName@[DW_OP_breg31(sp): +112]
                       Unresolved local var: char[32] cAnimName@[DW_OP_breg31(sp): +80]
                       Unresolved local var: char * p_cToken@[???]
                       Unresolved local var: uint32 type@[???]
                       Unresolved local var: bool bFirst@[???] */
          pcVar13 = strtok((char *)local_498," ,");
          sscanf(pcVar13,"%d",&local_4ec);
          pcVar13 = strtok((char *)0x0," ,");
          strcpy(local_4c0,pcVar13);
          pcVar13 = strtok((char *)0x0," ,");
          (**(code **)((long)RwEngineInstance + 0x230))(local_4c0);
          if (pcVar13 != (char *)0x0) {
            local_4e0[0] = local_4e0[0] & 0xffffffffffffff00;
            strcpy((char *)local_4e0,pcVar13);
            (**(code **)((long)RwEngineInstance + 0x230))(local_4e0);
            strcpy(ms_cLoadObjectName[ms_numLoadObjectNames],local_4c0);
            strcpy(ms_cLoadAnimName[ms_numLoadObjectNames],(char *)local_4e0);
            lVar20 = (long)ms_numLoadObjectNames;
            ms_iModelIndex[lVar20] = 2;
            ms_bRepeatObject[lVar20] = false;
            while( true ) {
              ms_numLoadObjectNames = (int)lVar20 + 1;
              pcVar13 = strtok((char *)0x0," ,");
              if (pcVar13 == (char *)0x0) break;
              local_4e0[0] = local_4e0[0] & 0xffffffffffffff00;
              strcpy((char *)local_4e0,pcVar13);
              (**(code **)((long)RwEngineInstance + 0x230))(local_4e0);
              strcpy(ms_cLoadObjectName[ms_numLoadObjectNames],local_4c0);
              strcpy(ms_cLoadAnimName[ms_numLoadObjectNames],(char *)local_4e0);
              lVar20 = (long)ms_numLoadObjectNames;
              ms_bRepeatObject[lVar20] = true;
              ms_iModelIndex[lVar20] = 3;
            }
          }
          uVar14 = 2;
          break;
        case 3:
          sscanf((char *)local_498,"%d,%d,%s",local_4e0,&local_4ec,local_4c0);
          sVar12 = strlen(local_4c0);
          if (sVar12 != 0) {
            uVar21 = 0;
            do {
              if ((byte)local_4c0[uVar21] - 0x61 < 0x1a) {
                local_4c0[uVar21] = local_4c0[uVar21] - 0x20;
              }
              uVar21 = (ulong)((int)uVar21 + 1) & 0xff;
              sVar12 = strlen(local_4c0);
            } while (uVar21 < sVar12);
          }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: char[8] cName@[DW_OP_breg31(sp): +112]
                       Unresolved local var: uint32 begin@[???]
                       Unresolved local var: uint32 length@[???]
                       Unresolved local var: UInt8 loop@[???] */
          strcpy(ms_cTextOutput[ms_numTextOutput],local_4c0);
          lVar20 = (long)ms_numTextOutput;
          ms_numTextOutput = ms_numTextOutput + 1;
          ms_iTextStartTime[lVar20] = (int32)(float)local_4e0[0];
          ms_iTextDuration[lVar20] = (int32)local_4ec;
          uVar14 = 3;
          break;
        case 4:
                    /* Begin: lexical_block_10
                       Unresolved local var: char * p_cToken@[???] */
          pcVar13 = strtok((char *)local_498," ,");
          LoadAnimationUncompressed(pcVar13);
          uVar14 = 4;
          break;
        case 5:
                    /* Begin: lexical_block_11
                       Unresolved local var: uint32 boneid@[???]
                       Unresolved local var: uint32 child@[???]
                       Unresolved local var: uint32 parent@[???] */
          sscanf((char *)local_498,"%d,%d,%d",local_4c0,local_4e0,&local_4ec);
          lVar20 = (long)ms_numAttachObjectToBones;
          ms_numAttachObjectToBones = ms_numAttachObjectToBones + 1;
          ms_iAttachObjectToBone[lVar20][0] = local_4c0._0_4_;
          ms_iAttachObjectToBone[lVar20][1] = (int32)(float)local_4e0[0];
          ms_iAttachObjectToBone[lVar20][2] = (int32)local_4ec;
          uVar14 = 5;
          break;
        case 6:
                    /* Begin: lexical_block_12
                       Unresolved local var: char[32] cObjectName@[DW_OP_breg31(sp): +112]
                       Unresolved local var: float fZPos@[???]
                       Unresolved local var: float fYPos@[???]
                       Unresolved local var: float fXPos@[???] */
          sscanf((char *)local_498,"%f,%f,%f,%s",local_4e0,&local_4ec,&local_4f0,local_4c0);
          lVar20 = (long)ms_iNumHiddenEntities;
          ms_crToHideItems[lVar20].m_fX = (float)local_4e0[0];
          ms_crToHideItems[lVar20].m_fY = local_4ec;
          ms_crToHideItems[lVar20].m_fZ = local_4f0;
          strcpy(ms_crToHideItems[lVar20].m_cObjectName,local_4c0);
          ms_iNumHiddenEntities = ms_iNumHiddenEntities + 1;
          uVar14 = 6;
          break;
        case 7:
                    /* Begin: lexical_block_9
                       Unresolved local var: char[32] cEffectName@[DW_OP_breg31(sp): +112]
                       Unresolved local var: char[32] cItemAttach@[DW_OP_breg31(sp): +80]
                       Unresolved local var: char * p_cToken@[???]
                       Unresolved local var: int32 iStartTime@[???]
                       Unresolved local var: int32 iDuration@[???]
                       Unresolved local var: int32 iObjectAttach@[???]
                       Unresolved local var: float fPosX@[???]
                       Unresolved local var: float fPosY@[???]
                       Unresolved local var: float fPosZ@[???]
                       Unresolved local var: float fDirX@[???]
                       Unresolved local var: float fDirY@[???]
                       Unresolved local var: float fDirZ@[???] */
          pCStack_4b8 = (CTask *)0x0;
          local_4c0 = (undefined1  [8])0x0;
          uStack_4a8._0_4_ = 0;
          uStack_4a8._4_1_ = false;
          uStack_4a8._5_1_ = false;
          uStack_4a8._6_1_ = false;
          uStack_4a8._7_1_ = false;
          pCStack_4b0 = (CVehicle *)0x0;
          local_4e0[1] = 0;
          local_4e0[0] = 0;
          local_4e0[3] = 0;
          local_4e0[2] = 0;
          pcVar13 = strtok((char *)local_498,",");
          strncpy(local_4c0,pcVar13,0x1f);
          pcVar13 = strtok((char *)0x0,",");
          iVar6 = atoi(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          iVar9 = atoi(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          iVar8 = atoi(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          strncpy((char *)local_4e0,pcVar13,0x1f);
          pcVar13 = strtok((char *)0x0,",");
          dVar27 = atof(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          dVar28 = atof(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          dVar29 = atof(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          dVar30 = atof(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          dVar31 = atof(pcVar13);
          pcVar13 = strtok((char *)0x0,",");
          dVar32 = atof(pcVar13);
          lVar20 = (long)ms_iNumParticleEffects;
          ms_pParticleEffects[lVar20].m_iStartTime = iVar6;
          ms_pParticleEffects[lVar20].mp_fxSystem = (FxSystem_c *)0x0;
          ms_pParticleEffects[lVar20].m_iDuration = iVar9;
          ms_pParticleEffects[lVar20].m_iObjectAttach = iVar8;
          strcpy(ms_pParticleEffects[lVar20].m_cItemAttach,(char *)local_4e0);
          lVar20 = (long)ms_iNumParticleEffects;
          ms_pParticleEffects[lVar20].m_fPosX = (float)dVar27;
          ms_pParticleEffects[lVar20].m_fPosY = (float)dVar28;
          ms_pParticleEffects[lVar20].m_fPosZ = (float)dVar29;
          ms_pParticleEffects[lVar20].m_fDirX = (float)dVar30;
          ms_pParticleEffects[lVar20].m_fDirY = (float)dVar31;
          ms_pParticleEffects[lVar20].m_fDirZ = (float)dVar32;
          ms_pParticleEffects[lVar20].m_bPlaying = false;
          ms_pParticleEffects[lVar20].m_bPlayed = false;
          strcpy(ms_pParticleEffects[lVar20].m_cEffectName,local_4c0);
          ms_iNumParticleEffects = ms_iNumParticleEffects + 1;
          uVar14 = 7;
          break;
        case 8:
          uVar21 = uVar18 & 1;
          uVar14 = 8;
          uVar18 = 1;
          if (uVar21 == 0) {
                    /* Begin: lexical_block_13
                       Unresolved local var: int32 iExtraCol@[???] */
            sscanf((char *)local_498,"%d",local_4c0);
            uVar18 = (ulong)local_4c0 & 0xffffffff;
            if ((RwReal)local_4c0._0_4_ != 0.0) {
              iVar6 = local_4c0._0_4_ + -1;
              local_4c0._0_4_ = iVar6;
              CTimeCycle::StartExtraColour(iVar6,false);
              uVar18 = 1;
            }
            uVar14 = 8;
          }
        }
      }
    }
    operator_delete__(buffer);
    if ((uVar18 & 1) == 0) {
      CTimeCycle::StopExtraColour(false);
    }
    if (0 < ms_numAppendObjectNames) {
      pacVar22 = ms_cAppendObjectName;
      __src = ms_cAppendAnimName;
      lVar20 = 0;
      do {
        strcpy(ms_cLoadObjectName[ms_numLoadObjectNames],*pacVar22);
        strcpy(ms_cLoadAnimName[ms_numLoadObjectNames],*__src);
        lVar16 = (long)ms_numLoadObjectNames;
        lVar19 = (long)ms_numAppendObjectNames;
        lVar20 = lVar20 + 1;
        pacVar22 = pacVar22 + 1;
        ms_numLoadObjectNames = ms_numLoadObjectNames + 1;
        __src = __src + 1;
        ms_iModelIndex[lVar16] = 2;
      } while (lVar20 < lVar19);
    }
    ms_numAppendObjectNames = 0;
    if (ms_numLoadObjectNames == 0) {
      LoadCutsceneData_postload();
    }
    else {
      if (0 < ms_numLoadObjectNames) {
        lVar20 = 0;
        iVar6 = 0;
        iVar25 = ms_numLoadObjectNames;
        do {
          pacVar22 = ms_cLoadObjectName + lVar20;
          iVar9 = strcasecmp(*pacVar22,"csplay");
          if (iVar9 == 0) {
            ms_iModelIndex[lVar20] = 1;
          }
          else if (ms_iModelIndex[lVar20] == 3) {
            ms_iModelIndex[lVar20] = *(int32 *)(ms_cLoadAnimName[0x31] + lVar20 * 4 + 0x1c);
          }
          else if (ms_iModelIndex[lVar20] == 2) {
                    /* Begin: lexical_block_27 - Disjoint
                       Unresolved local var: int32 index@[???] */
            pCVar26 = CModelInfo::GetModelInfo(*pacVar22,(int32 *)local_4c0);
            if (pCVar26 == (CBaseModelInfo *)0x0) {
              ms_iModelIndex[lVar20] = iVar6 + 300;
              CStreaming::RequestSpecialModel(iVar6 + 300,*pacVar22,0x1c);
              puVar17 = &CStreaming::ms_aInfoForModel[(long)iVar6 + 0x12d].m_status;
              do {
                uVar1 = *puVar17;
                iVar6 = iVar6 + 1;
                puVar17 = puVar17 + 0x14;
                iVar25 = ms_numLoadObjectNames;
              } while (uVar1 == '\x01');
            }
            else {
              ms_iModelIndex[lVar20] = local_4c0._0_4_;
              CStreaming::RequestModel(local_4c0._0_4_,0x1c);
              iVar25 = ms_numLoadObjectNames;
            }
          }
          lVar20 = lVar20 + 1;
        } while (lVar20 < iVar25);
      }
      CStreaming::LoadAllRequestedModels(true);
      ms_cutsceneLoadStatus = 1;
    }
  }
  else {
    LoadCutsceneData_postload();
  }
  if (*(long *)(lVar3 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e770` | **CALLOTHER** | `(unique, 0x1000038d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x64e774` | **INT_ADD** | `(unique, 0x10001148, 8)` | `(unique, 0x1000038d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x64e774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x64e774` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001148, 8)` | Type cast without changing bit representation |
| 4 | `0x64e78c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100007a5, 8), (unique, 0x1000067d, 8)` | Direct function call |
| 5 | `0x64e78c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x64e78c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x64e78c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4040, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x64e78c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x64e78c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x64e78c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x64e78c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x64e78c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x64e78c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x64e78c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x64e78c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x64e78c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64e78c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64e78c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x64e78c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x64e78c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x64e78c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x64e78c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x64e78c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x64e78c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x64e78c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x64e78c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64e78c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64e78c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x64e78c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x64e78c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x64e78c` | **COPY** | `(unique, 0x1000067d, 8)` | `(const, 0x857024, 8)` | Direct copy/assignment of a value |
| 50 | `0x64e78c` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x64e790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x64e790` | **CBRANCH** | `` | `(ram, 0x64e7e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x64e7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x930580, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x64e7a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8570a3, 8)` | Direct copy/assignment of a value |
| 55 | `0x64e7ac` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100005a5, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x64e7ac` | **COPY** | `(unique, 0x100010c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x64e7b0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x64e7b0` | **MULTIEQUAL** | `(unique, 0x100005a5, 8)` | `(unique, 0x100010c8, 8), (unique, 0x100010d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x64e7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x64e7b0` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x64e7b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100007ad, 8), (register, 0x4008, 8)` | Direct function call |
| 104 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x64e7b4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x64e7b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x64e7b4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x64e7b4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x64e7b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x64e7b4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x64e7b4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x64e7b4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x64e7b4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x64e7b4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x64e7b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x64e7b4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x64e7b4` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x64e7b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x64e7b8` | **CBRANCH** | `` | `(ram, 0x64e7c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x64e7bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f40, 8)` | Load value from memory address |
| 152 | `0x64e7bc` | **PTRSUB** | `(unique, 0x10000f40, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x64e7c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x64e7c0` | **CBRANCH** | `` | `(ram, 0x64e7b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x64e7c0` | **COPY** | `(unique, 0x100010d0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 156 | `0x64e7c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 157 | `0x64e7c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x64e7cc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x49100, 4)` | Bitwise NOT (one's complement) |
| 159 | `0x64e7d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 160 | `0x64e7d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x64e7d4` | **CBRANCH** | `` | `(ram, 0x64e7e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x64e7e4` | **CALL** | `` | `(ram, 0x324850, 8), (unique, 0x1000077d, 8), (register, 0x4008, 2), (...` | Direct function call |
| 163 | `0x64e7e4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x64e7e4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x64e7e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x64e7e4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x64e7e4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x64e7e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x64e7e4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x64e7e4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x64e7e4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x64e7e4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x64e7e4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x64e7e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x64e7e4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x64e7e4` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x64e7e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8), (ram, 0xca8930, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4), (ram, 0xca8938, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1), (ram, 0xd449a4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1), (ram, 0xd449c4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1), (ram, 0xd449e4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1), (ram, 0xd44a04, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1), (ram, 0xd44a24, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1), (ram, 0xd44a44, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1), (ram, 0xd44a64, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1), (ram, 0xd44a84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4), (ram, 0xd45aec, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1), (ram, 0xd45af0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4), (ram, 0xd45af4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x64e7e8` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4), (ram, 0xd45af8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x64e804` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 254 | `0x64e80c` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x64e80c` | **PTRADD** | `(unique, 0x100009b5, 8)` | `(unique, 0x10000755, 8), (const, 0x12c, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x64e80c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100009b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x64e814` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x64e814` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x64e814` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x64e814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x64e814` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x64e814` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x64e814` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x64e814` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x64e814` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x64e814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000076d, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x64e818` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 307 | `0x64e818` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x64e820` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 309 | `0x64e820` | **CBRANCH** | `` | `(ram, 0x64e848, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 310 | `0x64e824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 311 | `0x64e828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 312 | `0x64e82c` | **CBRANCH** | `` | `(ram, 0x64e83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x64e834` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x100003c5, 4)` | Direct function call |
| 314 | `0x64e834` | **SUBPIECE** | `(unique, 0x100003c5, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x64e834` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x64e834` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x64e834` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x64e834` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x64e834` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x64e834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x64e834` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x64e834` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x64e834` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x64e834` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x64e834` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x64e834` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x64e834` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x64e834` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x64e834` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x64e834` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x64e834` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x64e834` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x64e834` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x64e834` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x64e834` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x64e834` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x64e834` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x64e834` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x64e834` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x64e834` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x64e834` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x64e834` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x64e834` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x64e834` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x64e834` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x64e834` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x64e834` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x64e838` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 360 | `0x64e838` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x64e838` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000775, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x64e83c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x64e83c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x64e83c` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x64e840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000685, 8)` | Direct function call |
| 408 | `0x64e840` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x64e840` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x64e840` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x64e840` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x64e840` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x64e840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x64e840` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x64e840` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x64e840` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x64e840` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x64e840` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x64e840` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x64e840` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x64e840` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x64e840` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x64e840` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x64e840` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x64e840` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x64e840` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x64e840` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x64e840` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x64e840` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x64e840` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x64e840` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x64e840` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x64e840` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x64e840` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x64e840` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x64e840` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x64e840` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x64e840` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x64e840` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x64e840` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x64e840` | **COPY** | `(unique, 0x10000685, 8)` | `(const, 0x85702b, 8)` | Direct copy/assignment of a value |
| 453 | `0x64e844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 454 | `0x64e844` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x64e844` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x64e844` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x64e844` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x64e844` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x64e844` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x64e844` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x64e844` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x64e844` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x64e844` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x64e844` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x64e844` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x64e844` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x64e844` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x64e844` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x64e844` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x64e844` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x64e844` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x64e844` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x64e844` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x64e844` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x64e844` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x64e844` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x64e844` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x64e844` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x64e844` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x64e844` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x64e844` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x64e844` | **CALLOTHER** | `(unique, 0x10001050, 8)` | `(const, 0x10000000, 4), (const, 0x60149c600064e844, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 488 | `0x64e844` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10001010, 8), (unique, 0x10001050,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 489 | `0x64e844` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x64e844` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x64e844` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x64e844` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x64e844` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x64e844` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x64e844` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x64e844` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x64e844` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x64e844` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x64e844` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x64e844` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x64e844` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x64e844` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x64e844` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x64e844` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x64e844` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x64e844` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x64e844` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x64e844` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x64e844` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x64e844` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x64e844` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x64e844` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x64e844` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x64e844` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x64e844` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x4e42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x64e848` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 521 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x64e848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x64e848` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x64e848` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x64e848` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x64e848` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x64e84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x140, 8)` | Integer inequality comparison (!=) |
| 566 | `0x64e850` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x64e854` | **CBRANCH** | `` | `(ram, 0x64e814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 568 | `0x64e898` | **COPY** | `(ram, 0xd45aec, 4)` | `(ram, 0xcdc518, 4)` | Direct copy/assignment of a value |
| 569 | `0x64e8b0` | **COPY** | `(ram, 0xd45af4, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 570 | `0x64e8c8` | **COPY** | `(ram, 0xd45af8, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 571 | `0x64e8dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc520, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 572 | `0x64e8f8` | **COPY** | `(ram, 0xd445a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 573 | `0x64e904` | **COPY** | `(ram, 0xd44aa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 574 | `0x64e90c` | **COPY** | `(ram, 0xd45afc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 575 | `0x64e918` | **PIECE** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b4, 4), (ram, 0xd436b0, 4)` | Concatenate two values into a larger one |
| 576 | `0x64e918` | **COPY** | `(ram, 0xd436b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 577 | `0x64e918` | **COPY** | `(ram, 0xd436b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 578 | `0x64e91c` | **COPY** | `(ram, 0xd436b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 579 | `0x64e920` | **COPY** | `(ram, 0xd4459c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x64e924` | **COPY** | `(ram, 0xd43850, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 581 | `0x64e928` | **COPY** | `(ram, 0xd44d34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 582 | `0x64e92c` | **COPY** | `(ram, 0xd44ec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 583 | `0x64e930` | **COPY** | `(ram, 0xd45ae8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 584 | `0x64e934` | **COPY** | `(ram, 0xd449a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 585 | `0x64e938` | **COPY** | `(ram, 0xd449c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 586 | `0x64e93c` | **COPY** | `(ram, 0xd449e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 587 | `0x64e940` | **COPY** | `(ram, 0xd44a04, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 588 | `0x64e944` | **COPY** | `(ram, 0xd44a24, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 589 | `0x64e948` | **COPY** | `(ram, 0xd44a44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 590 | `0x64e94c` | **COPY** | `(ram, 0xd44a64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 591 | `0x64e950` | **COPY** | `(ram, 0xd44a84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 592 | `0x64e968` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000080d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 593 | `0x64e968` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x64e968` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x64e968` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x64e968` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x64e968` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x64e968` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x64e968` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x64e968` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x64e968` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x64e968` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x64e968` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x64e968` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x64e968` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x64e968` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x64e968` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x64e968` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x64e968` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x64e968` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x64e968` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x64e968` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x64e968` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x64e968` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x64e968` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x64e968` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x64e968` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x64e968` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x64e968` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x64e968` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x64e968` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x64e968` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x64e968` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(register, 0x108, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x64e968` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x64e968` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x64e968` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(const, 0x0, 8), (const, 0xd444d4, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x64e97c` | **CALL** | `` | `(ram, 0x31fea0, 8), (unique, 0x10000785, 8), (const, 0x3dcccccd, 4)` | Direct function call |
| 639 | `0x64e97c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x64e97c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x64e97c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x64e97c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x64e97c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x64e97c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x64e97c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x64e97c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x64e97c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x64e97c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x64e97c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x64e97c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x64e97c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x64e97c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x64e97c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x64e97c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x64e97c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x64e97c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x64e97c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x64e97c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x64e97c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x64e97c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x64e97c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x64e97c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x64e97c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x64e97c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x64e97c` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x64e984` | **CALL** | `` | `(ram, 0x3306d0, 8), (const, 0x0, 1)` | Direct function call |
| 685 | `0x64e984` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x64e984` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x64e984` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x64e984` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x64e984` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x64e984` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x64e984` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x64e984` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x64e984` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x64e984` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x64e984` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x64e984` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x64e984` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x64e984` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x64e984` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x64e984` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x64e984` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x64e984` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x64e984` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x64e984` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x64e984` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x64e984` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x64e984` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x64e984` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x64e984` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x64e984` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x64e984` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x64e984` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x64e984` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x64e984` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x64e984` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x64e984` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x64e984` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x64e98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 730 | `0x64e98c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x64e98c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x64e98c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x64e98c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x64e98c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x64e98c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x64e98c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x64e98c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x64e98c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x64e98c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x64e98c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x64e98c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x64e98c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x64e98c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x64e98c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x64e98c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x64e98c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x64e98c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x64e98c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x64e98c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x64e98c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x64e98c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x64e98c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x64e98c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x64e98c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x64e98c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x64e9a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 775 | `0x64e9a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 776 | `0x64e9a8` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x64e9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x64e9b4` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x64e9b4` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000079d, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x64e9b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 781 | `0x64e9b8` | **CBRANCH** | `` | `(ram, 0x64e9c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 782 | `0x64e9bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ed, 8)` | Load value from memory address |
| 783 | `0x64e9bc` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x64e9c0` | **BRANCH** | `` | `(ram, 0x64e9c8, 1)` | Unconditional jump to target address |
| 785 | `0x64e9c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 786 | `0x64e9c8` | **CALL** | `` | `(ram, 0x330950, 8), (register, 0x4000, 8)` | Direct function call |
| 787 | `0x64e9c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x64e9c8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x64e9c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x64e9c8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x64e9c8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x64e9c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x64e9c8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x64e9c8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x64e9c8` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x64e9c8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x64e9c8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x64e9c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x64e9c8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x64e9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 833 | `0x64e9cc` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x64e9cc` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x64e9cc` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000f70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x64e9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fd8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x64e9d4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001150, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 838 | `0x64e9d4` | **CAST** | `(unique, 0x10001150, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 839 | `0x64e9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001158, 8)` | Store value to memory address |
| 840 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x64e9d8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x64e9d8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x64e9d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x64e9d8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x64e9d8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x64e9d8` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x64e9d8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x64e9d8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x64e9d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x64e9d8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x64e9d8` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x64e9d8` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x64e9d8` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(unique, 0x10000f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x64e9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fe8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x64e9d8` | **CAST** | `(unique, 0x10001158, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 876 | `0x64e9dc` | **CALL** | `` | `(ram, 0x326750, 8), (register, 0x4000, 8)` | Direct function call |
| 877 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x64e9dc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x64e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x64e9dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x64e9dc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x64e9dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x64e9dc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x64e9dc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x64e9dc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x64e9dc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x64e9dc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x64e9dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x64e9dc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x64e9e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 922 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x64e9e4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x64e9e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x64e9e4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x64e9e4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x64e9e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x64e9e4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x64e9e4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x64e9e4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x64e9e4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x64e9e4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x64e9e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x64e9e4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x64e9e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 967 | `0x64e9e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x64e9f0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise OR |
| 969 | `0x64e9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 970 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x64e9f4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x64e9f4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x64e9f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x64e9f4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x64e9f4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x64e9f4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x64e9f4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x64e9f4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x64e9f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x64e9f4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x64e9f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x64ea04` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x40a8, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1003 | `0x64ea04` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x64ea04` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x64ea04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x64ea04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x64ea04` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x64ea04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x64ea04` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x64ea04` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x64ea04` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x64ea04` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x64ea04` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x64ea04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x64ea04` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x64ea04` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x64ea04` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x64ea04` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x64ea04` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x64ea04` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x64ea04` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x64ea04` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x64ea04` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x64ea04` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x64ea04` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x64ea04` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x64ea04` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x64ea04` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x64ea24` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000078d, 8), (unique, 0x1000068d, 8),...` | Direct function call |
| 1048 | `0x64ea24` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x64ea24` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x64ea24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x64ea24` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x64ea24` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x64ea24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x64ea24` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x64ea24` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x64ea24` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x64ea24` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x64ea24` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x64ea24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x64ea24` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x64ea24` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x64ea24` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x64ea24` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x64ea24` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x64ea24` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x64ea24` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x64ea24` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x64ea24` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x64ea24` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x64ea24` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x64ea24` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x64ea24` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x64ea24` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x64ea24` | **COPY** | `(unique, 0x1000068d, 8)` | `(const, 0x85702f, 8)` | Direct copy/assignment of a value |
| 1093 | `0x64ea24` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x64ea24` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x64ea30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb18, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x64ea34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb1c, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x64ea40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3231d0, 8), (ram, 0xca8930, 8), (unique, 0x10000795, 8), (uni...` | Direct function call |
| 1098 | `0x64ea40` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x64ea40` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x64ea40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x64ea40` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x64ea40` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x64ea40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x64ea40` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x64ea40` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x64ea40` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x64ea40` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x64ea40` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x64ea40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x64ea40` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x64ea40` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x64ea40` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x64ea40` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x64ea40` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x64ea40` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x64ea40` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x64ea40` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x64ea40` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x64ea40` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x64ea40` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x64ea40` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x64ea40` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x64ea40` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x64ea40` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x64ea44` | **CBRANCH** | `` | `(ram, 0x64eacc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x64ea50` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xb, 4)` | Left bit shift |
| 1145 | `0x64ea54` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xb, 4)` | Left bit shift |
| 1146 | `0x64ea54` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x64ea5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1148 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(unique, 0x4fd00, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(unique, 0x4fd00, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x64ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x64ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x64ea5c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x64ea5c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x64ea5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x64ea5c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x64ea5c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x64ea5c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x64ea5c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x64ea5c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x64ea5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x64ea5c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x64ea74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x1000...` | Direct function call |
| 1193 | `0x64ea74` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x64ea74` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x64ea74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x64ea74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x64ea74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x64ea74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x64ea74` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x64ea74` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x64ea74` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x64ea74` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x64ea74` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x64ea74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x64ea74` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x64ea74` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x64ea74` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x64ea74` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x64ea74` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x64ea74` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x64ea74` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x64ea74` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x64ea74` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x64ea74` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x64ea74` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x64ea74` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x64ea74` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x64ea74` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x64ea74` | **COPY** | `(unique, 0x10000675, 8)` | `(const, 0x84852e, 8)` | Direct copy/assignment of a value |
| 1238 | `0x64ea80` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffb18...` | Direct function call |
| 1239 | `0x64ea80` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x64ea80` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x64ea80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x64ea80` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x64ea80` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x64ea80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x64ea80` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x64ea80` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x64ea80` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x64ea80` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x64ea80` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x64ea80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x64ea80` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x64ea80` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x64ea80` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x64ea80` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x64ea80` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x64ea80` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x64ea80` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x64ea80` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x64ea80` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x64ea80` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x64ea80` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x64ea80` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x64ea80` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x64ea80` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x64ea90` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (st...` | Direct function call |
| 1284 | `0x64ea90` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x64ea90` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x64ea90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x64ea90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x64ea90` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x64ea90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x64ea90` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x64ea90` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x64ea90` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x64ea90` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x64ea90` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x64ea90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x64ea90` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x64ea90` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x64ea90` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x64ea90` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x64ea90` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x64ea90` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x64ea90` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x64ea90` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x64ea90` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x64ea90` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x64ea90` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x64ea90` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x64ea90` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x64ea90` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x64ea9c` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1329 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x64ea9c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x64ea9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x64ea9c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x64ea9c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x64ea9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x64ea9c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x64ea9c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x64ea9c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x64ea9c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x64ea9c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x64ea9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x64ea9c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x64eab4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1374 | `0x64eab8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1375 | `0x64eac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6f, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x64eac8` | **BRANCH** | `` | `(ram, 0x64ee00, 1)` | Unconditional jump to target address |
| 1377 | `0x64eac8` | **COPY** | `(unique, 0x100010a8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1378 | `0x64eac8` | **COPY** | `(unique, 0x100010dc, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 1379 | `0x64eac8` | **COPY** | `(unique, 0x10001124, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1380 | `0x64eacc` | **CALL** | `` | `(ram, 0x64f3e8, 8)` | Direct function call |
| 1381 | `0x64eacc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x64eacc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x64eacc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x64eacc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x64eacc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x64eacc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x64eacc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x64eacc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x64eacc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x64eacc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x64eacc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x64eacc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x64eacc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x64eacc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x64eacc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x64eacc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x64eacc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x64eacc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x64eacc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x64eacc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x64eacc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x64eacc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x64eacc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x64eacc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x64eacc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x64eacc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x64ead0` | **BRANCH** | `` | `(ram, 0x64f3a8, 1)` | Unconditional jump to target address |
| 1424 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x64ead4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x64ead4` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x64eae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x64eae8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd4459c, 4)` | Sign-extend integer to a larger bit-width |
| 1470 | `0x64eaf0` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(const, 0x0, 8), (const, 0xd445a4, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x64eaf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000855, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1472 | `0x64eaf4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10001215, 8), (unique, 0x23700, 8)` | Direct function call |
| 1473 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x64eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x64eaf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x64eaf4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x64eaf4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x64eaf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x64eaf4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x64eaf4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x64eaf4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x64eaf4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x64eaf4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x64eaf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x64eaf4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x64eaf4` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1518 | `0x64eaf8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd4459c, 4)` | Sign-extend integer to a larger bit-width |
| 1519 | `0x64eb00` | **SUBPIECE** | `(stack, 0xfffffffffffffb20, 4)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1520 | `0x64eb10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd4459c, 4), (const, 0x1, 4)` | Integer addition |
| 1521 | `0x64eb14` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1522 | `0x64eb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000121d, 4)` | Store value to memory address |
| 1523 | `0x64eb18` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x64eb18` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x64eb18` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x64eb18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x64eb18` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x64eb18` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x64eb18` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x64eb18` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x64eb18` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x64eb18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x64eb18` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x64eb18` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x64eb18` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x64eb18` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x64eb18` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x64eb18` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x64eb18` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x64eb18` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x64eb18` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x64eb18` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x64eb18` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x64eb18` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x64eb18` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x64eb18` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(const, 0x0, 8), (const, 0xd447a4, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x64eb18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000085d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x64eb18` | **CAST** | `(unique, 0x1000121d, 4)` | `(stack, 0xfffffffffffffb20, 4)` | Type cast without changing bit representation |
| 1556 | `0x64eb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001221, 4)` | Store value to memory address |
| 1557 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x64eb2c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x64eb2c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x64eb2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x64eb2c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x64eb2c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x64eb2c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x64eb2c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x64eb2c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x64eb2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(unique, 0x22f00, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x64eb2c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x64eb2c` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(const, 0x0, 8), (const, 0xd448a4, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x64eb2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000865, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1590 | `0x64eb2c` | **CAST** | `(unique, 0x10001221, 4)` | `(stack, 0xfffffffffffffb14, 4)` | Type cast without changing bit representation |
| 1591 | `0x64eb30` | **BRANCH** | `` | `(ram, 0x64ee00, 1)` | Unconditional jump to target address |
| 1592 | `0x64eb30` | **COPY** | `(unique, 0x10001100, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 1593 | `0x64eb40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1595 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1596 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1597 | `0x64eb48` | **PIECE** | `(stack, 0xfffffffffffffb5e, 2)` | `(stack, 0xfffffffffffffb5f, 1), (stack, 0xfffffffffffffb5e, 1)` | Concatenate two values into a larger one |
| 1598 | `0x64eb48` | **PIECE** | `(stack, 0xfffffffffffffb5d, 3)` | `(stack, 0xfffffffffffffb5e, 2), (stack, 0xfffffffffffffb5d, 1)` | Concatenate two values into a larger one |
| 1599 | `0x64eb48` | **PIECE** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5d, 3), (stack, 0xfffffffffffffb5c, 1)` | Concatenate two values into a larger one |
| 1600 | `0x64eb48` | **PIECE** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb5c, 4), (stack, 0xfffffffffffffb58, 4)` | Concatenate two values into a larger one |
| 1601 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1602 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb5c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1603 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb5d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1604 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb5e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1605 | `0x64eb48` | **COPY** | `(stack, 0xfffffffffffffb5f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1606 | `0x64eb4c` | **COPY** | `(stack, 0xfffffffffffffb28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1607 | `0x64eb4c` | **COPY** | `(stack, 0xfffffffffffffb20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1608 | `0x64eb4c` | **COPY** | `(stack, 0xfffffffffffffb38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1609 | `0x64eb4c` | **COPY** | `(stack, 0xfffffffffffffb30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1610 | `0x64eb54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (unique, 0x100011cc, 8), (unique, 0x1000061d, 8)` | Direct function call |
| 1611 | `0x64eb54` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x64eb54` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x64eb54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x64eb54` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x64eb54` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x64eb54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x64eb54` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x64eb54` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x64eb54` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x64eb54` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x64eb54` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x64eb54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x64eb54` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x64eb54` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x64eb54` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x64eb54` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x64eb54` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x64eb54` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x64eb54` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x64eb54` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x64eb54` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x64eb54` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x64eb54` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x64eb54` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x64eb54` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x64eb54` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x64eb54` | **COPY** | `(unique, 0x1000061d, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 1656 | `0x64eb54` | **CAST** | `(unique, 0x100011cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1657 | `0x64eb5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x64eb64` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 1659 | `0x64eb64` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x64eb64` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x64eb64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x64eb64` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x64eb64` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x64eb64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x64eb64` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x64eb64` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x64eb64` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x64eb64` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x64eb64` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x64eb64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x64eb64` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x64eb64` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x64eb64` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x64eb64` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x64eb64` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x64eb64` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x64eb64` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x64eb64` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x64eb64` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x64eb64` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x64eb64` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x64eb64` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x64eb64` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x64eb64` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x64eb70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000625, 8)` | Direct function call |
| 1704 | `0x64eb70` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x64eb70` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x64eb70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x64eb70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x64eb70` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x64eb70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x64eb70` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x64eb70` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x64eb70` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x64eb70` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x64eb70` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x64eb70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x64eb70` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x64eb70` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x64eb70` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x64eb70` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x64eb70` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x64eb70` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x64eb70` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x64eb70` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x64eb70` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x64eb70` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x64eb70` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x64eb70` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x64eb70` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x64eb70` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x64eb70` | **COPY** | `(unique, 0x10000625, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 1749 | `0x64eb74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1750 | `0x64eb74` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x64eb74` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x64eb74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x64eb74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x64eb74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x64eb74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x64eb74` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x64eb74` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x64eb74` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x64eb74` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x64eb74` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x64eb74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x64eb74` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x64eb74` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x64eb74` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x64eb74` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x64eb74` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x64eb74` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x64eb74` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x64eb74` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x64eb74` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x64eb74` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x64eb74` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x64eb74` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x64eb74` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x64eb74` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x64eb84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000062d, 8)` | Direct function call |
| 1795 | `0x64eb84` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x64eb84` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x64eb84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x64eb84` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x64eb84` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x64eb84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x64eb84` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x64eb84` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x64eb84` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x64eb84` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x64eb84` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x64eb84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x64eb84` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x64eb84` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x64eb84` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x64eb84` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x64eb84` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x64eb84` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x64eb84` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x64eb84` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x64eb84` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x64eb84` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x64eb84` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x64eb84` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x64eb84` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x64eb84` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x64eb84` | **COPY** | `(unique, 0x1000062d, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 1840 | `0x64eb88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1841 | `0x64eb88` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x64eb88` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x64eb88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x64eb88` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x64eb88` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x64eb88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x64eb88` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x64eb88` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x64eb88` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x64eb88` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x64eb88` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x64eb88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x64eb88` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x64eb88` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x64eb88` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x64eb88` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x64eb88` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x64eb88` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x64eb88` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x64eb88` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x64eb88` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x64eb88` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x64eb88` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x64eb88` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x64eb88` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x64eb88` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x64eb98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000635, 8)` | Direct function call |
| 1886 | `0x64eb98` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x64eb98` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x64eb98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x64eb98` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x64eb98` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x64eb98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x64eb98` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x64eb98` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x64eb98` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x64eb98` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x64eb98` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x64eb98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x64eb98` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x64eb98` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x64eb98` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x64eb98` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x64eb98` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x64eb98` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x64eb98` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x64eb98` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x64eb98` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x64eb98` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x64eb98` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x64eb98` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x64eb98` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x64eb98` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x64eb98` | **COPY** | `(unique, 0x10000635, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 1931 | `0x64eb9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1932 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x64eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x64eb9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x64eb9c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x64eb9c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x64eb9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x64eb9c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x64eb9c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x64eb9c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x64eb9c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x64eb9c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x64eb9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x64eb9c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x64ebac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000063d, 8)` | Direct function call |
| 1977 | `0x64ebac` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x64ebac` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x64ebac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x64ebac` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x64ebac` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x64ebac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x64ebac` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x64ebac` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x64ebac` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x64ebac` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x64ebac` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x64ebac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x64ebac` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x64ebac` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x64ebac` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x64ebac` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x64ebac` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x64ebac` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x64ebac` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x64ebac` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x64ebac` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x64ebac` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x64ebac` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x64ebac` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x64ebac` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x64ebac` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x64ebac` | **COPY** | `(unique, 0x1000063d, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 2022 | `0x64ebb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x64ebbc` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100011d4, 8), (register, 0x4000, 8), (...` | Direct function call |
| 2024 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x64ebbc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x64ebbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x64ebbc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x64ebbc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x64ebbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x64ebbc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x64ebbc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x64ebbc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x64ebbc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x64ebbc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x64ebbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x64ebbc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x64ebbc` | **CAST** | `(unique, 0x100011d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2069 | `0x64ebc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000645, 8)` | Direct function call |
| 2070 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x64ebc8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x64ebc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x64ebc8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x64ebc8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x64ebc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x64ebc8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x64ebc8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x64ebc8` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x64ebc8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x64ebc8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x64ebc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x64ebc8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x64ebc8` | **COPY** | `(unique, 0x10000645, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 2115 | `0x64ebcc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2116 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x64ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x64ebcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x64ebcc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x64ebcc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x64ebcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x64ebcc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x64ebcc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x64ebcc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x64ebcc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x64ebcc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x64ebcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x64ebcc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x64ebd8` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2161 | `0x64ebdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000064d, 8)` | Direct function call |
| 2162 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x64ebdc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x64ebdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x64ebdc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x64ebdc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x64ebdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x64ebdc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x64ebdc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x64ebdc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x64ebdc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x64ebdc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x64ebdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x64ebdc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x64ebdc` | **COPY** | `(unique, 0x1000064d, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 2207 | `0x64ebe0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2208 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x64ebe0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x64ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x64ebe0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x64ebe0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x64ebe0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x64ebe0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x64ebe0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x64ebe0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x64ebe0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x64ebe0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x64ebe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x64ebe0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x64ebec` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2253 | `0x64ebf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000655, 8)` | Direct function call |
| 2254 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x64ebf0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x64ebf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x64ebf0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x64ebf0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x64ebf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x64ebf0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x64ebf0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x64ebf0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x64ebf0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x64ebf0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x64ebf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x64ebf0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x64ebf0` | **COPY** | `(unique, 0x10000655, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 2299 | `0x64ebf4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2300 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x64ebf4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x64ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x64ebf4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x64ebf4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x64ebf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x64ebf4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x64ebf4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x64ebf4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x64ebf4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x64ebf4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x64ebf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x64ebf4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x64ec00` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2345 | `0x64ec04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000065d, 8)` | Direct function call |
| 2346 | `0x64ec04` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x64ec04` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x64ec04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x64ec04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x64ec04` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x64ec04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x64ec04` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x64ec04` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x64ec04` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x64ec04` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x64ec04` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x64ec04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x64ec04` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x64ec04` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x64ec04` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x64ec04` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x64ec04` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x64ec04` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x64ec04` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x64ec04` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x64ec04` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x64ec04` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x64ec04` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x64ec04` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x64ec04` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x64ec04` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x64ec04` | **COPY** | `(unique, 0x1000065d, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 2391 | `0x64ec08` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2392 | `0x64ec08` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x64ec08` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x64ec08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x64ec08` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x64ec08` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x64ec08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x64ec08` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x64ec08` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x64ec08` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x64ec08` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x64ec08` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x64ec08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x64ec08` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x64ec08` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x64ec08` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x64ec08` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x64ec08` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x64ec08` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x64ec08` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x64ec08` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x64ec08` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x64ec08` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x64ec08` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x64ec08` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x64ec08` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x64ec08` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x64ec14` | **FLOAT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2437 | `0x64ec18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000665, 8)` | Direct function call |
| 2438 | `0x64ec18` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x64ec18` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x64ec18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x64ec18` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x64ec18` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x64ec18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x64ec18` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x64ec18` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x64ec18` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x64ec18` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x64ec18` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x64ec18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x64ec18` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x64ec18` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x64ec18` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x64ec18` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x64ec18` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x64ec18` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x64ec18` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x64ec18` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x64ec18` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x64ec18` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x64ec18` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x64ec18` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x64ec18` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x64ec18` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x64ec18` | **COPY** | `(unique, 0x10000665, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 2483 | `0x64ec1c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2484 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x64ec1c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x64ec1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x64ec1c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x64ec1c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x64ec1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x64ec1c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x64ec1c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x64ec1c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x64ec1c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x64ec1c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x64ec1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x64ec1c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x64ec28` | **FLOAT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2529 | `0x64ec2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000066d, 8)` | Direct function call |
| 2530 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x64ec2c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x64ec2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x64ec2c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x64ec2c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x64ec2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x64ec2c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x64ec2c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x64ec2c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x64ec2c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x64ec2c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x64ec2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x64ec2c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x64ec2c` | **COPY** | `(unique, 0x1000066d, 8)` | `(const, 0x844288, 8)` | Direct copy/assignment of a value |
| 2575 | `0x64ec30` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 2576 | `0x64ec30` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x64ec30` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x64ec30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x64ec30` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x64ec30` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x64ec30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x64ec30` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x64ec30` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x64ec30` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x64ec30` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x64ec30` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x64ec30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x64ec30` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x64ec30` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x64ec30` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x64ec30` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x64ec30` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x64ec30` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x64ec30` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x64ec30` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x64ec30` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x64ec30` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x64ec30` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x64ec30` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x64ec30` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x64ec30` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x64ec44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x64ec4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45ae8, 4)` | Sign-extend integer to a larger bit-width |
| 2622 | `0x64ec58` | **FLOAT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2623 | `0x64ec64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2624 | `0x64ec64` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x64ec64` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x64ec64` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x64ec64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x64ec64` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x64ec64` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x64ec64` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x64ec64` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x64ec64` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x64ec64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x64ec64` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x64ec64` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x64ec64` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x64ec64` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x64ec64` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x64ec64` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x64ec64` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x64ec64` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x64ec64` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x64ec64` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x64ec64` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x64ec64` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x64ec64` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x64ec64` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x64ec64` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x64ec64` | **PTRADD** | `(unique, 0x10000ddd, 8)` | `(unique, 0x100008f5, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2657 | `0x64ec64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ddd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2658 | `0x64ec6c` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x64ec6c` | **PTRADD** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000925, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2660 | `0x64ec6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ded, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x64ec70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2662 | `0x64ec70` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x64ec70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x64ec70` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x64ec70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x64ec70` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x64ec70` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x64ec70` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x64ec70` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x64ec70` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x64ec70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x64ec70` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x64ec70` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x64ec70` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x64ec70` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x64ec70` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x64ec70` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x64ec70` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x64ec70` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x64ec70` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x64ec70` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x64ec70` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x64ec70` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x64ec70` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x64ec70` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x64ec70` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x64ec70` | **PTRADD** | `(unique, 0x10000dfd, 8)` | `(unique, 0x100008e5, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2695 | `0x64ec70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dfd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2696 | `0x64ec74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2697 | `0x64ec74` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x64ec74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x64ec74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x64ec74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x64ec74` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x64ec74` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x64ec74` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x64ec74` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x64ec74` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x64ec74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x64ec74` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x64ec74` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x64ec74` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x64ec74` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x64ec74` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x64ec74` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x64ec74` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x64ec74` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x64ec74` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x64ec74` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x64ec74` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x64ec74` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x64ec74` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x64ec74` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x64ec74` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2729 | `0x64ec74` | **PTRADD** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000905, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2730 | `0x64ec74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2731 | `0x64ec7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2732 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x64ec7c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x64ec7c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x64ec7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x64ec7c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x64ec7c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x64ec7c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x64ec7c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x64ec7c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x64ec7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x64ec7c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x64ec7c` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x64ec7c` | **PTRADD** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000915, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2765 | `0x64ec7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e1d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2766 | `0x64ec80` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100011dc, 8)` | Direct function call |
| 2767 | `0x64ec80` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x64ec80` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x64ec80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x64ec80` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x64ec80` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x64ec80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x64ec80` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x64ec80` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x64ec80` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x64ec80` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x64ec80` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x64ec80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x64ec80` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x64ec80` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x64ec80` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x64ec80` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x64ec80` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x64ec80` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x64ec80` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x64ec80` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x64ec80` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x64ec80` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x64ec80` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x64ec80` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x64ec80` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x64ec80` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x64ec80` | **CAST** | `(unique, 0x100011dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2812 | `0x64ec84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45ae8, 4)` | Sign-extend integer to a larger bit-width |
| 2813 | `0x64ec88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x64ec8c` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x64ec8c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100008dd, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2816 | `0x64ec90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 2817 | `0x64ec90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2818 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x64ec90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x64ec90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x64ec90` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x64ec90` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x64ec90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x64ec90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x64ec90` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x64ec90` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x64ec90` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x64ec90` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x64ec90` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x64ec90` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x64ec90` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x64ec90` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x64ec90` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x64ec90` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x64ec90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x64ec90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x64ec90` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x64ec90` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x64ec90` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x64ec90` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x64ec90` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x64ec90` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x64ec90` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x64ec90` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x64ec90` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x64ec90` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x64ec90` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x64ec90` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x64ec90` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x64ec90` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x64ec90` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x64ec90` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x64ec90` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x64ec90` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x64ec90` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x64ec90` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x64ec90` | **PTRADD** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000935, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2883 | `0x64ec90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e2d, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x64ec90` | **PTRADD** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000945, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2885 | `0x64ec90` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000e3d, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x64ec94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5140, 4)` | Store value to memory address |
| 2887 | `0x64ec94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4)` | Store value to memory address |
| 2888 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x64ec94` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x64ec94` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x64ec94` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x64ec94` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x64ec94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x64ec94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x64ec94` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x64ec94` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x64ec94` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x64ec94` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x64ec94` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x64ec94` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x64ec94` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x64ec94` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x64ec94` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x64ec94` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x64ec94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x64ec94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x64ec94` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x64ec94` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x64ec94` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x64ec94` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x64ec94` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x64ec94` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x64ec94` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x64ec94` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x64ec94` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x64ec94` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x64ec94` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x64ec94` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x64ec94` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x64ec94` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x64ec94` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x64ec94` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x64ec94` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x64ec94` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x64ec94` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x64ec94` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x64ec94` | **PTRADD** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000955, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2953 | `0x64ec94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e4d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x64ec94` | **PTRADD** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000965, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2955 | `0x64ec94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000e5d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2956 | `0x64ec98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5180, 4)` | Store value to memory address |
| 2957 | `0x64ec98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 2958 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x64ec98` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x64ec98` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x64ec98` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x64ec98` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x64ec98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x64ec98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x64ec98` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x64ec98` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x64ec98` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x64ec98` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x64ec98` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x64ec98` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x64ec98` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x64ec98` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x64ec98` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x64ec98` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x64ec98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x64ec98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x64ec98` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x64ec98` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x64ec98` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x64ec98` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x64ec98` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x64ec98` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x64ec98` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x64ec98` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x64ec98` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x64ec98` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x64ec98` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x64ec98` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x64ec98` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x64ec98` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x64ec98` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x64ec98` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x64ec98` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x64ec98` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x64ec98` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 3021 | `0x64ec98` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 3022 | `0x64ec98` | **PTRADD** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000975, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3023 | `0x64ec98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e6d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3024 | `0x64ec98` | **PTRADD** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000985, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3025 | `0x64ec98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000e7d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x64ec9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001058, 8), (const, 0x0, 1)` | Store value to memory address |
| 3027 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x64ec9c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x64ec9c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x64ec9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x64ec9c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x64ec9c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x64ec9c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x64ec9c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x64ec9c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x64ec9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x64ec9c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x64ec9c` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 3059 | `0x64ec9c` | **PTRADD** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000995, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3060 | `0x64ec9c` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x10000e8d, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x64ec9c` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(unique, 0x10000e8d, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 3062 | `0x64ec9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001060, 8), (const, 0x0, 1)` | Store value to memory address |
| 3063 | `0x64eca0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100011e4, 8), (unique, 0x23700, 8)` | Direct function call |
| 3064 | `0x64eca0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x64eca0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x64eca0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x64eca0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x64eca0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x64eca0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x64eca0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x64eca0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x64eca0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x64eca0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x64eca0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x64eca0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x64eca0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x64eca0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x64eca0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x64eca0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x64eca0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x64eca0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x64eca0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x64eca0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x64eca0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x64eca0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x64eca0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x64eca0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x64eca0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x64eca0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x64eca0` | **PTRSUB** | `(unique, 0x100011e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3109 | `0x64eca8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 3110 | `0x64ecac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1, 4)` | Integer addition |
| 3111 | `0x64ecb8` | **BRANCH** | `` | `(ram, 0x64ee00, 1)` | Unconditional jump to target address |
| 3112 | `0x64ecb8` | **COPY** | `(unique, 0x100010f0, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3113 | `0x64ecc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x64eccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (unique, 0x10001204, 8), (unique, 0x100006cd, 8)` | Direct function call |
| 3115 | `0x64eccc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x64eccc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x64eccc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x64eccc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x64eccc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x64eccc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x64eccc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x64eccc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x64eccc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x64eccc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x64eccc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x64eccc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x64eccc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x64eccc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x64eccc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x64eccc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x64eccc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x64eccc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x64eccc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x64eccc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x64eccc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x64eccc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x64eccc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x64eccc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x64eccc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x64eccc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x64eccc` | **COPY** | `(unique, 0x100006cd, 8)` | `(const, 0x85706d, 8)` | Direct copy/assignment of a value |
| 3160 | `0x64eccc` | **CAST** | `(unique, 0x10001204, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3161 | `0x64ecd0` | **CALL** | `` | `(ram, 0x3212e0, 8), (register, 0x4000, 8)` | Direct function call |
| 3162 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x64ecd0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x64ecd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x64ecd0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x64ecd0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x64ecd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x64ecd0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x64ecd0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x64ecd0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x64ecd0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x64ecd0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x64ecd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x64ecd0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x64ecd4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3207 | `0x64ecdc` | **BRANCH** | `` | `(ram, 0x64ee00, 1)` | Unconditional jump to target address |
| 3208 | `0x64ecdc` | **COPY** | `(unique, 0x100010fc, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3209 | `0x64ece4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x64ece8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x64ecec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 3212 | `0x64ecf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb14, 8)` | Pointer subtraction or struct field offset access |
| 3213 | `0x64ecfc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100011f4, 8), (unique, 0x100006fd, 8),...` | Direct function call |
| 3214 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x64ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x64ecfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x64ecfc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x64ecfc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x64ecfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x64ecfc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x64ecfc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x64ecfc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x64ecfc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x64ecfc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x64ecfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x64ecfc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x64ecfc` | **COPY** | `(unique, 0x100006fd, 8)` | `(const, 0x857079, 8)` | Direct copy/assignment of a value |
| 3259 | `0x64ecfc` | **CAST** | `(unique, 0x100011f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3260 | `0x64ed0c` | **SUBPIECE** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3261 | `0x64ed10` | **SUBPIECE** | `(stack, 0xfffffffffffffb20, 4)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3262 | `0x64ed18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd44d34, 4)` | Sign-extend integer to a larger bit-width |
| 3263 | `0x64ed28` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 3264 | `0x64ed2c` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(const, 0x0, 8), (const, 0xd44aa8, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x64ed2c` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000086d, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3266 | `0x64ed30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd44d34, 4), (const, 0x1, 4)` | Integer addition |
| 3267 | `0x64ed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f90, 8), (stack, 0xfffffffffffffb4...` | Store value to memory address |
| 3268 | `0x64ed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100011fc, 4)` | Store value to memory address |
| 3269 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x64ed34` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x64ed34` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x64ed34` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x64ed34` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x64ed34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x64ed34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x64ed34` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x64ed34` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x64ed34` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x64ed34` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x64ed34` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x64ed34` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x64ed34` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x64ed34` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x64ed34` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x64ed34` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x64ed34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x64ed34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x64ed34` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x64ed34` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x64ed34` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x64ed34` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x64ed34` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x64ed34` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x64ed34` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x64ed34` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x64ed34` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x64ed34` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x64ed34` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x64ed34` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x64ed34` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x64ed34` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x64ed34` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x64ed34` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x64ed34` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x64ed34` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x64ed34` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(const, 0x0, 8), (const, 0xd44aa8, 8)` | Pointer subtraction or struct field offset access |
| 3330 | `0x64ed34` | **PTRADD** | `(unique, 0x10000e9d, 8)` | `(unique, 0x10000875, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3331 | `0x64ed34` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000e9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3332 | `0x64ed34` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x64ed34` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000ea5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3334 | `0x64ed34` | **CAST** | `(unique, 0x100011fc, 4)` | `(stack, 0xfffffffffffffb20, 4)` | Type cast without changing bit representation |
| 3335 | `0x64ed38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001200, 4)` | Store value to memory address |
| 3336 | `0x64ed38` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x64ed38` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x64ed38` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x64ed38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x64ed38` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x64ed38` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x64ed38` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x64ed38` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x64ed38` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x64ed38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x64ed38` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x64ed38` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x64ed38` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x64ed38` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x64ed38` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x64ed38` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x64ed38` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x64ed38` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x64ed38` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x64ed38` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x64ed38` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x64ed38` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x64ed38` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x64ed38` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x64ed38` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x64ed38` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x64ed38` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x64ed38` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x64ed38` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x64ed38` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x64ed38` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(const, 0x0, 8), (const, 0xd44aa8, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x64ed38` | **PTRADD** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000885, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3368 | `0x64ed38` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000eb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x64ed38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3370 | `0x64ed38` | **CAST** | `(unique, 0x10001200, 4)` | `(stack, 0xfffffffffffffb14, 4)` | Type cast without changing bit representation |
| 3371 | `0x64ed44` | **BRANCH** | `` | `(ram, 0x64ee00, 1)` | Unconditional jump to target address |
| 3372 | `0x64ed44` | **COPY** | `(unique, 0x100010f8, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3373 | `0x64ed4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x64ed50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x64ed54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb14, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x64ed58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb10, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x64ed5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x64ed68` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100011ec, 8), (unique, 0x10000705, 8),...` | Direct function call |
| 3379 | `0x64ed68` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x64ed68` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x64ed68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x64ed68` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x64ed68` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x64ed68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x64ed68` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x64ed68` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x64ed68` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x64ed68` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x64ed68` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x64ed68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x64ed68` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x64ed68` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x64ed68` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x64ed68` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x64ed68` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x64ed68` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x64ed68` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x64ed68` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x64ed68` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x64ed68` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x64ed68` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x64ed68` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x64ed68` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x64ed68` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x64ed68` | **COPY** | `(unique, 0x10000705, 8)` | `(const, 0x857082, 8)` | Direct copy/assignment of a value |
| 3424 | `0x64ed68` | **CAST** | `(unique, 0x100011ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3425 | `0x64ed78` | **SUBPIECE** | `(stack, 0xfffffffffffffb20, 4)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3426 | `0x64ed84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd44ec8, 4)` | Sign-extend integer to a larger bit-width |
| 3427 | `0x64ed90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 3428 | `0x64ed94` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(const, 0x0, 8), (const, 0xd44ecc, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x64ed94` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008a5, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3430 | `0x64ed98` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(const, 0x0, 8), (const, 0xd44ecc, 8)` | Pointer subtraction or struct field offset access |
| 3431 | `0x64ed98` | **PTRADD** | `(unique, 0x10000ecd, 8)` | `(unique, 0x100008cd, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3432 | `0x64ed98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ecd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3433 | `0x64ed9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa8, 8), (stack, 0xfffffffffffffb2...` | Store value to memory address |
| 3434 | `0x64ed9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffb14, 4)` | Store value to memory address |
| 3435 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x64ed9c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x64ed9c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x64ed9c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x64ed9c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x64ed9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x64ed9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x64ed9c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x64ed9c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x64ed9c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x64ed9c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x64ed9c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x64ed9c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x64ed9c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x64ed9c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x64ed9c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x64ed9c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x64ed9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x64ed9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x64ed9c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x64ed9c` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(const, 0x0, 8), (const, 0xd44ecc, 8)` | Pointer subtraction or struct field offset access |
| 3498 | `0x64ed9c` | **PTRADD** | `(unique, 0x10000edd, 8)` | `(unique, 0x100008ad, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3499 | `0x64ed9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000edd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3500 | `0x64ed9c` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x64eda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb10, 4)` | Store value to memory address |
| 3502 | `0x64eda0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x64eda0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x64eda0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x64eda0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x64eda0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x64eda0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x64eda0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x64eda0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x64eda0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x64eda0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x64eda0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x64eda0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x64eda0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x64eda0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x64eda0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x64eda0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x64eda0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x64eda0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x64eda0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x64eda0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x64eda0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x64eda0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x64eda0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x64eda0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x64eda0` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(const, 0x0, 8), (const, 0xd44ecc, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x64eda0` | **PTRADD** | `(unique, 0x10000eed, 8)` | `(unique, 0x100008bd, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3535 | `0x64eda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3536 | `0x64eda4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3537 | `0x64eda4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x64eda4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x64eda4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x64eda4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x64eda4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x64eda4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x64eda4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x64eda4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x64eda4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x64eda4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x64eda4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x64eda4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x64eda4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x64eda4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x64eda4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x64eda4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x64eda4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x64eda4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x64eda4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x64eda4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x64eda4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x64eda4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x64eda4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x64eda4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x64eda4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x64eda4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x64edac` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 3582 | `0x64edb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1, 4)` | Integer addition |
| 3583 | `0x64edbc` | **BRANCH** | `` | `(ram, 0x64ee00, 1)` | Unconditional jump to target address |
| 3584 | `0x64edbc` | **COPY** | `(unique, 0x100010f4, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3585 | `0x64edc0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3586 | `0x64edc4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 3587 | `0x64edc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3588 | `0x64edc8` | **CBRANCH** | `` | `(ram, 0x64ee00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3589 | `0x64edc8` | **INT_AND** | `(unique, 0x10000491, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 3590 | `0x64edc8` | **COPY** | `(unique, 0x100010e8, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3591 | `0x64edc8` | **COPY** | `(unique, 0x1000113c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3592 | `0x64edd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x64edd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x64eddc` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100011b8, 8), (unique, 0x1000073d, 8),...` | Direct function call |
| 3595 | `0x64eddc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x64eddc` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x64eddc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x64eddc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x64eddc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x64eddc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x64eddc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x64eddc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x64eddc` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x64eddc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x64eddc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x64eddc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x64eddc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x64eddc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x64eddc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x64eddc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x64eddc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x64eddc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x64eddc` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x64eddc` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x64eddc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x64eddc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x64eddc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x64eddc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x64eddc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x64eddc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x64eddc` | **COPY** | `(unique, 0x1000073d, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 3640 | `0x64eddc` | **CAST** | `(unique, 0x100011b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3641 | `0x64ede0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100011c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3642 | `0x64ede0` | **SUBPIECE** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3643 | `0x64ede0` | **CAST** | `(unique, 0x100011c0, 8)` | `(stack, 0xfffffffffffffb40, 8)` | Type cast without changing bit representation |
| 3644 | `0x64ede4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100011c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3645 | `0x64ede4` | **CBRANCH** | `` | `(ram, 0x64edfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3646 | `0x64ede4` | **CAST** | `(unique, 0x100011c8, 4)` | `(stack, 0xfffffffffffffb40, 4)` | Type cast without changing bit representation |
| 3647 | `0x64ede8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3648 | `0x64edf0` | **SUBPIECE** | `(stack, 0xfffffffffffffb44, 4)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3649 | `0x64edf0` | **PIECE** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb44, 4), (stack, 0xfffffffffffffb40, 4)` | Concatenate two values into a larger one |
| 3650 | `0x64edf0` | **COPY** | `(stack, 0xfffffffffffffb40, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 3651 | `0x64edf4` | **CALL** | `` | `(ram, 0x324b80, 8), (unique, 0x78c00, 4), (const, 0x0, 1)` | Direct function call |
| 3652 | `0x64edf4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x64edf4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x64edf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x64edf4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x64edf4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x64edf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x64edf4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x64edf4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x64edf4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x64edf4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x64edf4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x64edf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x64edf4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x64edf4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x64edf4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x64edf4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x64edf4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x64edf4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x64edf4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x64edf4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x64edf4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x64edf4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x64edf4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x64edf4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x64edf4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x64edf4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x64edf8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3697 | `0x64edfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x64edfc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 3699 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x64edfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x64edfc` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x64edfc` | **COPY** | `(unique, 0x100010ec, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3744 | `0x64ee10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3745 | `0x64ee10` | **COPY** | `(unique, 0x100010a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3746 | `0x64ee10` | **COPY** | `(unique, 0x100010d8, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3747 | `0x64ee10` | **COPY** | `(unique, 0x1000111c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3748 | `0x64ee14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 3749 | `0x64ee14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3750 | `0x64ee14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100010a0, 8), (unique, 0x100010a8, 8), (unique, 0x24100, 8...` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4), (ram, 0xd45af8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4), (ram, 0xd45af4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1), (ram, 0xd45af0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4), (ram, 0xd45aec, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1), (ram, 0xd44a84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1), (ram, 0xd44a64, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1), (ram, 0xd44a44, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1), (ram, 0xd44a24, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1), (ram, 0xd44a04, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1), (ram, 0xd449e4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1), (ram, 0xd449c4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1), (ram, 0xd449a4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4), (ram, 0xca8938, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8), (ram, 0xca8930, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x64ee14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x64ee14` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x64ee14` | **MULTIEQUAL** | `(unique, 0x10001118, 4)` | `(unique, 0x100010d8, 4), (unique, 0x100010dc, 4), (unique, 0x100010e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x64ee14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000111c, 8), (unique, 0x10001124, 8), (unique, 0x1000112c...` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x64ee14` | **COPY** | `(register, 0x40b8, 4)` | `(unique, 0x10001118, 4)` | Direct copy/assignment of a value |
| 3798 | `0x64ee18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 3799 | `0x64ee1c` | **CBRANCH** | `` | `(ram, 0x64ee10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3800 | `0x64ee20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 3801 | `0x64ee24` | **CBRANCH** | `` | `(ram, 0x64ee10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3802 | `0x64ee28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3803 | `0x64ee28` | **CBRANCH** | `` | `(ram, 0x64f224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3804 | `0x64ee2c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3805 | `0x64ee30` | **BRANCH** | `` | `(ram, 0x64ee44, 1)` | Unconditional jump to target address |
| 3806 | `0x64ee34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 3807 | `0x64ee34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x64ee34` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x64ee34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ba5, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3810 | `0x64ee3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (unique, 0x10000bb5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3811 | `0x64ee3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3812 | `0x64ee3c` | **INT_ADD** | `(unique, 0x10000bb5, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 3813 | `0x64ee40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 3814 | `0x64ee44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x64ee44` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x64ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x64ee4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 3818 | `0x64ee4c` | **CBRANCH** | `` | `(ram, 0x64ee34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3819 | `0x64ee50` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3820 | `0x64ee50` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3821 | `0x64ee50` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 3822 | `0x64ee54` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2401, 4)` | Bitwise AND |
| 3823 | `0x64ee58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3824 | `0x64ee58` | **CBRANCH** | `` | `(ram, 0x64ee34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3825 | `0x64ee5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3826 | `0x64ee60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 3827 | `0x64ee60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x64ee60` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3829 | `0x64ee60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc5, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3830 | `0x64ee64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3831 | `0x64ee64` | **CBRANCH** | `` | `(ram, 0x64f224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3832 | `0x64ee6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3833 | `0x64ee74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100011b0, 8), (unique, 0x1000072d, 8)` | Direct function call |
| 3834 | `0x64ee74` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x64ee74` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x64ee74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x64ee74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x64ee74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x64ee74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x64ee74` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x64ee74` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x64ee74` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x64ee74` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x64ee74` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x64ee74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x64ee74` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x64ee74` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x64ee74` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x64ee74` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x64ee74` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x64ee74` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x64ee74` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x64ee74` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x64ee74` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x64ee74` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x64ee74` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x64ee74` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x64ee74` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x64ee74` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x64ee74` | **COPY** | `(unique, 0x1000072d, 8)` | `(const, 0x859af4, 8)` | Direct copy/assignment of a value |
| 3879 | `0x64ee74` | **CAST** | `(unique, 0x100011b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3880 | `0x64ee8c` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3881 | `0x64ee94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3882 | `0x64ee94` | **CBRANCH** | `` | `(ram, 0x64ee00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3883 | `0x64ee94` | **COPY** | `(unique, 0x100010e0, 4)` | `(unique, 0x0, 4)` | Direct copy/assignment of a value |
| 3884 | `0x64ee94` | **COPY** | `(unique, 0x1000112c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3885 | `0x64eebc` | **BRANCHIND** | `` | `(register, 0x40b8, 4)` | Indirect (computed) branch; target from register/memory |
| 3886 | `0x64eebc` | **COPY** | `(unique, 0x100010e4, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 3887 | `0x64eebc` | **COPY** | `(unique, 0x10001134, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3888 | `0x64eec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3889 | `0x64eed0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100012dd, 8), (unique, 0x1000060d, 8)` | Direct function call |
| 3890 | `0x64eed0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x64eed0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x64eed0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x64eed0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x64eed0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x64eed0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x64eed0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x64eed0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x64eed0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x64eed0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x64eed0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x64eed0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x64eed0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x64eed0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x64eed0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x64eed0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x64eed0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x64eed0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x64eed0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x64eed0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x64eed0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x64eed0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x64eed0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x64eed0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x64eed0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x64eed0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x64eed0` | **COPY** | `(unique, 0x1000060d, 8)` | `(const, 0x81706c, 8)` | Direct copy/assignment of a value |
| 3935 | `0x64eed0` | **CAST** | `(unique, 0x100012dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3936 | `0x64eed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3937 | `0x64eedc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3938 | `0x64eee8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100012e5, 8), (unique, 0x10000695, 8)` | Direct function call |
| 3939 | `0x64eee8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x64eee8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x64eee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x64eee8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x64eee8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x64eee8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x64eee8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x64eee8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x64eee8` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x64eee8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x64eee8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x64eee8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x64eee8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x64eee8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x64eee8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x64eee8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x64eee8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x64eee8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x64eee8` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x64eee8` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x64eee8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x64eee8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x64eee8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x64eee8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x64eee8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x64eee8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x64eee8` | **COPY** | `(unique, 0x10000695, 8)` | `(const, 0x857036, 8)` | Direct copy/assignment of a value |
| 3984 | `0x64eee8` | **CAST** | `(unique, 0x100012e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3985 | `0x64eef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3986 | `0x64eef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 3987 | `0x64ef00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3988 | `0x64ef00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x64ef00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3990 | `0x64ef00` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3991 | `0x64ef04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100012ed, 8), (unique, 0x10000615, 8)` | Direct function call |
| 3992 | `0x64ef04` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x64ef04` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x64ef04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x64ef04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x64ef04` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x64ef04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x64ef04` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x64ef04` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x64ef04` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x64ef04` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x64ef04` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x64ef04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x64ef04` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x64ef04` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x64ef04` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x64ef04` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x64ef04` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x64ef04` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x64ef04` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x64ef04` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x64ef04` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x64ef04` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x64ef04` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x64ef04` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x64ef04` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x64ef04` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x64ef04` | **COPY** | `(unique, 0x10000615, 8)` | `(const, 0x817716, 8)` | Direct copy/assignment of a value |
| 4037 | `0x64ef04` | **CAST** | `(unique, 0x100012ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4038 | `0x64ef0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4039 | `0x64ef10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 4040 | `0x64ef14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 4041 | `0x64ef1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4042 | `0x64ef1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001088, 4), (unique, 0x1000108c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x64ef1c` | **COPY** | `(unique, 0x10001088, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4044 | `0x64ef1c` | **COPY** | `(unique, 0x1000108c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4045 | `0x64ef20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100012f5, 8), (unique, 0x1000069d, 8)` | Direct function call |
| 4046 | `0x64ef20` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x64ef20` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x64ef20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x64ef20` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x64ef20` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x64ef20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x64ef20` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x64ef20` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x64ef20` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x64ef20` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x64ef20` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x64ef20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x64ef20` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x64ef20` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x64ef20` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x64ef20` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x64ef20` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x64ef20` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x64ef20` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x64ef20` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x64ef20` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x64ef20` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x64ef20` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x64ef20` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x64ef20` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x64ef20` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x64ef20` | **COPY** | `(unique, 0x1000069d, 8)` | `(const, 0x85703c, 8)` | Direct copy/assignment of a value |
| 4091 | `0x64ef20` | **CAST** | `(unique, 0x100012f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4092 | `0x64ef28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4093 | `0x64ef30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 4094 | `0x64ef38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4095 | `0x64ef38` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001080, 4), (unique, 0x10001084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x64ef38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 4097 | `0x64ef38` | **COPY** | `(unique, 0x10001080, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4098 | `0x64ef38` | **COPY** | `(unique, 0x10001084, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4099 | `0x64ef3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100012fd, 8), (unique, 0x100006a5, 8)` | Direct function call |
| 4100 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x64ef3c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x64ef3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x64ef3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x64ef3c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x64ef3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x64ef3c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x64ef3c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x64ef3c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x64ef3c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x64ef3c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x64ef3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x64ef3c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x64ef3c` | **COPY** | `(unique, 0x100006a5, 8)` | `(const, 0x857047, 8)` | Direct copy/assignment of a value |
| 4145 | `0x64ef3c` | **CAST** | `(unique, 0x100012fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4146 | `0x64ef44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4147 | `0x64ef4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 4148 | `0x64ef54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4149 | `0x64ef54` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001078, 4), (unique, 0x1000107c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x64ef54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 4151 | `0x64ef54` | **COPY** | `(unique, 0x10001078, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4152 | `0x64ef54` | **COPY** | `(unique, 0x1000107c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4153 | `0x64ef58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001305, 8), (unique, 0x100006ad, 8)` | Direct function call |
| 4154 | `0x64ef58` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x64ef58` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x64ef58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x64ef58` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x64ef58` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x64ef58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x64ef58` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x64ef58` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x64ef58` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x64ef58` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x64ef58` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x64ef58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x64ef58` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x64ef58` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x64ef58` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x64ef58` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x64ef58` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x64ef58` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x64ef58` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x64ef58` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x64ef58` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x64ef58` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x64ef58` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x64ef58` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x64ef58` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x64ef58` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x64ef58` | **COPY** | `(unique, 0x100006ad, 8)` | `(const, 0x85704e, 8)` | Direct copy/assignment of a value |
| 4199 | `0x64ef58` | **CAST** | `(unique, 0x10001305, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4200 | `0x64ef60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4201 | `0x64ef64` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 4202 | `0x64ef68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 4203 | `0x64ef70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4204 | `0x64ef70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001070, 4), (unique, 0x10001074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x64ef70` | **COPY** | `(unique, 0x10001070, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4206 | `0x64ef70` | **COPY** | `(unique, 0x10001074, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4207 | `0x64ef74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000130d, 8), (unique, 0x100006b5, 8)` | Direct function call |
| 4208 | `0x64ef74` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x64ef74` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x64ef74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x64ef74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x64ef74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x64ef74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x64ef74` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x64ef74` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x64ef74` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x64ef74` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x64ef74` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x64ef74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x64ef74` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x64ef74` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x64ef74` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x64ef74` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x64ef74` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x64ef74` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x64ef74` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x64ef74` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x64ef74` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x64ef74` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x64ef74` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x64ef74` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x64ef74` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x64ef74` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x64ef74` | **COPY** | `(unique, 0x100006b5, 8)` | `(const, 0x857055, 8)` | Direct copy/assignment of a value |
| 4253 | `0x64ef74` | **CAST** | `(unique, 0x1000130d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4254 | `0x64ef7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4255 | `0x64ef80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 4256 | `0x64ef84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x64ef8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4258 | `0x64ef8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001068, 4), (unique, 0x1000106c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x64ef8c` | **COPY** | `(unique, 0x10001068, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4260 | `0x64ef8c` | **COPY** | `(unique, 0x1000106c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4261 | `0x64ef90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001315, 8), (unique, 0x100006bd, 8)` | Direct function call |
| 4262 | `0x64ef90` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x64ef90` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x64ef90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x64ef90` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x64ef90` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x64ef90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x64ef90` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x64ef90` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x64ef90` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x64ef90` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x64ef90` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x64ef90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x64ef90` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x64ef90` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x64ef90` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x64ef90` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x64ef90` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x64ef90` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x64ef90` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x64ef90` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x64ef90` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x64ef90` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x64ef90` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x64ef90` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x64ef90` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x64ef90` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x64ef90` | **COPY** | `(unique, 0x100006bd, 8)` | `(const, 0x85705d, 8)` | Direct copy/assignment of a value |
| 4307 | `0x64ef90` | **CAST** | `(unique, 0x10001315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4308 | `0x64ef94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4309 | `0x64ef9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4310 | `0x64ef9c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 4311 | `0x64ef9c` | **COPY** | `(unique, 0x10001110, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4312 | `0x64ef9c` | **COPY** | `(unique, 0x10001114, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 4313 | `0x64efac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 4314 | `0x64efb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000129d, 8), (unique, 0x100006c5, 8),...` | Direct function call |
| 4315 | `0x64efb8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x64efb8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x64efb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x64efb8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x64efb8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x64efb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x64efb8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x64efb8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x64efb8` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x64efb8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x64efb8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x64efb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x64efb8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x64efb8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x64efb8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x64efb8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x64efb8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x64efb8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x64efb8` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x64efb8` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x64efb8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x64efb8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x64efb8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x64efb8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x64efb8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x64efb8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x64efb8` | **COPY** | `(unique, 0x100006c5, 8)` | `(const, 0x857066, 8)` | Direct copy/assignment of a value |
| 4360 | `0x64efb8` | **CAST** | `(unique, 0x1000129d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4361 | `0x64efc0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4362 | `0x64efc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4363 | `0x64efc4` | **CBRANCH** | `` | `(ram, 0x64ee00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4364 | `0x64efc4` | **COPY** | `(unique, 0x10001108, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 4365 | `0x64efd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x64efd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb14, 8)` | Pointer subtraction or struct field offset access |
| 4367 | `0x64efd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb10, 8)` | Pointer subtraction or struct field offset access |
| 4368 | `0x64efe0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000071d, 8), (u...` | Direct function call |
| 4369 | `0x64efe0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x64efe0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x64efe0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x64efe0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x64efe0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x64efe0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x64efe0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x64efe0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x64efe0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x64efe0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x64efe0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x64efe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x64efe0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x64efe0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x64efe0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x64efe0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x64efe0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x64efe0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x64efe0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x64efe0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x64efe0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x64efe0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x64efe0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x64efe0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x64efe0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x64efe0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x64efe0` | **COPY** | `(unique, 0x1000071d, 8)` | `(const, 0x857ecf, 8)` | Direct copy/assignment of a value |
| 4414 | `0x64efe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4415 | `0x64efe8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x64efe8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x64efe8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x64efe8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x64efe8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x64efe8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x64efe8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x64efe8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x64efe8` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x64efe8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x64efe8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x64efe8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x64efe8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x64efe8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x64efe8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x64efe8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x64efe8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x64efe8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x64efe8` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x64efe8` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x64efe8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x64efe8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x64efe8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x64efe8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x64efe8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x64efe8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x64eff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4460 | `0x64eff0` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x64eff0` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000c3d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4462 | `0x64eff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fb0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4463 | `0x64eff4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005ad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4464 | `0x64eff4` | **CBRANCH** | `` | `(ram, 0x64f02c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4465 | `0x64eff4` | **INT_AND** | `(unique, 0x100005ad, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 4466 | `0x64eff8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4467 | `0x64eff8` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4468 | `0x64eff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c4d, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4469 | `0x64effc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4470 | `0x64effc` | **CBRANCH** | `` | `(ram, 0x64f02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4471 | `0x64f000` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 4472 | `0x64f000` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012a5, 8)` | Type cast without changing bit representation |
| 4473 | `0x64f00c` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 4474 | `0x64f00c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x64f00c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x64f00c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x64f00c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x64f00c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x64f00c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x64f00c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x64f00c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x64f00c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x64f00c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x64f00c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x64f00c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x64f00c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x64f00c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x64f00c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x64f00c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x64f00c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x64f00c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x64f00c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x64f00c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x64f00c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x64f00c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x64f00c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x64f00c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x64f00c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x64f00c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x64f014` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 4519 | `0x64f014` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012ad, 8)` | Type cast without changing bit representation |
| 4520 | `0x64f01c` | **SUBPIECE** | `(stack, 0xfffffffffffffb5e, 2)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4521 | `0x64f01c` | **SUBPIECE** | `(stack, 0xfffffffffffffb58, 5)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4522 | `0x64f01c` | **PIECE** | `(stack, 0xfffffffffffffb58, 6)` | `(stack, 0xfffffffffffffb5d, 1), (stack, 0xfffffffffffffb58, 5)` | Concatenate two values into a larger one |
| 4523 | `0x64f01c` | **PIECE** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb5e, 2), (stack, 0xfffffffffffffb58, 6)` | Concatenate two values into a larger one |
| 4524 | `0x64f01c` | **COPY** | `(stack, 0xfffffffffffffb5d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4525 | `0x64f020` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (unique, 0x100012b5, 8)` | Direct function call |
| 4526 | `0x64f020` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x64f020` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x64f020` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x64f020` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x64f020` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x64f020` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x64f020` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x64f020` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x64f020` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x64f020` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x64f020` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x64f020` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x64f020` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x64f020` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x64f020` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x64f020` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x64f020` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x64f020` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x64f020` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x64f020` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x64f020` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x64f020` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x64f020` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x64f020` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x64f020` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x64f020` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x64f020` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x64f020` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x64f020` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x64f020` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x64f020` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x64f020` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x64f020` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x64f020` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4571 | `0x64f024` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 4572 | `0x64f024` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012bd, 8)` | Type cast without changing bit representation |
| 4573 | `0x64f028` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 4574 | `0x64f028` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x64f028` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x64f028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x64f028` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x64f028` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x64f028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x64f028` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x64f028` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x64f028` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x64f028` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x64f028` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x64f028` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x64f028` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x64f028` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x64f028` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x64f028` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x64f028` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x64f028` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x64f028` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x64f028` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x64f028` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x64f028` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x64f028` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x64f028` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x64f028` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x64f028` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x64f028` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x64f028` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x64f028` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x64f028` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x64f028` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x64f028` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x64f028` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (stack, 0xfffffffffffffb10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (stack, 0xfffffffffffffb14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (stack, 0xfffffffffffffb18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4622 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (stack, 0xfffffffffffffb1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (stack, 0xfffffffffffffb20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4624 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (stack, 0xfffffffffffffb28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (stack, 0xfffffffffffffb30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4626 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (stack, 0xfffffffffffffb40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4628 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (stack, 0xfffffffffffffb48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (stack, 0xfffffffffffffb50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4630 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (stack, 0xfffffffffffffb58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4631 | `0x64f02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4632 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4633 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4634 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4635 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4636 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4637 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (ram, 0xca8938, 4), (ram, 0xca8938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4638 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4642 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (ram, 0xd449c4, 1), (ram, 0xd449c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (ram, 0xd449e4, 1), (ram, 0xd449e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (ram, 0xd44a04, 1), (ram, 0xd44a04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (ram, 0xd44a24, 1), (ram, 0xd44a24, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (ram, 0xd44a44, 1), (ram, 0xd44a44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (ram, 0xd44a64, 1), (ram, 0xd44a64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (ram, 0xd44a84, 1), (ram, 0xd44a84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x64f02c` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x64f03c` | **SUBPIECE** | `(unique, 0x100005fd, 4)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4661 | `0x64f03c` | **PIECE** | `(unique, 0x10000605, 8)` | `(unique, 0x10000609, 4), (unique, 0x10000605, 4)` | Concatenate two values into a larger one |
| 4662 | `0x64f03c` | **COPY** | `(unique, 0x10000609, 4)` | `(stack, 0xfffffffffffffb14, 4)` | Direct copy/assignment of a value |
| 4663 | `0x64f03c` | **COPY** | `(unique, 0x10000605, 4)` | `(unique, 0x100005fd, 4)` | Direct copy/assignment of a value |
| 4664 | `0x64f040` | **COPY** | `(ram, 0xd436b8, 4)` | `(stack, 0xfffffffffffffb10, 4)` | Direct copy/assignment of a value |
| 4665 | `0x64f044` | **CALL** | `` | `(ram, 0x320530, 8), (unique, 0x100007bd, 8)` | Direct function call |
| 4666 | `0x64f044` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x64f044` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x64f044` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x64f044` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x64f044` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x64f044` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x64f044` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x64f044` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x64f044` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x64f044` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x64f044` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x64f044` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x64f044` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(unique, 0x10000605, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x64f044` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x64f044` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x64f044` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x64f044` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x64f044` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x64f044` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x64f044` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x64f044` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x64f044` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x64f044` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x64f044` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x64f044` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x64f044` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x64f044` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x64f044` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x64f044` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x64f044` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x64f044` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x64f044` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x64f044` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x64f044` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(const, 0x0, 8), (const, 0xd436b0, 8)` | Pointer subtraction or struct field offset access |
| 4711 | `0x64f04c` | **CALL** | `` | `(ram, 0x31a8a0, 8), (const, 0x0, 1)` | Direct function call |
| 4712 | `0x64f04c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x64f04c` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x64f04c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x64f04c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x64f04c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x64f04c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x64f04c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x64f04c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x64f04c` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x64f04c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x64f04c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x64f04c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x64f04c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x64f04c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x64f04c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x64f04c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x64f04c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x64f04c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x64f04c` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x64f04c` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x64f04c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x64f04c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x64f04c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x64f04c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x64f04c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x64f04c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x64f058` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 4757 | `0x64f058` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012c5, 8)` | Type cast without changing bit representation |
| 4758 | `0x64f05c` | **SUBPIECE** | `(unique, 0x100005c4, 4)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4759 | `0x64f05c` | **PIECE** | `(unique, 0x100012cd, 8)` | `(stack, 0xfffffffffffffb14, 4), (unique, 0x100005c4, 4)` | Concatenate two values into a larger one |
| 4760 | `0x64f05c` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x100012cd, 8)` | Type cast without changing bit representation |
| 4761 | `0x64f060` | **SUBPIECE** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4762 | `0x64f060` | **PIECE** | `(unique, 0x100012d5, 8)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb10, 4)` | Concatenate two values into a larger one |
| 4763 | `0x64f060` | **CAST** | `(stack, 0xfffffffffffffb48, 8)` | `(unique, 0x100012d5, 8)` | Type cast without changing bit representation |
| 4764 | `0x64f064` | **CALL** | `` | `(ram, 0x3281b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4765 | `0x64f064` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(unique, 0x100005f5, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x64f064` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x64f064` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x64f064` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x64f064` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x64f064` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x64f064` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x64f064` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x64f064` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x64f064` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x64f064` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x64f064` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x64f064` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x64f064` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x64f064` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x64f064` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x64f064` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x64f064` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x64f064` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x64f064` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x64f064` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x64f064` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x64f064` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x64f064` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x64f064` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x64f064` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x64f064` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x64f064` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x64f064` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x64f064` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x64f064` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x64f064` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x64f064` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x64f06c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4810 | `0x64f070` | **CALL** | `` | `(ram, 0x31a8a0, 8), (const, 0x1, 1)` | Direct function call |
| 4811 | `0x64f070` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x64f070` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x64f070` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x64f070` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x64f070` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x64f070` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x64f070` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x64f070` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x64f070` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x64f070` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x64f070` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x64f070` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x64f070` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x64f070` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x64f070` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x64f070` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x64f070` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x64f070` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x64f070` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x64f070` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x64f070` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x64f070` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x64f070` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x64f070` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x64f070` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x64f070` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x64f070` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x64f070` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x64f070` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x64f070` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x64f070` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x64f070` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x64f070` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x64f078` | **BRANCH** | `` | `(ram, 0x64ee00, 1)` | Unconditional jump to target address |
| 4856 | `0x64f078` | **COPY** | `(unique, 0x1000110c, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 4857 | `0x64f084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb68, 8)` | Pointer subtraction or struct field offset access |
| 4858 | `0x64f094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (unique, 0x10001225, 8), (unique, 0x100006d5, 8)` | Direct function call |
| 4859 | `0x64f094` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x64f094` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x64f094` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x64f094` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x64f094` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x64f094` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x64f094` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x64f094` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x64f094` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x64f094` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x64f094` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x64f094` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x64f094` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x64f094` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x64f094` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x64f094` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x64f094` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x64f094` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x64f094` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x64f094` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x64f094` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x64f094` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x64f094` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x64f094` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x64f094` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x64f094` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x64f094` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x64f094` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x64f094` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x64f094` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x64f094` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x64f094` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x64f094` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x64f094` | **COPY** | `(unique, 0x100006d5, 8)` | `(const, 0x85706d, 8)` | Direct copy/assignment of a value |
| 4904 | `0x64f094` | **CAST** | `(unique, 0x10001225, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4905 | `0x64f09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb14, 8)` | Pointer subtraction or struct field offset access |
| 4906 | `0x64f0a4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000074d, 8), (...` | Direct function call |
| 4907 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x64f0a4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x64f0a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x64f0a4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x64f0a4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x64f0a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x64f0a4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x64f0a4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x64f0a4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x64f0a4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x64f0a4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x64f0a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x64f0a4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x64f0a4` | **COPY** | `(unique, 0x1000074d, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 4952 | `0x64f0b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100006dd, 8)` | Direct function call |
| 4953 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x64f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x64f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x64f0b4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x64f0b4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x64f0b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x64f0b4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x64f0b4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x64f0b4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x64f0b4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x64f0b4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x64f0b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x64f0b4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x64f0b4` | **COPY** | `(unique, 0x100006dd, 8)` | `(const, 0x85706d, 8)` | Direct copy/assignment of a value |
| 4998 | `0x64f0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 4999 | `0x64f0c0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 5000 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x64f0c0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x64f0c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x64f0c0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x64f0c0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x64f0c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x64f0c0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x64f0c0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x64f0c0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x64f0c0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x64f0c0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x64f0c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x64f0c0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x64f0d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x100006e5, 8)` | Direct function call |
| 5045 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x64f0d0` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x64f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x64f0d0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x64f0d0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x64f0d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x64f0d0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x64f0d0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x64f0d0` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x64f0d0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x64f0d0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x64f0d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x64f0d0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x64f0d0` | **COPY** | `(unique, 0x100006e5, 8)` | `(const, 0x85706d, 8)` | Direct copy/assignment of a value |
| 5090 | `0x64f0d8` | **INT_ADD** | `(unique, 0x10001235, 8)` | `(unique, 0x1000122d, 8), (const, 0x230, 8)` | Integer addition |
| 5091 | `0x64f0d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5092 | `0x64f0d8` | **CAST** | `(unique, 0x1000122d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5093 | `0x64f0d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001235, 8)` | Type cast without changing bit representation |
| 5094 | `0x64f0e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 5095 | `0x64f0e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 5096 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x64f0e4` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x64f0e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x64f0e4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x64f0e4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x64f0e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x64f0e4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x64f0e4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x64f0e4` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x64f0e4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x64f0e4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x64f0e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5119 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5120 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5121 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5122 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x64f0e4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x64f0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5141 | `0x64f0ec` | **CBRANCH** | `` | `(ram, 0x64f1b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5142 | `0x64f0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 5143 | `0x64f0f4` | **INT_AND** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 5144 | `0x64f0f8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000123d, 8), (register, 0x4000, 8)` | Direct function call |
| 5145 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5148 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5153 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5154 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5157 | `0x64f0f8` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5158 | `0x64f0f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5159 | `0x64f0f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5160 | `0x64f0f8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5161 | `0x64f0f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5162 | `0x64f0f8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5163 | `0x64f0f8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5164 | `0x64f0f8` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5165 | `0x64f0f8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5166 | `0x64f0f8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5167 | `0x64f0f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5168 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5169 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5170 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5171 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5172 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5173 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5177 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5178 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5179 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5180 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5181 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5183 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5185 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5186 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x64f0f8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x64f0f8` | **CAST** | `(unique, 0x1000123d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5190 | `0x64f100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 5191 | `0x64f104` | **INT_ADD** | `(unique, 0x1000124d, 8)` | `(unique, 0x10001245, 8), (const, 0x230, 8)` | Integer addition |
| 5192 | `0x64f104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5193 | `0x64f104` | **CAST** | `(unique, 0x10001245, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5194 | `0x64f104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000124d, 8)` | Type cast without changing bit representation |
| 5195 | `0x64f108` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 5196 | `0x64f108` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5199 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5200 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5201 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5202 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5203 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5204 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5205 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5206 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5207 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5208 | `0x64f108` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5209 | `0x64f108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5210 | `0x64f108` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5211 | `0x64f108` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5212 | `0x64f108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5213 | `0x64f108` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5214 | `0x64f108` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5215 | `0x64f108` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5216 | `0x64f108` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5217 | `0x64f108` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5218 | `0x64f108` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5219 | `0x64f108` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5220 | `0x64f108` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5221 | `0x64f108` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5222 | `0x64f108` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5223 | `0x64f108` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x64f108` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x64f108` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x64f108` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x64f108` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x64f108` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5229 | `0x64f108` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x64f108` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x64f108` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x64f108` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x64f108` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x64f108` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x64f108` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x64f108` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x64f108` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x64f108` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x64f108` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x64f10c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd43850, 4)` | Sign-extend integer to a larger bit-width |
| 5241 | `0x64f110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 5242 | `0x64f114` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(const, 0x0, 8), (const, 0xd43854, 8)` | Pointer subtraction or struct field offset access |
| 5243 | `0x64f114` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007c5, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5244 | `0x64f118` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10001255, 8), (unique, 0x23700, 8)` | Direct function call |
| 5245 | `0x64f118` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x64f118` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x64f118` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x64f118` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x64f118` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x64f118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x64f118` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x64f118` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x64f118` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x64f118` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x64f118` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x64f118` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x64f118` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x64f118` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x64f118` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5271 | `0x64f118` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x64f118` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x64f118` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x64f118` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5275 | `0x64f118` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5276 | `0x64f118` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5277 | `0x64f118` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5278 | `0x64f118` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5279 | `0x64f118` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x64f118` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x64f118` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x64f118` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x64f118` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5284 | `0x64f118` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5285 | `0x64f118` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5286 | `0x64f118` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5287 | `0x64f118` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5288 | `0x64f118` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5289 | `0x64f118` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5290 | `0x64f11c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd43850, 4)` | Sign-extend integer to a larger bit-width |
| 5291 | `0x64f120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 5292 | `0x64f124` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(const, 0x0, 8), (const, 0xd43e94, 8)` | Pointer subtraction or struct field offset access |
| 5293 | `0x64f124` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007e5, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5294 | `0x64f128` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000125d, 8), (unique, 0x10001265, 8)` | Direct function call |
| 5295 | `0x64f128` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5296 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb10, 4)` | `(stack, 0xfffffffffffffb10, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5297 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb14, 4)` | `(stack, 0xfffffffffffffb14, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5298 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb18, 4)` | `(stack, 0xfffffffffffffb18, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5299 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb1c, 4)` | `(stack, 0xfffffffffffffb1c, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5300 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb20, 8)` | `(stack, 0xfffffffffffffb20, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5301 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb28, 8)` | `(stack, 0xfffffffffffffb28, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5302 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 8)` | `(stack, 0xfffffffffffffb30, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5303 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5304 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 8)` | `(stack, 0xfffffffffffffb40, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5305 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 8)` | `(stack, 0xfffffffffffffb48, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5306 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 8)` | `(stack, 0xfffffffffffffb50, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5307 | `0x64f128` | **INDIRECT** | `(stack, 0xfffffffffffffb58, 8)` | `(stack, 0xfffffffffffffb58, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5308 | `0x64f128` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5309 | `0x64f128` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5310 | `0x64f128` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5311 | `0x64f128` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5312 | `0x64f128` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5313 | `0x64f128` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5314 | `0x64f128` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5315 | `0x64f128` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5316 | `0x64f128` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5317 | `0x64f128` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5318 | `0x64f128` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5319 | `0x64f128` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x64f128` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x64f128` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x64f128` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x64f128` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x64f128` | **INDIRECT** | `(ram, 0xd449c4, 1)` | `(ram, 0xd449c4, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x64f128` | **INDIRECT** | `(ram, 0xd449e4, 1)` | `(ram, 0xd449e4, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x64f128` | **INDIRECT** | `(ram, 0xd44a04, 1)` | `(ram, 0xd44a04, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x64f128` | **INDIRECT** | `(ram, 0xd44a24, 1)` | `(ram, 0xd44a24, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x64f128` | **INDIRECT** | `(ram, 0xd44a44, 1)` | `(ram, 0xd44a44, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x64f128` | **INDIRECT** | `(ram, 0xd44a64, 1)` | `(ram, 0xd44a64, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x64f128` | **INDIRECT** | `(ram, 0xd44a84, 1)` | `(ram, 0xd44a84, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x64f128` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x64f128` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x64f128` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x64f128` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x64f128` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x64f128` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x64f128` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x64f128` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x64f128` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5340 | `0x64f128` | **CAST** | `(unique, 0x10001265, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5341 | `0x64f12c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd43850, 4)` | Sign-extend integer to a larger bit-width |
| 5342 | `0x64f134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4)` | Store value to memory address |
| 5343 | `0x64f134` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x64f134` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x64f134` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x64f134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x64f134` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5348 | `0x64f134` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x64f134` | **INDIRECT** | `(ram, 0xca8938, 4)` | `(ram, 0xca8938, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x64f134` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5351 | `0x64f134` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5352 | `0x64f134` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x64f134` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CCutsceneMgr_LoadCutsceneData_preload_0x64e744_2.md)