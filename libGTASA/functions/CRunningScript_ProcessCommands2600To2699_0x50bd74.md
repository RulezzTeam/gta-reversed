_Part 1 of 4_ | [Next part](CRunningScript_ProcessCommands2600To2699_0x50bd74_2.md)

---

# Function: `ProcessCommands2600To2699`

> **Qualified Name:** `CRunningScript::ProcessCommands2600To2699`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bd74` |
| **Signature** | `Int8 ProcessCommands2600To2699(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1683 |
| **Body Range** | `0x50bd74` .. `0x50d7bf` |

## Function Metadata

**Comment:**

script13.cpp:1825
DWARF DIE: 66a6ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands2600To2699(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x50bd74
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands2600To2699(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: SetWidgetValue @ 0x320720 | CTouchInterface
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetTaskClimb @ 0x31bec0 | CPedIntelligence
 * CALLEE: GxtStringCopy @ 0x325cb0 | CMessages
 * CALLEE: IsStringQueued @ 0x31ea20 | CWidgetHelpText
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ForceGroupToNeverFollow @ 0x31c690 | CPlayerPed
 * CALLEE: IsSkipWaitingForScriptToFadeIn @ 0x3304f0 | CGameLogic
 * CALLEE: SetUpConversationNode @ 0x3235a0 | CConversations
 * CALLEE: ? @ (ram, 0x95f288, 8) | (global)
 * CALLEE: IsPedDead @ 0x3210a0 | CRunningScript
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: User3dMarkerSet @ 0x32d140 | C3dMarkers
 * CALLEE: User3dMarkerDelete @ 0x31f590 | C3dMarkers
 * CALLEE: GetRidOfPlayerProstitute @ 0x3292b0 | CTaskComplexProstituteSolicit
 * CALLEE: DoneSettingUpConversation @ 0x330370 | CConversations
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: IsSwipedLeft @ 0x319a40 | CTouchInterface
 * CALLEE: IsSwipedRight @ 0x3258f0 | CTouchInterface
 * CALLEE: GetWidgetValue @ 0x31eb00 | CTouchInterface
 * CALLEE: UpdateCompareFlag @ 0x330ac0 | CRunningScript
 * CALLEE: GetWidgetValue2 @ 0x328610 | CTouchInterface
 * CALLEE: GetWidgetPosition @ 0x31c600 | CTouchInterface
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float[3] | float[3
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: float[5] | float[5
 * TYPE: CPad * | CPad
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: WidgetPosition[50] | WidgetPosition[50
 * TYPE: Char * | Char
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* script13.cpp:1825
   DWARF DIE: 66a6ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands2600To2699(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands2600To2699(CRunningScript *this,Int32 CurrCommand)

{
  CPed *pPed;
  uint8 *puVar1;
  Int32 IVar2;
  UInt8 UVar3;
  long lVar4;
  long lVar5;
  CVector DestCoors;
  CWidget *pCVar6;
  Int32 iMoveState;
  Int32 fTargetRadius;
  Int8 IVar7;
  bool bVar8;
  uint8 uVar9;
  Bool8 BVar10;
  HIDInputType HVar11;
  eSaveTypes state;
  int iVar12;
  GxtChar *pGVar13;
  CTaskSimpleSwim *pCVar14;
  CTaskSimpleClimb *pCVar15;
  CPlayerPed *this_00;
  CPedGroup *pCVar16;
  CPad *pCVar17;
  CTaskComplexFollowNodeRoute *this_01;
  Int16 IVar18;
  Char *__s1;
  CVehicle *pSpecificVehicle;
  uint uVar19;
  int *piVar20;
  long lVar21;
  ulong uVar22;
  int32 iVar23;
  long lVar24;
  Bool8 *pBVar25;
  UInt8 *pUVar26;
  StorageType *pauVar27;
  Bool8 BVar28;
  StorageType *pauVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  WidgetPosition local_3d0 [50];
  float local_b0 [3];
  float local_a4 [5];
  uint8 id;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_fbreg: -148]
                       Unresolved local var: Char[10] TextLabel1@[DW_OP_fbreg: -160]
                       Unresolved local var: Char[256] ScriptDebugLog@[DW_OP_breg31(sp): +48]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: Char[10] TextLabel2@[???]
                       Unresolved local var: float temp_float@[???] */
  iVar12 = SkipToMissionNumber;
  lVar4 = tpidr_el0;
  lVar24 = *(long *)(lVar4 + 0x28);
  IVar7 = '\0';
  switch(CurrCommand) {
  case 0xa28:
                    /* Begin: lexical_block_10
                       Unresolved local var: float fSpeed@[???] */
    CollectParameters(this,2);
    IVar2 = ScriptParams[1];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((-1 < ScriptParams[0]) &&
        (uVar19 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pPedPool->m_aFlags[uVar19] == (ScriptParams[0] & 0xffU))) &&
       (pauVar29 = CPools::ms_pPedPool->m_aStorage, pauVar29 + uVar19 != (StorageType *)0x0)) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
      pCVar14 = CPedIntelligence::GetTaskSwim(*(CPedIntelligence **)(pauVar29[uVar19] + 0x538));
      IVar7 = '\0';
      if (pCVar14 != (CTaskSimpleSwim *)0x0) {
        pCVar14 = CPedIntelligence::GetTaskSwim(*(CPedIntelligence **)(pauVar29[uVar19] + 0x538));
        IVar7 = '\0';
                    /* Begin: inline void SetSwimSpeed(CTaskSimpleSwim * this, float fSpeed) */
        pCVar14->m_fControlSpeed = (float)IVar2;
      }
      goto switchD_0050bdd8_caseD_a34;
    }
    break;
  case 0xa29:
    CollectParameters(this,1);
    pCVar15 = CPedIntelligence::GetTaskClimb
                        (((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPedIntelligence);
    BVar10 = pCVar15 != (CTaskSimpleClimb *)0x0;
    goto LAB_0050d268;
  case 0xa2a:
                    /* Begin: lexical_block_12
                       Unresolved local var: GxtChar[400] TestMessage@[DW_OP_breg31(sp): +48]
                       Unresolved local var: GxtChar * pString@[???] */
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
    pGVar13 = CText::Get(&TheText,(char *)local_a4);
    pCVar6 = CTouchInterface::m_pWidgets[0xa2];
                    /* Begin: lexical_block_12_0 - Disjoint
                       Unresolved local var: CWidgetHelpText * pWidgetHelpText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa2] == (CWidget *)0x0) {
LAB_0050d4bc:
      BVar10 = '\0';
    }
    else {
      CMessages::GxtStringCopy((GxtChar *)local_3d0,pGVar13,400);
      BVar10 = CWidgetHelpText::IsStringQueued((CWidgetHelpText *)pCVar6,(GxtChar *)local_3d0);
    }
    goto LAB_0050d268;
  case 0xa2b:
    BVar10 = FrontEndMenuManager.m_PrefsUseWideScreen;
    goto LAB_0050d268;
  case 0xa2c:
    CollectParameters(this,1);
    IVar7 = '\0';
    CTheScripts::bDrawSubtitlesBeforeFade = (Bool8)ScriptParams[0];
    goto switchD_0050bdd8_caseD_a34;
  case 0xa2d:
    CollectParameters(this,1);
    IVar7 = '\0';
    CTheScripts::bDrawOddJobTitleBeforeFade = (Bool8)ScriptParams[0];
    goto switchD_0050bdd8_caseD_a34;
  case 0xa2e:
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: int iTime@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    CollectParameters(this,7);
    fTargetRadius = ScriptParams[6];
    iMoveState = ScriptParams[4];
    IVar2 = ScriptParams[0];
    local_3d0[0]._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_3d0[0].m_fScaleX = (float)ScriptParams[3];
    if (ScriptParams[5] == -2) {
      iVar12 = -1;
    }
    else {
      iVar12 = ScriptParams[5];
      if (ScriptParams[5] == -1) {
        iVar12 = 50000;
      }
    }
    this_01 = CTask::operator_new(0x78);
    CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
              (this_01,iMoveState,(CVector *)local_3d0,(float)fTargetRadius,3.0,2.0,true,iVar12,true
              );
    GivePedScriptedTask(this,IVar2,(CTask *)this_01,0xa2e);
    break;
  case 0xa2f:
    CollectParameters(this,1);
    IVar7 = '\0';
    CTheScripts::bDrawCrossHair = (uint)(ScriptParams[0] != 0) << 1;
    goto switchD_0050bdd8_caseD_a34;
  case 0xa30:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    pauVar27 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    (**(code **)(*(long *)*pauVar27 + 0x198))(pauVar27);
    IVar7 = '\0';
    *(uint8 *)((long)pauVar27 + 0x634) = '\0';
    *(uint8 *)((long)pauVar27 + 0x635) = '\0';
    *(uint8 *)((long)pauVar27 + 0x636) = 'z';
    *(uint8 *)((long)pauVar27 + 0x637) = 'D';
    goto switchD_0050bdd8_caseD_a34;
  case 0xa31:
    CollectParameters(this,2);
    this_00 = FindPlayerPed(ScriptParams[0]);
    CPlayerPed::ForceGroupToNeverFollow(this_00,ScriptParams[1] != 0);
    break;
  case 0xa32:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    lVar21 = *(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x150);
    if (lVar21 == 0) goto LAB_0050d4bc;
                    /* Begin: inline int32 GetType(CEntity * this) */
    BVar10 = (*(byte *)(lVar21 + 0x5a) & 7) == 2;
    goto LAB_0050d268;
  case 0xa33:
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: int32 nIndex@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    lVar21 = *(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x150);
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((lVar21 == 0) || ((*(byte *)(lVar21 + 0x5a) & 7) != 2)) {
      ScriptParams[0] = -1;
    }
    else {
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
      iVar12 = (int)(lVar21 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
      ScriptParams[0] =
           (uint)CPools::ms_pVehiclePool->m_aFlags[iVar12 * -0x513fd6bb] | iVar12 * -0x3fd6bb00;
    }
    goto LAB_0050d528;
  case 0xa34:
  case 0xa38:
  case 0xa42:
    goto switchD_0050bdd8_caseD_a34;
  case 0xa35:
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: float fTemp@[???] */
    CollectParameters(this,5);
    DestCoors.super_RwV3d.y = (RwReal)ScriptParams[1];
    DestCoors.super_RwV3d.x = (RwReal)ScriptParams[0];
    DestCoors.super_RwV3d.z = (RwReal)ScriptParams[2];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[4] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[4] >> 8] !=
        (ScriptParams[4] & 0xffU))) {
      pSpecificVehicle = (CVehicle *)0x0;
    }
    else {
      pSpecificVehicle =
           (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[4] >> 8));
    }
    CGameLogic::SetUpSkip(DestCoors,(float)ScriptParams[3],false,pSpecificVehicle,true);
    break;
  case 0xa36:
    BVar10 = CGameLogic::IsSkipWaitingForScriptToFadeIn();
    goto LAB_0050d268;
  case 0xa37:
    CollectParameters(this,1);
    IVar7 = '\0';
    CVehicle::ms_forceVehicleLightsOff = (bool8)ScriptParams[0];
    goto switchD_0050bdd8_caseD_a34;
  case 0xa39:
    ScriptParams[0] = TheCamera.m_nCarZoom;
    goto LAB_0050d528;
  case 0xa3a:
    CollectParameters(this,2);
    iVar23 = ScriptParams[1];
    if (ScriptParams[1] < 0) {
      iVar23 = CTheScripts::UsedObjectArray[-ScriptParams[1]].Index;
    }
    BVar10 = CWorld::Players[ScriptParams[0]].PlayerPedData.m_nModelIndexOfLastBuildingShot ==
             iVar23;
    goto LAB_0050d268;
  case 0xa3b:
    CollectParameters(this,1);
    IVar7 = '\0';
    CWorld::Players[ScriptParams[0]].PlayerPedData.m_nModelIndexOfLastBuildingShot = -1;
    goto switchD_0050bdd8_caseD_a34;
  case 0xa3c:
                    /* Begin: lexical_block_21
                       Unresolved local var: char[8] ThisNode@[DW_OP_breg31(sp): +48] */
    ReadTextLabelFromScript(this,(Char *)local_3d0,'\b');
    CollectParameters(this,1);
    CConversations::SetUpConversationNode
              ((char *)local_3d0,(char *)0x0,(char *)0x0,-ScriptParams[0],0,0);
    break;
  case 0xa3d:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
                    /* Begin: inline void ClearCheat(uint32 ch) */
      IVar7 = '\0';
      CCheat::m_aCheatsActive[0x62] = '\0';
      goto switchD_0050bdd8_caseD_a34;
    }
                    /* Begin: inline void ActivateCheat(uint32 ch) */
    if (CCheat::m_aCheatFunctions[0x62] == (CheatFunction)0x0) {
      IVar7 = '\0';
      CCheat::m_aCheatsActive[0x62] = CCheat::m_aCheatsActive[0x62] == '\0';
      goto switchD_0050bdd8_caseD_a34;
    }
    (*CCheat::m_aCheatFunctions[0x62])();
    break;
  case 0xa3e:
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: int32 PedPoolIndex@[???]
                       Unresolved local var: int32 RandomPedIndex@[???]
                       Unresolved local var: CVector vec2@[???]
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CVector CharPos@[???] */
    CollectParameters(this,6);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    iVar12 = CPools::ms_pPedPool->m_nSize;
    lVar21 = (long)iVar12;
    if (iVar12 == 0) {
      ScriptParams[0] = -1;
    }
    else {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      fVar32 = (float)ScriptParams[0] - (float)ScriptParams[3];
      fVar30 = (float)ScriptParams[1] - (float)ScriptParams[4];
      fVar31 = (float)ScriptParams[2] - (float)ScriptParams[5];
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar33 = (float)ScriptParams[0] + (float)ScriptParams[3];
      fVar34 = (float)ScriptParams[1] + (float)ScriptParams[4];
      fVar35 = (float)ScriptParams[2] + (float)ScriptParams[5];
      iVar12 = -iVar12;
      lVar5 = lVar21 * 0x9c8;
      do {
        iVar12 = iVar12 + 1;
        lVar21 = lVar21 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)CPools::ms_pPedPool->m_aFlags[lVar21]) {
          pauVar29 = CPools::ms_pPedPool->m_aStorage;
          pPed = (CPed *)(pauVar29[-1] + lVar5);
          if (((pPed != (CPed *)0x0) && (pPed->CharCreatedBy == '\x01')) &&
             (((pauVar29[-1][lVar5 + 0x29] >> 3 & 1) == 0 &&
              (((((pauVar29[-1][lVar5 + 0x588] >> 3 & 1) == 0 &&
                 (BVar10 = IsPedDead(this,pPed), BVar10 == '\0')) &&
                ((pauVar29[-1][lVar5 + 0x585] & 1) == 0)) &&
               (pCVar16 = CPedGroups::GetPedsGroup(pPed), pCVar16 == (CPedGroup *)0x0)))))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar1 = pauVar29[-1] + lVar5 + 8;
            if (*(long *)(pauVar29[-1] + lVar5 + 0x18) != 0) {
              puVar1 = (uint8 *)(*(long *)(pauVar29[-1] + lVar5 + 0x18) + 0x30);
            }
            if (((fVar32 <= *(float *)puVar1) && (*(float *)puVar1 <= fVar33)) &&
               (((fVar30 <= *(float *)(puVar1 + 4) &&
                 ((*(float *)(puVar1 + 4) <= fVar34 && (fVar31 <= *(float *)(puVar1 + 8))))) &&
                (*(float *)(puVar1 + 8) <= fVar35)))) {
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
              iVar12 = (int)((long)pauVar29 +
                             ((lVar5 + -0x9c8) - (long)CPools::ms_pPedPool->m_aStorage) >> 3);
              ScriptParams[0] =
                   (uint)CPools::ms_pPedPool->m_aFlags[iVar12 * 0x39409d09] | iVar12 * 0x409d0900;
              goto LAB_0050d528;
            }
          }
        }
        lVar5 = lVar5 + -0x9c8;
      } while (iVar12 != 0);
      ScriptParams[0] = -1;
    }
    goto LAB_0050d528;
  case 0xa3f:
    CollectParameters(this,1);
    pBVar25 = &CGameLogic::bScriptCoopGameGoingOn;
    goto LAB_0050c5ec;
  case 0xa40:
                    /* Begin: lexical_block_25
                       Unresolved local var: int32 nColID@[???]
                       Unresolved local var: int32 nMarkerIndex@[???] */
    CollectParameters(this,4);
    ScriptParams[0] =
         C3dMarkers::User3dMarkerSet
                   ((float)ScriptParams[0],(float)ScriptParams[1],(float)ScriptParams[2],
                    ScriptParams[3]);
    goto LAB_0050d528;
  case 0xa41:
    CollectParameters(this,1);
    C3dMarkers::User3dMarkerDelete(ScriptParams[0]);
    break;
  case 0xa43:
    CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute();
    break;
  case 0xa44:
    CollectParameters(this,1);
    pBVar25 = &CTheScripts::bDisplayNonMiniGameHelpMessages;
LAB_0050c5ec:
    IVar7 = '\0';
    *pBVar25 = ScriptParams[0] != 0;
    goto switchD_0050bdd8_caseD_a34;
  case 0xa45:
                    /* Begin: lexical_block_26
                       Unresolved local var: float fMult@[???] */
    CollectParameters(this,1);
    IVar7 = '\0';
    CVehicle::ms_fRailTrackResistance =
         (float)ScriptParams[0] * CVehicle::ms_fRailTrackResistanceDefault;
    if ((float)ScriptParams[0] <= 0.0) {
      CVehicle::ms_fRailTrackResistance = CVehicle::ms_fRailTrackResistanceDefault;
    }
    goto switchD_0050bdd8_caseD_a34;
  case 0xa46:
    CollectParameters(this,2);
    CScriptsForBrains::SwitchAllObjectBrainsWithThisID
              (&CTheScripts::ScriptsForBrains,(Int8)ScriptParams[0],ScriptParams[1] != 0);
    break;
  case 0xa47:
    CConversations::DoneSettingUpConversation(true);
    break;
  case 0xa48:
    CollectParameters(this,1);
    IVar7 = '\0';
    FrontEndMenuManager.bPauseWhenInWidescreen = ScriptParams[0] != 0;
    goto switchD_0050bdd8_caseD_a34;
  case 0xa49:
  case 0xa4d:
  case 0xa4e:
  case 0xa4f:
    BVar10 = '\0';
    goto LAB_0050d268;
  case 0xa4a:
    CPad::GetPad(0);
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
    ScriptParams[0] = (Int32)CPad::NewMouseControllerState.m_AmountMoved.x;
    CPad::GetPad(0);
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
    IVar18 = 2;
    ScriptParams[1] = (Int32)CPad::NewMouseControllerState.m_AmountMoved.y;
    goto LAB_0050d52c;
  case 0xa4b:
    HVar11 = CHID::GetInputType();
    BVar10 = HVar11 == HID_INPUT_TYPE_JOYPAD;
    goto LAB_0050d268;
  case 0xa4c:
    BVar10 = MousePointerStateHelper.m_bUpAndDownInverted;
    goto LAB_0050d268;
  case 0xa50:
    IVar7 = '\0';
    ProcessCommands2600To2699::nDebugInt32 = ProcessCommands2600To2699::nDebugInt32 + 1;
    goto switchD_0050bdd8_caseD_a34;
  case 0xa51:
    CollectParameters(this,1);
    BVar10 = CTouchInterface::IsTouched(ScriptParams[0],(CVector2D *)0x0,2);
    goto LAB_0050d268;
  case 0xa52:
    CollectParameters(this,1);
    bVar8 = CTouchInterface::IsReleased(ScriptParams[0],(CVector2D *)0x0,2);
    if (bVar8) {
      BVar28 = '\x01';
      if (ScriptParams[0] == 0x66) {
        pCVar17 = CPad::GetPad(0);
        pCVar17->bStopRhythmSprites = '\x01';
      }
    }
    else {
      BVar28 = '\0';
    }
    BVar10 = '\0';
    if (ScriptParams[0] != 0x69) {
      BVar10 = BVar28;
    }
    goto LAB_0050d268;
  case 0xa53:
    CollectParameters(this,1);
    BVar10 = CTouchInterface::IsDoubleTapped(ScriptParams[0],false,1);
    goto LAB_0050d268;
  case 0xa54:
    CollectParameters(this,1);
    IVar2 = ScriptParams[0];
                    /* Begin: inline bool IsSwiped(WidgetIDs WidgetID, int nFrameCount) */
    bVar8 = CTouchInterface::IsSwipedLeft(ScriptParams[0],1);
    if ((!bVar8) && (bVar8 = CTouchInterface::IsSwipedRight(IVar2,1), !bVar8)) goto LAB_0050d4bc;
    BVar10 = '\x01';
    goto LAB_0050d268;
  case 0xa55:
    CollectParameters(this,1);
    BVar10 = CTouchInterface::IsSwipedLeft(ScriptParams[0],1);
    goto LAB_0050d268;
  case 0xa56:
    CollectParameters(this,1);
    BVar10 = CTouchInterface::IsSwipedRight(ScriptParams[0],1);
    goto LAB_0050d268;
  case 0xa57:
    bVar8 = !DoMissionSkip;
    if (bVar8) {
      ScriptParams[1] = 0;
      ScriptParams[0] = 0;
    }
    else {
      DoMissionSkip = false;
      ScriptParams[0] = currentMissionPage;
      ScriptParams[1] = currentSkipToMissionNumber;
    }
    BVar10 = !bVar8;
    IVar18 = 2;
    goto LAB_0050d5cc;
  case 0xa58:
                    /* Begin: lexical_block_30 - Disjoint
                       Unresolved local var: int nSelectedEntry@[???] */
    ScriptParams[0] = -1;
    BVar10 = SkipToMissionNumber != -1;
    if ((bool)BVar10) {
      SkipToMissionNumber = -1;
      DoMissionSkip = true;
      ScriptParams[0] = iVar12;
    }
    IVar18 = 1;
    goto LAB_0050d5cc;
  case 0xa59:
    if (SkipToMissionPage == 0) {
      BVar10 = false;
      piVar20 = ScriptParams;
LAB_0050d5c4:
      *piVar20 = 0;
    }
    else {
      BVar10 = true;
      ScriptParams[0] = SkipToMissionPage;
      if (SkipToMissionPage != -2) {
        piVar20 = &SkipToMissionPage;
        goto LAB_0050d5c4;
      }
    }
    IVar18 = 1;
LAB_0050d5cc:
    StoreParameters(this,IVar18);
    goto LAB_0050d268;
  case 0xa5a:
                    /* Begin: lexical_block_31
                       Unresolved local var: float fReturn@[???] */
    CollectParameters(this,1);
    fVar32 = CTouchInterface::GetWidgetValue(ScriptParams[0]);
    UpdateCompareFlag(this,0.0 < fVar32);
    ScriptParams[0] = (Int32)fVar32;
LAB_0050d528:
    IVar18 = 1;
LAB_0050d52c:
    StoreParameters(this,IVar18);
    break;
  case 0xa5b:
                    /* Begin: lexical_block_32
                       Unresolved local var: float val0@[???]
                       Unresolved local var: float val1@[???] */
    CollectParameters(this,1);
    local_3d0[0]._0_8_ = local_3d0[0]._0_8_ & 0xffffffff00000000;
    local_a4[0] = 0.0;
    CTouchInterface::GetWidgetValue2(ScriptParams[0],&local_3d0[0].m_fOriginX,local_a4);
    UpdateCompareFlag(this,'\0');
    IVar18 = 2;
    ScriptParams[0] = (Int32)local_3d0[0].m_fOriginX;
    ScriptParams[1] = (Int32)local_a4[0];
    goto LAB_0050d52c;
  case 0xa5c:
    CollectParameters(this,2);
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
    if ((float)ScriptParams[0] == 0.0) {
      IVar7 = '\0';
      ProcessCommands2600To2699::currentMissionSlot = (int)((long)(int)(float)ScriptParams[1] + -1);
      numMissions[(long)(int)(float)ScriptParams[1] + -1] = 0;
    }
    else {
      strncpy(missionLabel[ProcessCommands2600To2699::currentMissionSlot]
              [numMissions[ProcessCommands2600To2699::currentMissionSlot]],(char *)local_a4,8);
      IVar7 = '\0';
      numMissions[ProcessCommands2600To2699::currentMissionSlot] =
           numMissions[ProcessCommands2600To2699::currentMissionSlot] + 1;
    }
    goto switchD_0050bdd8_caseD_a34;
  case 0xa5d:
                    /* Begin: lexical_block_33
                       Unresolved local var: float yscale@[???]
                       Unresolved local var: float xscale@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: bool fReturn@[???] */
    CollectParameters(this,1);
    BVar10 = CTouchInterface::GetWidgetPosition
                       (ScriptParams[0],&local_3d0[0].m_fOriginX,local_a4,local_b0,&local_3d4);
    if ((bool)BVar10) {
      IVar18 = 4;
      ScriptParams[0] = (Int32)local_3d0[0].m_fOriginX;
      ScriptParams[1] = (Int32)local_a4[0];
      ScriptParams[2] = (Int32)local_b0[0];
      ScriptParams[3] = (Int32)local_3d4;
      goto LAB_0050d5cc;
    }
    goto LAB_0050d268;
  case 0xa5e:
  case 0xa6c:
    CollectParameters(this,2);
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int val@[???] */
    if (CurrCommand == 0xa5e) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float val@[???] */
      CTouchInterface::SetWidgetValue(ScriptParams[0],(float)ScriptParams[1]);
    }
    else {
      CTouchInterface::SetEquippedItem(ScriptParams[0],ScriptParams[1]);
    }
    break;
  case 0xa5f:
                    /* Begin: lexical_block_34
                       Unresolved local var: float val0@[???]
                       Unresolved local var: float val1@[???] */
    CollectParameters(this,3);
    CTouchInterface::SetSliderRange(ScriptParams[0],(float)ScriptParams[1],(float)ScriptParams[2]);
    break;
  case 0xa60:
                    /* Begin: lexical_block_35
                       Unresolved local var: int flag@[???] */
    CollectParameters(this,2);
    CTouchInterface::AddWidgetFlag(ScriptParams[0],ScriptParams[1]);
    break;
  case 0xa61:
                    /* Begin: lexical_block_36
                       Unresolved local var: int flag@[???] */
    CollectParameters(this,2);
    CTouchInterface::RemoveWidgetFlag(ScriptParams[0],ScriptParams[1]);
    break;
  case 0xa62:
                    /* Begin: lexical_block_37
                       Unresolved local var: int flag@[???] */
    CollectParameters(this,2);
    CTouchInterface::AddButtonFlag(ScriptParams[0],ScriptParams[1]);
    break;
  case 0xa63:
                    /* Begin: lexical_block_38
                       Unresolved local var: int flag@[???] */
    CollectParameters(this,2);
    CTouchInterface::RemoveButtonFlag(ScriptParams[0],ScriptParams[1]);
    break;
  case 0xa64:
    HVar11 = CHID::GetInputType();
    BVar10 = HVar11 == HID_INPUT_TYPE_TOUCH;
    goto LAB_0050d268;
  case 0xa65:
    BVar10 = !SkipIntroCutscene;
    goto LAB_0050d268;
  case 0xa66:
    pUVar26 = this->PCPointer;
    lVar21 = 0;
    do {
                    /* Begin: lexical_block_39
                       Unresolved local var: UInt16 CharLoop@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar3 = pUVar26[lVar21];
      IVar7 = '\0';
      this->PCPointer = pUVar26 + lVar21 + 1;
      *(UInt8 *)((long)&local_3d0[0].m_fOriginX + lVar21) = UVar3;
      lVar21 = lVar21 + 1;
    } while (lVar21 != 0x80);
    goto switchD_0050bdd8_caseD_a34;
  case 0xa67:
    CollectParameters(this,3);
    pUVar26 = this->PCPointer;
    lVar21 = 0;
    do {
                    /* Begin: lexical_block_40
                       Unresolved local var: UInt16 CharLoop@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar3 = pUVar26[lVar21];
      IVar7 = '\0';
      this->PCPointer = pUVar26 + lVar21 + 1;
      *(UInt8 *)((long)&local_3d0[0].m_fOriginX + lVar21) = UVar3;
      lVar21 = lVar21 + 1;
    } while (lVar21 != 0x80);
    goto switchD_0050bdd8_caseD_a34;
  case 0xa68:
                    /* Begin: lexical_block_41
                       Unresolved local var: float f1@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: float f3@[???] */
    CollectParameters(this,3);
    pUVar26 = this->PCPointer;
    lVar21 = 0;
    do {
                    /* Begin: lexical_block_41_0
                       Unresolved local var: UInt16 CharLoop@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar3 = pUVar26[lVar21];
      IVar7 = '\0';
      this->PCPointer = pUVar26 + lVar21 + 1;
      *(UInt8 *)((long)&local_3d0[0].m_fOriginX + lVar21) = UVar3;
      lVar21 = lVar21 + 1;
    } while (lVar21 != 0x80);
    goto switchD_0050bdd8_caseD_a34;
  case 0xa69:
                    /* Begin: lexical_block_42 - Disjoint
                       Unresolved local var: float offsetX@[???]
                       Unresolved local var: WidgetPosition WidgetPos@[???] */
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
                    /* Begin: inline void WidgetPosition(WidgetPosition * this, float fOriginX,
                       float fOriginY, float fScaleX, float fScaleY) */
    local_3d0[0].m_fScaleX = 100.0;
    local_3d0[0].m_fScaleY = 150.0;
    local_3d0[0].m_fOriginX = 100.0;
    local_3d0[0].m_fOriginY = 250.0;
    iVar12 = strcasecmp((char *)local_a4,"IE09");
    if (iVar12 == 0) {
      local_3d0[0].m_fOriginY = 244.0;
      local_3d0[0].m_fScaleY = 150.0;
    }
    CTouchInterface::CreateShopWidget((char *)local_a4,(char **)0x0,0,local_3d0,iVar12 != 0);
    break;
  case 0xa6a:
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
    CollectParameters(this,1);
    pCVar6 = CTouchInterface::m_pWidgets[0x9c];
                    /* Begin: lexical_block_43 - Disjoint
                       Unresolved local var: CWidgetListShop * pWidgetListShip@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0x9c] != (CWidget *)0x0) {
                    /* Begin: lexical_block_43_1
                       Unresolved local var: char[256] szPrice@[DW_OP_breg31(sp): +48] */
      sprintf((char *)local_3d0,"%d",ScriptParams[0]);
      (*pCVar6->_vptr_CWidget[0x23])(pCVar6,local_a4,local_3d0);
    }
    break;
  case 0xa6b:
    CollectParameters(this,1);
    CTouchInterface::DeleteWidget(ScriptParams[0]);
    break;
  case 0xa6d:
  case 0xa78:
  case 0xa79:
  case 0xa7a:
  case 0xa7b:
  case 0xa7c:
  case 0xa7d:
  case 0xa7e:
  case 0xa7f:
  case 0xa80:
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
    pGVar13 = CText::Get(&TheText,(char *)local_a4);
    CollectParameters(this,1);
    switch(CurrCommand) {
    case 0xa78:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_TOUCH) goto LAB_0050d534;
      break;
    case 0xa79:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_JOYPAD) goto switchD_0050be28_caseD_a7d;
      break;
    case 0xa7a:
      HVar11 = CHID::GetInputType();
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if (MobileSettings::settings[9].value != 0 || HVar11 != HID_INPUT_TYPE_TOUCH)
      goto LAB_0050d534;
      break;
    case 0xa7b:
      HVar11 = CHID::GetInputType();
      iVar12 = MobileSettings::settings[9].value;
      goto joined_r0x0050d300;
    case 0xa7c:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_JOYPAD) goto LAB_0050d534;
      break;
    case 0xa7d:
switchD_0050be28_caseD_a7d:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_KEYBOARD) goto LAB_0050d534;
      break;
    case 0xa7e:
      HVar11 = CHID::GetInputType();
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if (MobileSettings::settings[3].value != 0 || HVar11 != HID_INPUT_TYPE_TOUCH)
      goto LAB_0050d534;
      break;
    case 0xa7f:
      HVar11 = CHID::GetInputType();
      iVar12 = MobileSettings::settings[3].value;
joined_r0x0050d300:
      IVar7 = '\0';
      if ((HVar11 != HID_INPUT_TYPE_TOUCH) || (IVar7 = '\0', iVar12 != 1))
      goto switchD_0050bdd8_caseD_a34;
      break;
    case 0xa80:
      HVar11 = CHID::GetInputType();
      IVar7 = '\0';
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if ((HVar11 != HID_INPUT_TYPE_TOUCH) || (MobileSettings::settings[3].value != 2))
      goto switchD_0050bdd8_caseD_a34;
    }
    if (((CTheScripts::bDisplayNonMiniGameHelpMessages != '\0') ||
        (this->bIsThisAMiniGameScript != '\0')) || (CTheScripts::bMiniGameInProgress == '\0')) {
      bVar8 = true;
      uVar19 = ScriptParams[0];
LAB_0050d440:
      CHud::SetHelpMessage((char *)local_a4,pGVar13,false,bVar8,false,uVar19);
      if (CTheScripts::bAddNextMessageToPreviousBriefs != '\0') {
        CMessages::AddToPreviousBriefArray
                  ((char *)local_a4,pGVar13,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
      }
    }
LAB_0050d47c:
    IVar7 = '\0';
    CTheScripts::bAddNextMessageToPreviousBriefs = '\x01';
    goto switchD_0050bdd8_caseD_a34;
  case 0xa6e:
    CollectParameters(this,1);
    pUVar26 = this->PCPointer;
    lVar21 = 0;
    do {
                    /* Begin: lexical_block_44
                       Unresolved local var: UInt16 CharLoop@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar3 = pUVar26[lVar21];
      this->PCPointer = pUVar26 + lVar21 + 1;
      *(UInt8 *)((long)&local_3d0[0].m_fOriginX + lVar21) = UVar3;
      lVar21 = lVar21 + 1;
    } while (lVar21 != 0x80);
    CTouchInterface::SetWidgetTexture(ScriptParams[0],(char *)local_3d0);
    break;
  case 0xa6f:
    CollectParameters(this,1);
    if (ScriptParams[0] != 99) {
      __s1 = this->ScriptName;
      state = eCheckpointSave;
      missionReplaySetting = 1;
      goto LAB_0050d0f4;
    }
    break;
  case 0xa70:
                    /* Begin: lexical_block_45 - Disjoint
                       Unresolved local var: float width@[???]
                       Unresolved local var: float height@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float fInitialHeight@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fAvailableWidth@[???]
                       Unresolved local var: float fHeightDifference@[???] */
    if (CTheScripts::NumberOfIntroTextLinesThisFrame < 0x60) {
      CollectParameters(this,2);
      ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
      CText::Get(&TheText,(char *)local_a4);
      local_b0[0] = (float)ScriptParams[1];
      local_3d0[0].m_fOriginX = (float)ScriptParams[0];
      CollectParameters(this,1);
      local_3d4 = (float)ScriptParams[0];
      local_3d8 = 1.0;
      CorrectAspect(&local_3d0[0].m_fOriginX,local_b0,&local_3d4,&local_3d8);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      IVar2 = CTheScripts::IntroTextLines[uVar22].ScriptTextFontStyle;
      fVar32 = (float)RsGlobal.screenHeight;
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtX =
           local_3d0[0].m_fOriginX / ((float)RsGlobal.screenWidth / 640.0);
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtY = local_b0[0] / (fVar32 / 448.0);
      CFont::SetFontStyle((uint8)IVar2);
      CFont::SetScale((float)(float16)ZEXT416((uint)(CTheScripts::IntroTextLines
                                                     [CTheScripts::NumberOfIntroTextLinesThisFrame].
                                                     ScriptTextYScale *
                                                     ((float)RsGlobal.screenHeight / 448.0) * 0.5)))
      ;
      fVar32 = CFont::GetHeight(false);
      pGVar13 = CText::Get(&TheText,(char *)local_a4);
      fVar30 = CFont::GetStringWidth(pGVar13,'\x01','\0');
      if (fVar30 <= local_3d4) {
        fVar31 = CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].
                 ScriptTextYScale;
      }
      else {
        uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
        fVar31 = (local_3d4 / fVar30) * CTheScripts::IntroTextLines[uVar22].ScriptTextYScale;
        CTheScripts::IntroTextLines[uVar22].ScriptTextXScale =
             (local_3d4 / fVar30) * CTheScripts::IntroTextLines[uVar22].ScriptTextXScale;
        CTheScripts::IntroTextLines[uVar22].ScriptTextYScale = fVar31;
      }
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar31 * ((float)RsGlobal.screenHeight / 448.0)
                                                    * 0.5)));
      fVar30 = CFont::GetHeight(false);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtY =
           CTheScripts::IntroTextLines[uVar22].ScriptTextAtY + (fVar32 - fVar30) * 0.5;
      strncpy((char *)CTheScripts::IntroTextLines[uVar22].ScriptTextLabel,(char *)local_a4,8);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      IVar7 = '\0';
      CTheScripts::NumberOfIntroTextLinesThisFrame =
           CTheScripts::NumberOfIntroTextLinesThisFrame + 1;
      CTheScripts::IntroTextLines[uVar22].NumberToInsert1 = -1;
      CTheScripts::IntroTextLines[uVar22].NumberToInsert2 = -1;
      goto switchD_0050bdd8_caseD_a34;
    }
    break;
  case 0xa71:
                    /* Begin: lexical_block_46 - Disjoint
                       Unresolved local var: GxtChar[400] TempString@[DW_OP_breg31(sp): +48]
                       Unresolved local var: float width@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float height@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float fInitialHeight@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fAvailableWidth@[???]
                       Unresolved local var: float fHeightDifference@[???] */
    if (CTheScripts::NumberOfIntroTextLinesThisFrame < 0x60) {
      CollectParameters(this,2);
      ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
      CText::Get(&TheText,(char *)local_a4);
      local_b0[0] = (float)ScriptParams[0];
      local_3d4 = (float)ScriptParams[1];
      CollectParameters(this,2);
      local_3d8 = (float)ScriptParams[1];
      local_3dc = 1.0;
      CorrectAspect(local_b0,&local_3d4,&local_3d8,&local_3dc);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      fVar32 = (float)RsGlobal.screenHeight;
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtX =
           local_b0[0] / ((float)RsGlobal.screenWidth / 640.0);
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtY = local_3d4 / (fVar32 / 448.0);
      strncpy((char *)CTheScripts::IntroTextLines[uVar22].ScriptTextLabel,(char *)local_a4,8);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      IVar2 = CTheScripts::IntroTextLines[uVar22].ScriptTextFontStyle;
      CTheScripts::IntroTextLines[uVar22].NumberToInsert1 = ScriptParams[0];
      CTheScripts::IntroTextLines[uVar22].NumberToInsert2 = -1;
      CFont::SetFontStyle((uint8)IVar2);
      CFont::SetScale((float)(float16)ZEXT416((uint)(CTheScripts::IntroTextLines
                                                     [CTheScripts::NumberOfIntroTextLinesThisFrame].
                                                     ScriptTextYScale *
                                                     ((float)RsGlobal.screenHeight / 448.0) * 0.5)))
      ;
      fVar32 = CFont::GetHeight(false);
      pGVar13 = CText::Get(&TheText,(char *)local_a4);
      CMessages::InsertNumberInString(pGVar13,ScriptParams[0],-1,-1,-1,-1,-1,(GxtChar *)local_3d0);
      fVar30 = CFont::GetStringWidth((GxtChar *)local_3d0,'\x01','\0');
      if (fVar30 <= local_3d8) {
        fVar31 = CTheScripts::IntroTextLines[CTheScripts::NumberOfIntroTextLinesThisFrame].
                 ScriptTextYScale;
      }
      else {
        uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
        fVar31 = (local_3d8 / fVar30) * CTheScripts::IntroTextLines[uVar22].ScriptTextYScale;
        CTheScripts::IntroTextLines[uVar22].ScriptTextXScale =
             (local_3d8 / fVar30) * CTheScripts::IntroTextLines[uVar22].ScriptTextXScale;
        CTheScripts::IntroTextLines[uVar22].ScriptTextYScale = fVar31;
      }
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar31 * ((float)RsGlobal.screenHeight / 448.0)
                                                    * 0.5)));
      fVar30 = CFont::GetHeight(false);
      uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
      IVar7 = '\0';
      CTheScripts::NumberOfIntroTextLinesThisFrame =
           CTheScripts::NumberOfIntroTextLinesThisFrame + 1;
      CTheScripts::IntroTextLines[uVar22].ScriptTextAtY =
           CTheScripts::IntroTextLines[uVar22].ScriptTextAtY + (fVar32 - fVar30) * 0.5;
      goto switchD_0050bdd8_caseD_a34;
    }
    break;
  case 0xa72:
    state = eAutoSave;
    __s1 = (Char *)0x0;
LAB_0050d0f4:
    SaveGameForPause(state,(char *)__s1);
    break;
  case 0xa73:
                    /* Begin: lexical_block_47
                       Unresolved local var: float val0@[???]
                       Unresolved local var: float val1@[???]
                       Unresolved local var: float val2@[???] */
    CollectParameters(this,4);
    CTouchInterface::SetWidgetValue3
              (ScriptParams[0],(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3])
    ;
    break;
  case 0xa74:
    CollectParameters(this,1);
    BVar10 = IsGameResuming(ScriptParams[0] != 0);
    goto LAB_0050d268;
  case 0xa75:
                    /* Begin: lexical_block_48
                       Unresolved local var: int8 MenuIndex@[???]
                       Unresolved local var: int8 ItemIndex@[???] */
    CollectParameters(this,2);
    id = (uint8)ScriptParams[0];
    uVar9 = (uint8)ScriptParams[1];
    bVar8 = CMenuSystem::IsCarColourInGrid(id,uVar9);
    UpdateCompareFlag(this,bVar8);
    uVar9 = CMenuSystem::FindCarColourFromGrid(id,uVar9);
    CMenuSystem::SetActiveMenuItem(id,uVar9);
    break;
  case 0xa76:
    CollectParameters(this,1);
    BVar10 = CHID::Implements(ScriptParams[0]);
    goto LAB_0050d268;
  case 0xa77:
    CollectParameters(this,1);
    __s1 = this->ScriptName;
    iVar12 = strcmp((char *)__s1,"crane2");
    if ((iVar12 != 0) || (BVar10 = CTheScripts::IsPlayerOnAMission(), BVar10 == '\0')) {
      state = eOddjobSave;
      missionReplaySetting = 0;
      IsOddJob = ScriptParams[0];
      goto LAB_0050d0f4;
    }
    break;
  case 0xa81:
  case 0xa82:
  case 0xa83:
  case 0xa84:
  case 0xa85:
  case 0xa86:
  case 0xa87:
  case 0xa88:
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
    pGVar13 = CText::Get(&TheText,(char *)local_a4);
    CollectParameters(this,1);
    switch(CurrCommand) {
    case 0xa82:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_TOUCH) goto LAB_0050d534;
      break;
    case 0xa83:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_JOYPAD) goto switchD_0050be84_caseD_a87;
      break;
    case 0xa84:
      HVar11 = CHID::GetInputType();
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if (MobileSettings::settings[9].value != 0 || HVar11 != HID_INPUT_TYPE_TOUCH)
      goto LAB_0050d534;
      break;
    case 0xa85:
      HVar11 = CHID::GetInputType();
      IVar7 = '\0';
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if ((HVar11 != HID_INPUT_TYPE_TOUCH) || (MobileSettings::settings[9].value != 1))
      goto switchD_0050bdd8_caseD_a34;
      break;
    case 0xa86:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_JOYPAD) goto LAB_0050d534;
      break;
    case 0xa87:
switchD_0050be84_caseD_a87:
      HVar11 = CHID::GetInputType();
      if (HVar11 != HID_INPUT_TYPE_KEYBOARD) goto LAB_0050d534;
      break;
    case 0xa88:
      HVar11 = CHID::GetInputType();
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if (MobileSettings::settings[3].value != 0 || HVar11 != HID_INPUT_TYPE_TOUCH)
      goto LAB_0050d534;
    }
    if (((CTheScripts::bDisplayNonMiniGameHelpMessages != '\0') ||
        (this->bIsThisAMiniGameScript != '\0')) || (CTheScripts::bMiniGameInProgress == '\0')) {
      bVar8 = false;
      uVar19 = 0;
      goto LAB_0050d440;
    }
    goto LAB_0050d47c;
  case 0xa89:
                    /* Begin: lexical_block_49
                       Unresolved local var: float val0@[???]
                       Unresolved local var: float val1@[???] */
    CollectParameters(this,3);
    CTouchInterface::SetWidgetValue2(ScriptParams[0],(float)ScriptParams[1],(float)ScriptParams[2]);
    break;
  case 0xa8a:
                    /* Begin: lexical_block_50
                       Unresolved local var: float fValue@[???] */
    CollectParameters(this,7);
    IVar2 = ScriptParams[6];
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
    CTouchInterface::SetWidgetInfo
              (ScriptParams[0],(char *)local_a4,(float)IVar2,ScriptParams[1] != 0,
               ScriptParams[2] != 0,ScriptParams[3] != 0,ScriptParams[4] != 0,ScriptParams[5]);
    break;
  case 0xa8b:
    CollectParameters(this,5);
    ReadTextLabelFromScript(this,(Char *)local_a4,'\b');
    ReadTextLabelFromScript(this,(Char *)local_b0,'\b');
    CTouchInterface::SetWidgetInfo2
              (ScriptParams[0],ScriptParams[1],ScriptParams[2],ScriptParams[3],ScriptParams[4],
               (char *)local_a4,(char *)local_b0);
    break;
  case 0xa8c:
    CStreaming::LoadAllRequestedModels(false);
    break;
  case 0xa8d:
    CollectParameters(this,1);
    BVar10 = CHID::IsReleased(ScriptParams[0]);
    goto LAB_0050d268;
  case 0xa8e:
    CollectParameters(this,1);
    break;
  case 0xa8f:
                    /* Begin: lexical_block_51
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
    CWeaponEffects::ClearAllCrosshairs();
    CPed::SetWeaponLockOnTarget
              (&(CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed,(CEntity *)0x0);
    break;
  case 0xa90:
    CollectParameters(this,1);
    BVar10 = CHID::IsPressed(ScriptParams[0],(float *)0x0);
LAB_0050d268:
    UpdateCompareFlag(this,BVar10);
    break;
  default:
    IVar7 = -1;
    goto switchD_0050bdd8_caseD_a34;
  }
LAB_0050d534:
  IVar7 = '\0';
switchD_0050bdd8_caseD_a34:
  if (*(long *)(lVar4 + 0x28) == lVar24) {
    return IVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50bd74` | **COPY** | `(unique, 0x10001786, 4)` | `(ram, 0x95f8a0, 4)` | Direct copy/assignment of a value |
| 1 | `0x50bda0` | **CALLOTHER** | `(unique, 0x100006c7, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x50bda4` | **INT_ADD** | `(unique, 0x1000181a, 8)` | `(unique, 0x100006c7, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x50bda4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x50bda4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000181a, 8)` | Type cast without changing bit representation |
| 5 | `0x50bdd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x50bdd8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x50bddc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x50bde8` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x1000197a, 8), (...` | Direct function call |
| 9 | `0x50bde8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x50bde8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x50bde8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x50bde8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x50bde8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x50bde8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x50bde8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x50bde8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x50bde8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x50bde8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x50bde8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x50bde8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x50bde8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x50bde8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x50bde8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x50bde8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x50bde8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x50bde8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x50bde8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x50bde8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x50bde8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x50bde8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x50bde8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x50bde8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x50bde8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x50bde8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x50bde8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x50bde8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x50bde8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x50bde8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x50bde8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x50bde8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x50bde8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x50bde8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x50bde8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x50bde8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x50bde8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x50bde8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x50bde8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x50bde8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x50bde8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x50bde8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x50bde8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x50bde8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x50bde8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x50bde8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x50bde8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x50bde8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x50bde8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x50bde8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x50bde8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x50bde8` | **CAST** | `(unique, 0x1000197a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x50bdf4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x50bdf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000df3, 8), (unique, 0x10001982, 8)` | Direct function call |
| 63 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x50bdf8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x50bdf8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x50bdf8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x50bdf8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x50bdf8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x50bdf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x50bdf8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x50bdf8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x50bdf8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x50bdf8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x50bdf8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x50bdf8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x50bdf8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x50bdf8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x50bdf8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x50bdf8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x50bdf8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x50bdf8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x50bdf8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x50bdf8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x50bdf8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x50bdf8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x50bdf8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x50bdf8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x50bdf8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x50bdf8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x50bdf8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x50bdf8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x50bdf8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x50bdf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x50bdf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x50bdf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x50bdf8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x50bdf8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x50bdf8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x50bdf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x50bdf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x50bdf8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x50bdf8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x50bdf8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x50bdf8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x50bdf8` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x50bdf8` | **CAST** | `(unique, 0x10001982, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 116 | `0x50be08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 117 | `0x50be08` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x50be08` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x50be08` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x50be08` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x50be08` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x50be08` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x50be08` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x50be08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x50be08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x50be08` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x50be08` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x50be08` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x50be08` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x50be08` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x50be08` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x50be08` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x50be08` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x50be08` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x50be08` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x50be08` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x50be08` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x50be08` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x50be08` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x50be08` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x50be08` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x50be08` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x50be08` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x50be08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x50be08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x50be08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x50be08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x50be08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x50be08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x50be08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x50be08` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x50be08` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x50be08` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x50be08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x50be08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x50be08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x50be08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x50be08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x50be08` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x50be08` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x50be08` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x50be08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x50be08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x50be08` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x50be08` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x50be08` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x50be08` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x50be28` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 169 | `0x50be2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 170 | `0x50be2c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x50be2c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x50be2c` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x50be2c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x50be2c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x50be2c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x50be2c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x50be2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x50be2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x50be2c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x50be2c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x50be2c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x50be2c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x50be2c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x50be2c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x50be2c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x50be2c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x50be2c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x50be2c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x50be2c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x50be2c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x50be2c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x50be2c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x50be2c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x50be2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x50be2c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x50be2c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x50be2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x50be2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x50be2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x50be2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x50be2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x50be2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x50be2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x50be2c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x50be2c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x50be2c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x50be2c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x50be2c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x50be2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x50be2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x50be2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x50be2c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x50be2c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x50be2c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x50be2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x50be2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x50be2c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x50be2c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x50be2c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x50be2c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x11a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x50be30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x50be30` | **CBRANCH** | `` | `(ram, 0x50d534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x50be38` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x50be44` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001866, 8), (...` | Direct function call |
| 225 | `0x50be44` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x50be44` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x50be44` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x50be44` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x50be44` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x50be44` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x50be44` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x50be44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x50be44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x50be44` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x50be44` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x50be44` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x50be44` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x50be44` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x50be44` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x50be44` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x50be44` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x50be44` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x50be44` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x50be44` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x50be44` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x50be44` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x50be44` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x50be44` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x50be44` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x50be44` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x50be44` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x50be44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x50be44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x50be44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x50be44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x50be44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x50be44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x50be44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x50be44` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x50be44` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x50be44` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x50be44` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x50be44` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x50be44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x50be44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x50be44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x50be44` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x50be44` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x50be44` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x50be44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x50be44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x50be44` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x50be44` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x50be44` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x50be44` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x50be44` | **CAST** | `(unique, 0x10001866, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 277 | `0x50be50` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x50be54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000dfb, 8), (unique, 0x1000186e, 8)` | Direct function call |
| 279 | `0x50be54` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x50be54` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x50be54` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x50be54` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x50be54` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x50be54` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x50be54` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x50be54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x50be54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x50be54` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x50be54` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x50be54` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x50be54` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x50be54` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x50be54` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x50be54` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x50be54` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x50be54` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x50be54` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x50be54` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x50be54` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x50be54` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x50be54` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x50be54` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x50be54` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x50be54` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x50be54` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x50be54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x50be54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x50be54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x50be54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x50be54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x50be54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x50be54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x50be54` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x50be54` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x50be54` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x50be54` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x50be54` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x50be54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x50be54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x50be54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x50be54` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x50be54` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x50be54` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x50be54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x50be54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x50be54` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x50be54` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x50be54` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x50be54` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x50be54` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x50be54` | **CAST** | `(unique, 0x1000186e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 332 | `0x50be64` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 333 | `0x50be64` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x50be64` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x50be64` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x50be64` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x50be64` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x50be64` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x50be64` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x50be64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x50be64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x50be64` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x50be64` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x50be64` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x50be64` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x50be64` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x50be64` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x50be64` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x50be64` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x50be64` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x50be64` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x50be64` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x50be64` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x50be64` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x50be64` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x50be64` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x50be64` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x50be64` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x50be64` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x50be64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x50be64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x50be64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x50be64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x50be64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x50be64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x50be64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x50be64` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x50be64` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x50be64` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x50be64` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x50be64` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x50be64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x50be64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x50be64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x50be64` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x50be64` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x50be64` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x50be64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x50be64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x50be64` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x50be64` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x50be64` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x50be64` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x50be84` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 385 | `0x50be88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 386 | `0x50be88` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x50be88` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x50be88` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x50be88` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x50be88` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x50be88` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x50be88` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x50be88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x50be88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x50be88` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x50be88` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x50be88` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x50be88` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x50be88` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x50be88` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x50be88` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x50be88` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x50be88` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x50be88` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x50be88` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x50be88` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x50be88` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x50be88` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x50be88` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x50be88` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x50be88` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x50be88` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x50be88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x50be88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x50be88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x50be88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x50be88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x50be88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x50be88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x50be88` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x50be88` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x50be88` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x50be88` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x50be88` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x50be88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x50be88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x50be88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x50be88` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x50be88` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x50be88` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x50be88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x50be88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x50be88` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x50be88` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x50be88` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x50be88` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x50be8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 438 | `0x50be8c` | **CBRANCH** | `` | `(ram, 0x50d534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 439 | `0x50be98` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 440 | `0x50be9c` | **BRANCH** | `` | `(ram, 0x50d268, 1)` | Unconditional jump to target address |
| 441 | `0x50be9c` | **COPY** | `(unique, 0x100017fb, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 442 | `0x50bea8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 443 | `0x50bea8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x50bea8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x50bea8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x50bea8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x50bea8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x50bea8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x50bea8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x50bea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x50bea8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x50bea8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x50bea8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x50bea8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x50bea8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x50bea8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x50bea8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x50bea8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x50bea8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x50bea8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x50bea8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x50bea8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x50bea8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x50bea8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x50bea8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x50bea8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x50bea8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x50bea8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x50bea8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x50bea8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x50bea8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x50bea8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x50bea8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x50bea8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x50bea8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x50bea8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x50bea8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x50bea8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x50bea8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x50bea8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x50bea8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x50bea8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x50bea8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x50bea8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x50bea8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x50bea8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x50bea8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x50bea8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x50bea8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x50bea8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x50bea8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x50bea8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x50bea8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x50beb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa5e, 4)` | Integer equality comparison (==) |
| 495 | `0x50beb8` | **CBRANCH** | `` | `(ram, 0x50d4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x50bec4` | **CALL** | `` | `(ram, 0x320720, 8), (ram, 0xb001ac, 4), (unique, 0x100019fa, 4)` | Direct function call |
| 497 | `0x50bec4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x50bec4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x50bec4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x50bec4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x50bec4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x50bec4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x50bec4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x50bec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x50bec4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x50bec4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x50bec4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x50bec4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x50bec4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x50bec4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x50bec4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x50bec4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x50bec4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x50bec4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x50bec4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x50bec4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x50bec4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x50bec4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x50bec4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x50bec4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x50bec4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x50bec4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x50bec4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x50bec4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x50bec4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x50bec4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x50bec4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x50bec4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x50bec4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x50bec4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x50bec4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x50bec4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x50bec4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x50bec4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x50bec4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x50bec4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x50bec4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x50bec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x50bec4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x50bec4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x50bec4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x50bec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x50bec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x50bec4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x50bec4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x50bec4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x50bec4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x50bec4` | **CAST** | `(unique, 0x100019fa, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 549 | `0x50bec8` | **BRANCH** | `` | `(ram, 0x50d534, 1)` | Unconditional jump to target address |
| 550 | `0x50becc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 551 | `0x50bed0` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 552 | `0x50bedc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 553 | `0x50bedc` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x50bedc` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x50bedc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x50bedc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x50bedc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x50bedc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x50bedc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x50bedc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x50bedc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x50bedc` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x50bedc` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x50bedc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x50bedc` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x50bedc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x50bedc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x50bedc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x50bedc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x50bedc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x50bedc` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x50bedc` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x50bedc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x50bedc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x50bedc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x50bedc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x50bedc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x50bedc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x50bedc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x50bedc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x50bedc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x50bedc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x50bedc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x50bedc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x50bedc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x50bedc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x50bedc` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x50bedc` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x50bedc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x50bedc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x50bedc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x50bedc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x50bedc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x50bedc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x50bedc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x50bedc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x50bedc` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x50bedc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x50bedc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x50bedc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x50bedc` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x50bedc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x50bedc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x50bedc` | **COPY** | `(unique, 0x100017a2, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 605 | `0x50beec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 606 | `0x50beec` | **CBRANCH** | `` | `(ram, 0x50d534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 607 | `0x50befc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001bc9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 608 | `0x50befc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 609 | `0x50befc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 610 | `0x50befc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 611 | `0x50befc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 612 | `0x50befc` | **CAST** | `(unique, 0x10001bc9, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 613 | `0x50bf00` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x50bf00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x50bf04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x50bf04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 617 | `0x50bf08` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 618 | `0x50bf08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 619 | `0x50bf08` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 620 | `0x50bf0c` | **CBRANCH** | `` | `(ram, 0x50d534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x50bf10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e53, 8)` | Load value from memory address |
| 622 | `0x50bf10` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x50bf18` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x50bf1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 625 | `0x50bf1c` | **CBRANCH** | `` | `(ram, 0x50d534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 626 | `0x50bf2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001bcd, 8)` | Load value from memory address |
| 627 | `0x50bf2c` | **PTRADD** | `(unique, 0x1000152d, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x50bf2c` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(unique, 0x1000152d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x50bf2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001535, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x50bf2c` | **CAST** | `(unique, 0x10001bcd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 631 | `0x50bf30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 632 | `0x50bf30` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x50bf30` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x50bf30` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x50bf30` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x50bf30` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x50bf30` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x50bf30` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x50bf30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x50bf30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x50bf30` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x50bf30` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x50bf30` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x50bf30` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x50bf30` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x50bf30` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x50bf30` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x50bf30` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x50bf30` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x50bf30` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x50bf30` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x50bf30` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x50bf30` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x50bf30` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x50bf30` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x50bf30` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x50bf30` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x50bf30` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x50bf30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x50bf30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x50bf30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x50bf30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x50bf30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x50bf30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x50bf30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x50bf30` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x50bf30` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x50bf30` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x50bf30` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x50bf30` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x50bf30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x50bf30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x50bf30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x50bf30` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x50bf30` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x50bf30` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x50bf30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x50bf30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x50bf30` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x50bf30` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x50bf30` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x50bf30` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x50bf34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 684 | `0x50bf34` | **CBRANCH** | `` | `(ram, 0x50d538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 685 | `0x50bf34` | **COPY** | `(unique, 0x10000bbf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 686 | `0x50bf38` | **PTRADD** | `(unique, 0x10001545, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x50bf38` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(unique, 0x10001545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x50bf38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000154d, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x50bf3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001bd5, 8)` | Load value from memory address |
| 690 | `0x50bf3c` | **CAST** | `(unique, 0x10001bd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 691 | `0x50bf40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 692 | `0x50bf40` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x50bf40` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x50bf40` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x50bf40` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x50bf40` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x50bf40` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x50bf40` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x50bf40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x50bf40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x50bf40` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x50bf40` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x50bf40` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x50bf40` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x50bf40` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x50bf40` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x50bf40` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x50bf40` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x50bf40` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x50bf40` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x50bf40` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x50bf40` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x50bf40` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x50bf40` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x50bf40` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x50bf40` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x50bf40` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x50bf40` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x50bf40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x50bf40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x50bf40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x50bf40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x50bf40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x50bf40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x50bf40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x50bf40` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x50bf40` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x50bf40` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x50bf40` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x50bf40` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x50bf40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x50bf40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x50bf40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x50bf40` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x50bf40` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x50bf40` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x50bf40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x50bf40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x50bf40` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x50bf40` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x50bf40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x50bf40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x50bf48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 744 | `0x50bf4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001bdd, 4)` | Store value to memory address |
| 745 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x50bf4c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x50bf4c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x50bf4c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x50bf4c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x50bf4c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x50bf4c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x50bf4c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x50bf4c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x50bf4c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x50bf4c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x50bf4c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x50bf4c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x50bf4c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x50bf4c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x50bf4c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x50bf4c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x50bf4c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x50bf4c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x50bf4c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x50bf4c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x50bf4c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x50bf4c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x50bf4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x50bf4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x50bf4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x50bf4c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x50bf4c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x50bf4c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x50bf4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x50bf4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x50bf4c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x50bf4c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x50bf4c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x50bf4c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x50bf4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x50bf4c` | **CAST** | `(unique, 0x10001bdd, 4)` | `(unique, 0x100017a2, 4)` | Type cast without changing bit representation |
| 791 | `0x50bf50` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 792 | `0x50bf5c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 793 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50bf5c` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50bf5c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50bf5c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x50bf5c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x50bf5c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50bf5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50bf5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50bf5c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x50bf5c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x50bf5c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x50bf5c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x50bf5c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x50bf5c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x50bf5c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x50bf5c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x50bf5c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x50bf5c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x50bf5c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x50bf5c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x50bf5c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x50bf5c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x50bf5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x50bf5c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x50bf5c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x50bf5c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x50bf5c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x50bf5c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x50bf5c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x50bf5c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x50bf5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x50bf5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x50bf5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x50bf5c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x50bf5c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x50bf5c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x50bf5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x50bf5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x50bf5c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x50bf5c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x50bf5c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x50bf5c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x50bf6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 845 | `0x50bf7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000155d, 8)` | Load value from memory address |
| 846 | `0x50bf7c` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x50bf7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000dc3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x50bf7c` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x50bf80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 850 | `0x50bf80` | **PTRSUB** | `(unique, 0x1000173e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x50bf80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000173e, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x50bf84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bec0, 8), (register, 0x4000, 8)` | Direct function call |
| 853 | `0x50bf84` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x50bf84` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x50bf84` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x50bf84` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x50bf84` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x50bf84` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x50bf84` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x50bf84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x50bf84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x50bf84` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x50bf84` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x50bf84` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x50bf84` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x50bf84` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x50bf84` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x50bf84` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x50bf84` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x50bf84` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x50bf84` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x50bf84` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x50bf84` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x50bf84` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x50bf84` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x50bf84` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x50bf84` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x50bf84` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x50bf84` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x50bf84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x50bf84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x50bf84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x50bf84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x50bf84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x50bf84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x50bf84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x50bf84` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x50bf84` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x50bf84` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x50bf84` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x50bf84` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x50bf84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x50bf84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x50bf84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x50bf84` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x50bf84` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x50bf84` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x50bf84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x50bf84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x50bf84` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x50bf84` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x50bf84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x50bf84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x105d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x50bf88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 905 | `0x50bf90` | **BRANCH** | `` | `(ram, 0x50d264, 1)` | Unconditional jump to target address |
| 906 | `0x50bf90` | **COPY** | `(unique, 0x10001807, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 907 | `0x50bf94` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x50bfa0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001ba1, 8), (...` | Direct function call |
| 909 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x50bfa0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x50bfa0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x50bfa0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x50bfa0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x50bfa0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x50bfa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x50bfa0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x50bfa0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x50bfa0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x50bfa0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x50bfa0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x50bfa0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x50bfa0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x50bfa0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x50bfa0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x50bfa0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x50bfa0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x50bfa0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x50bfa0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x50bfa0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x50bfa0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x50bfa0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x50bfa0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x50bfa0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x50bfa0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x50bfa0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x50bfa0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x50bfa0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x50bfa0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x50bfa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x50bfa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x50bfa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x50bfa0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x50bfa0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x50bfa0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x50bfa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x50bfa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x50bfa0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x50bfa0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x50bfa0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x50bfa0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x50bfa0` | **CAST** | `(unique, 0x10001ba1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 961 | `0x50bfac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x50bfb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000e03, 8), (unique, 0x10001ba9, 8)` | Direct function call |
| 963 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x50bfb0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x50bfb0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x50bfb0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x50bfb0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x50bfb0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x50bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x50bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x50bfb0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x50bfb0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x50bfb0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x50bfb0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x50bfb0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x50bfb0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x50bfb0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x50bfb0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x50bfb0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x50bfb0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x50bfb0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x50bfb0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x50bfb0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x50bfb0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x50bfb0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x50bfb0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x50bfb0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x50bfb0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x50bfb0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x50bfb0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x50bfb0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x50bfb0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x50bfb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x50bfb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x50bfb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x50bfb0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x50bfb0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x50bfb0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x50bfb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x50bfb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x50bfb0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x50bfb0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x50bfb0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x50bfb0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x50bfb0` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x50bfb0` | **COPY** | `(unique, 0x10001792, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 1016 | `0x50bfb0` | **CAST** | `(unique, 0x10001ba9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1017 | `0x50bfc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1018 | `0x50bfc4` | **CBRANCH** | `` | `(ram, 0x50d4bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1019 | `0x50bfc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x50bfd0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10001bb1, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1021 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x50bfd0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x50bfd0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x50bfd0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x50bfd0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x50bfd0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x50bfd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x50bfd0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x50bfd0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x50bfd0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x50bfd0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x50bfd0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x50bfd0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x50bfd0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x50bfd0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x50bfd0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x50bfd0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x50bfd0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x50bfd0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x50bfd0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x50bfd0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x50bfd0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x50bfd0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x50bfd0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x50bfd0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x50bfd0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x50bfd0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x50bfd0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x50bfd0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x50bfd0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x50bfd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x50bfd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x50bfd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x50bfd0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x50bfd0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x50bfd0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x50bfd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x50bfd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x50bfd0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x50bfd0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x50bfd0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x50bfd0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x50bfd0` | **CAST** | `(unique, 0x10001bb1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1073 | `0x50bfd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x50bfdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ea20, 8), (unique, 0x10001bb9, 8), (unique, 0x10001bc1, 8)` | Direct function call |
| 1075 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x50bfdc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x50bfdc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x50bfdc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x50bfdc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x50bfdc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x50bfdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x50bfdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x50bfdc` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x50bfdc` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x50bfdc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x50bfdc` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x50bfdc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x50bfdc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x50bfdc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x50bfdc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x50bfdc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x50bfdc` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x50bfdc` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x50bfdc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x50bfdc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x50bfdc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x50bfdc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x50bfdc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x50bfdc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x50bfdc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x50bfdc` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x50bfdc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x50bfdc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x50bfdc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x50bfdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x50bfdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x50bfdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x50bfdc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x50bfdc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x50bfdc` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x50bfdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x50bfdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x50bfdc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x50bfdc` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x50bfdc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x50bfdc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x50bfdc` | **CAST** | `(unique, 0x10001bb9, 8)` | `(unique, 0x10001792, 8)` | Type cast without changing bit representation |
| 1127 | `0x50bfdc` | **CAST** | `(unique, 0x10001bc1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1128 | `0x50bfe0` | **BRANCH** | `` | `(ram, 0x50d260, 1)` | Unconditional jump to target address |
| 1129 | `0x50bff0` | **BRANCH** | `` | `(ram, 0x50d264, 1)` | Unconditional jump to target address |
| 1130 | `0x50bff0` | **COPY** | `(unique, 0x100017fa, 1)` | `(ram, 0xd1de6e, 1)` | Direct copy/assignment of a value |
| 1131 | `0x50bff0` | **COPY** | `(unique, 0x10001806, 1)` | `(unique, 0x100017fa, 1)` | Direct copy/assignment of a value |
| 1132 | `0x50bffc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1133 | `0x50bffc` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x50bffc` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x50bffc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x50bffc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x50bffc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x50bffc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x50bffc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x50bffc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x50bffc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x50bffc` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x50bffc` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x50bffc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x50bffc` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x50bffc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x50bffc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x50bffc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x50bffc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x50bffc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x50bffc` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x50bffc` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x50bffc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x50bffc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x50bffc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x50bffc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x50bffc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x50bffc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x50bffc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x50bffc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x50bffc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x50bffc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x50bffc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x50bffc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x50bffc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x50bffc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x50bffc` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x50bffc` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x50bffc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x50bffc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x50bffc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x50bffc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x50bffc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x50bffc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x50bffc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x50bffc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x50bffc` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x50bffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x50bffc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x50bffc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x50bffc` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x50bffc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x50bffc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x50c00c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1185 | `0x50c018` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1186 | `0x50c01c` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 1187 | `0x50c028` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1188 | `0x50c028` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x50c028` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x50c028` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x50c028` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x50c028` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x50c028` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x50c028` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x50c028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x50c028` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x50c028` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x50c028` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x50c028` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x50c028` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x50c028` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x50c028` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x50c028` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x50c028` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x50c028` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x50c028` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x50c028` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x50c028` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x50c028` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x50c028` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x50c028` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x50c028` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x50c028` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x50c028` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x50c028` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x50c028` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x50c028` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x50c028` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x50c028` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x50c028` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x50c028` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x50c028` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x50c028` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x50c028` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x50c028` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x50c028` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x50c028` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x50c028` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x50c028` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x50c028` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x50c028` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x50c028` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x50c028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x50c028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x50c028` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x50c028` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x50c028` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x50c028` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x50c038` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1240 | `0x50c044` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1241 | `0x50c048` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 1242 | `0x50c054` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 1243 | `0x50c054` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x50c054` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x50c054` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x50c054` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x50c054` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x50c054` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x50c054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x50c054` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x50c054` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x50c054` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x50c054` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x50c054` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x50c054` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x50c054` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x50c054` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x50c054` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x50c054` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x50c054` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x50c054` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x50c054` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x50c054` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x50c054` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x50c054` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x50c054` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x50c054` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x50c054` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x50c054` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x50c054` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x50c054` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x50c054` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x50c054` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x50c054` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x50c054` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x50c054` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x50c054` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x50c054` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x50c054` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x50c054` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x50c054` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x50c054` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x50c054` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x50c054` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x50c054` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x50c054` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x50c054` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x50c054` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x50c054` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x50c054` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x50c054` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x50c054` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x50c054` | **COPY** | `(unique, 0x1000179a, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1294 | `0x50c054` | **COPY** | `(unique, 0x100017a6, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1295 | `0x50c054` | **COPY** | `(unique, 0x100017aa, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1296 | `0x50c068` | **PIECE** | `(unique, 0x10000bdb, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 1297 | `0x50c074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c0, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 1298 | `0x50c07c` | **SUBPIECE** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1299 | `0x50c07c` | **PIECE** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc3c, 4), (stack, 0xfffffffffffffc38, 4)` | Concatenate two values into a larger one |
| 1300 | `0x50c07c` | **COPY** | `(stack, 0xfffffffffffffc38, 4)` | `(unique, 0x10001b89, 4)` | Direct copy/assignment of a value |
| 1301 | `0x50c07c` | **CAST** | `(unique, 0x10001b89, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1302 | `0x50c080` | **CBRANCH** | `` | `(ram, 0x50d668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x50c084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1304 | `0x50c088` | **CBRANCH** | `` | `(ram, 0x50d66c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x50c088` | **COPY** | `(unique, 0x100017d2, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1306 | `0x50c094` | **COPY** | `(unique, 0x48f00, 4)` | `(const, 0xc350, 4)` | Direct copy/assignment of a value |
| 1307 | `0x50c098` | **BRANCH** | `` | `(ram, 0x50d66c, 1)` | Unconditional jump to target address |
| 1308 | `0x50c0a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1309 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x50c0a4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x50c0a4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x50c0a4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x50c0a4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x50c0a4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x50c0a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x50c0a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x50c0a4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x50c0a4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x50c0a4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x50c0a4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x50c0a4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x50c0a4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x50c0a4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x50c0a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x50c0a4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x50c0a4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x50c0a4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x50c0a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x50c0a4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x50c0a4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x50c0a4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x50c0a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x50c0a4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x50c0a4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x50c0a4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x50c0a4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x50c0a4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x50c0a4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x50c0a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x50c0a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x50c0a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x50c0a4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x50c0a4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x50c0a4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x50c0a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x50c0a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x50c0a4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x50c0a4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x50c0a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x50c0a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x50c0b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1361 | `0x50c0c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1362 | `0x50c0c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 1363 | `0x50c0c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1364 | `0x50c0d0` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 1365 | `0x50c0dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1366 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x50c0dc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x50c0dc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x50c0dc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x50c0dc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x50c0dc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x50c0dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x50c0dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x50c0dc` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x50c0dc` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x50c0dc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x50c0dc` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x50c0dc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x50c0dc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x50c0dc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x50c0dc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x50c0dc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x50c0dc` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x50c0dc` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x50c0dc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x50c0dc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x50c0dc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x50c0dc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x50c0dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x50c0dc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x50c0dc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x50c0dc` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x50c0dc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x50c0dc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x50c0dc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x50c0dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x50c0dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x50c0dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x50c0dc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x50c0dc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x50c0dc` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x50c0dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x50c0dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x50c0dc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x50c0dc` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x50c0dc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x50c0dc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x50c0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e8b, 8)` | Load value from memory address |
| 1418 | `0x50c0f8` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x50c100` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b35, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1420 | `0x50c100` | **CAST** | `(unique, 0x10001b35, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1421 | `0x50c104` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1422 | `0x50c104` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1423 | `0x50c108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b39, 8)` | Load value from memory address |
| 1424 | `0x50c108` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x50c108` | **CAST** | `(unique, 0x10001b39, 8)` | `(unique, 0x1000156d, 8)` | Type cast without changing bit representation |
| 1426 | `0x50c110` | **INT_ADD** | `(unique, 0x10001b41, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Integer addition |
| 1427 | `0x50c110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1428 | `0x50c110` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001b41, 8)` | Type cast without changing bit representation |
| 1429 | `0x50c114` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 1430 | `0x50c114` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x50c114` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x50c114` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x50c114` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x50c114` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x50c114` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x50c114` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x50c114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x50c114` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x50c114` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x50c114` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x50c114` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x50c114` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x50c114` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x50c114` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x50c114` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x50c114` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x50c114` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x50c114` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x50c114` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x50c114` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x50c114` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x50c114` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x50c114` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x50c114` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x50c114` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x50c114` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x50c114` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x50c114` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x50c114` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x50c114` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x50c114` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x50c114` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x50c114` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x50c114` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x50c114` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x50c114` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x50c114` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x50c114` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x50c114` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x50c114` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x50c114` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x50c114` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x50c114` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x50c114` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x50c114` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x50c114` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x50c114` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x50c114` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x50c114` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x50c114` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x50c11c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1482 | `0x50c120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001756, 8), (const, 0x0, 1)` | Store value to memory address |
| 1483 | `0x50c120` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x50c120` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x50c120` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x50c120` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x50c120` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x50c120` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x50c120` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x50c120` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x50c120` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x50c120` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x50c120` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x50c120` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x50c120` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x50c120` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x50c120` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x50c120` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x50c120` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x50c120` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x50c120` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x50c120` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x50c120` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x50c120` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x50c120` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x50c120` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x50c120` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x50c120` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x50c120` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x50c120` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x50c120` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x50c120` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x50c120` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x50c120` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x50c120` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x50c120` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x50c120` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x50c120` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x50c120` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x50c120` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x50c120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x50c120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x50c120` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x50c120` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x50c120` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x50c120` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x50c120` | **INT_ADD** | `(unique, 0x10001b51, 8)` | `(unique, 0x10001b49, 8), (const, 0x634, 8)` | Integer addition |
| 1528 | `0x50c120` | **INT_ADD** | `(unique, 0x10001b61, 8)` | `(unique, 0x10001b59, 8), (const, 0x635, 8)` | Integer addition |
| 1529 | `0x50c120` | **INT_ADD** | `(unique, 0x10001b71, 8)` | `(unique, 0x10001b69, 8), (const, 0x636, 8)` | Integer addition |
| 1530 | `0x50c120` | **INT_ADD** | `(unique, 0x10001b81, 8)` | `(unique, 0x10001b79, 8), (const, 0x637, 8)` | Integer addition |
| 1531 | `0x50c120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000175e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1532 | `0x50c120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001766, 8), (const, 0x7a, 1)` | Store value to memory address |
| 1533 | `0x50c120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000176e, 8), (const, 0x44, 1)` | Store value to memory address |
| 1534 | `0x50c120` | **CAST** | `(unique, 0x10001b49, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 1535 | `0x50c120` | **CAST** | `(unique, 0x10001756, 8)` | `(unique, 0x10001b51, 8)` | Type cast without changing bit representation |
| 1536 | `0x50c120` | **CAST** | `(unique, 0x10001b59, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 1537 | `0x50c120` | **CAST** | `(unique, 0x1000175e, 8)` | `(unique, 0x10001b61, 8)` | Type cast without changing bit representation |
| 1538 | `0x50c120` | **CAST** | `(unique, 0x10001b69, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 1539 | `0x50c120` | **CAST** | `(unique, 0x10001766, 8)` | `(unique, 0x10001b71, 8)` | Type cast without changing bit representation |
| 1540 | `0x50c120` | **CAST** | `(unique, 0x10001b79, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 1541 | `0x50c120` | **CAST** | `(unique, 0x1000176e, 8)` | `(unique, 0x10001b81, 8)` | Type cast without changing bit representation |
| 1542 | `0x50c124` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 1543 | `0x50c130` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1544 | `0x50c130` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x50c130` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x50c130` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x50c130` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x50c130` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x50c130` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x50c130` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x50c130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x50c130` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x50c130` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x50c130` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x50c130` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x50c130` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x50c130` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x50c130` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x50c130` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x50c130` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x50c130` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x50c130` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x50c130` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x50c130` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x50c130` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x50c130` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x50c130` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x50c130` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x50c130` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x50c130` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x50c130` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x50c130` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x50c130` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x50c130` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x50c130` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x50c130` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x50c130` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x50c130` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x50c130` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x50c130` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x50c130` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x50c130` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x50c130` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x50c130` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x50c130` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x50c130` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x50c130` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x50c130` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x50c130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x50c130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x50c130` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x50c130` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x50c130` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x50c130` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x50c140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1596 | `0x50c140` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x50c140` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x50c140` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x50c140` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x50c140` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x50c140` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x50c140` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x50c140` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x50c140` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x50c140` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x50c140` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x50c140` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x50c140` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x50c140` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x50c140` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x50c140` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x50c140` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x50c140` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x50c140` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x50c140` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x50c140` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x50c140` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x50c140` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x50c140` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x50c140` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x50c140` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x50c140` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x50c140` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x50c140` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x50c140` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x50c140` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x50c140` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x50c140` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x50c140` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x50c140` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x50c140` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x50c140` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x50c140` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x50c140` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x50c140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x50c140` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x50c140` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x50c140` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x50c140` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x50c140` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x50c140` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x50c140` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x50c140` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x50c140` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x50c140` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x50c140` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x50c148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1648 | `0x50c150` | **CALL** | `` | `(ram, 0x31c690, 8), (register, 0x4000, 8), (register, 0x108, 1)` | Direct function call |
| 1649 | `0x50c150` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x50c150` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x50c150` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x50c150` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x50c150` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x50c150` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x50c150` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x50c150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x50c150` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x50c150` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x50c150` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x50c150` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x50c150` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x50c150` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x50c150` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x50c150` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x50c150` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x50c150` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x50c150` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x50c150` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x50c150` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x50c150` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x50c150` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x50c150` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x50c150` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x50c150` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x50c150` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x50c150` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x50c150` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x50c150` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x50c150` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x50c150` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x50c150` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x50c150` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x50c150` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x50c150` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x50c150` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x50c150` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x50c150` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x50c150` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x50c150` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x50c150` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x50c150` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x50c150` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x50c150` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x50c150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x50c150` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x50c150` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x50c150` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x50c150` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x50c150` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x50c154` | **BRANCH** | `` | `(ram, 0x50d534, 1)` | Unconditional jump to target address |
| 1701 | `0x50c160` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1702 | `0x50c160` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x50c160` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x50c160` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x50c160` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x50c160` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x50c160` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x50c160` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x50c160` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x50c160` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x50c160` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x50c160` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x50c160` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x50c160` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x50c160` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x50c160` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x50c160` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x50c160` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x50c160` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x50c160` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x50c160` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x50c160` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x50c160` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x50c160` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x50c160` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x50c160` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x50c160` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x50c160` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x50c160` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x50c160` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x50c160` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x50c160` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x50c160` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x50c160` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x50c160` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x50c160` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x50c160` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x50c160` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x50c160` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x50c160` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x50c160` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x50c160` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x50c160` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x50c160` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x50c160` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x50c160` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x50c160` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x50c160` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x50c160` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x50c160` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x50c160` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x50c160` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x50c17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e93, 8)` | Load value from memory address |
| 1754 | `0x50c17c` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x50c184` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b21, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1756 | `0x50c184` | **CAST** | `(unique, 0x10001b21, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1757 | `0x50c188` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1758 | `0x50c18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b25, 8)` | Load value from memory address |
| 1759 | `0x50c18c` | **PTRADD** | `(unique, 0x1000158d, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x50c18c` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x1000158d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x50c18c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001595, 8), (const, 0x150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1762 | `0x50c18c` | **CAST** | `(unique, 0x10001b25, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1763 | `0x50c190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1764 | `0x50c190` | **CBRANCH** | `` | `(ram, 0x50d4bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x50c194` | **INT_ADD** | `(unique, 0x10001b2d, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Integer addition |
| 1766 | `0x50c194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1767 | `0x50c194` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b2d, 8)` | Type cast without changing bit representation |
| 1768 | `0x50c198` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 1769 | `0x50c19c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1770 | `0x50c1a4` | **BRANCH** | `` | `(ram, 0x50d264, 1)` | Unconditional jump to target address |
| 1771 | `0x50c1a4` | **COPY** | `(unique, 0x10001805, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 1772 | `0x50c1b0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1773 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x50c1b0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x50c1b0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x50c1b0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x50c1b0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x50c1b0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x50c1b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x50c1b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x50c1b0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x50c1b0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x50c1b0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x50c1b0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x50c1b0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x50c1b0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x50c1b0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x50c1b0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x50c1b0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x50c1b0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x50c1b0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x50c1b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x50c1b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x50c1b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x50c1b0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x50c1b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x50c1b0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x50c1b0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x50c1b0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x50c1b0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x50c1b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x50c1b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x50c1b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x50c1b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x50c1b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x50c1b0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x50c1b0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x50c1b0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x50c1b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x50c1b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x50c1b0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x50c1b0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x50c1b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x50c1b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x50c1cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e9b, 8)` | Load value from memory address |
| 1825 | `0x50c1cc` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x50c1d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b05, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1827 | `0x50c1d4` | **CAST** | `(unique, 0x10001b05, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1828 | `0x50c1d8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1829 | `0x50c1dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b09, 8)` | Load value from memory address |
| 1830 | `0x50c1dc` | **PTRADD** | `(unique, 0x100015ad, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x50c1dc` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x100015ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x50c1dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100015b5, 8), (const, 0x150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1833 | `0x50c1dc` | **CAST** | `(unique, 0x10001b09, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1834 | `0x50c1e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1835 | `0x50c1e0` | **CBRANCH** | `` | `(ram, 0x50d4c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1836 | `0x50c1e4` | **INT_ADD** | `(unique, 0x10001b11, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Integer addition |
| 1837 | `0x50c1e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1838 | `0x50c1e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b11, 8)` | Type cast without changing bit representation |
| 1839 | `0x50c1e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 1840 | `0x50c1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1841 | `0x50c1f0` | **CBRANCH** | `` | `(ram, 0x50d4c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1842 | `0x50c200` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea3, 8)` | Load value from memory address |
| 1843 | `0x50c200` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1844 | `0x50c200` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x50c200` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x50c204` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x10001b19, 8)` | Integer subtraction |
| 1847 | `0x50c204` | **CAST** | `(unique, 0x10001b19, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1848 | `0x50c214` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1849 | `0x50c21c` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x10000777, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 1850 | `0x50c220` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 1851 | `0x50c220` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1852 | `0x50c220` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1853 | `0x50c220` | **SUBPIECE** | `(unique, 0x10000777, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1854 | `0x50c224` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x10000787, 4)` | Bitwise OR |
| 1855 | `0x50c224` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1856 | `0x50c224` | **INT_MULT** | `(unique, 0x10000787, 4)` | `(unique, 0x10000777, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 1857 | `0x50c228` | **BRANCH** | `` | `(ram, 0x50d4c8, 1)` | Unconditional jump to target address |
| 1858 | `0x50c234` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1859 | `0x50c234` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x50c234` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x50c234` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x50c234` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x50c234` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x50c234` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x50c234` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x50c234` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x50c234` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x50c234` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x50c234` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x50c234` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x50c234` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x50c234` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x50c234` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x50c234` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x50c234` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x50c234` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x50c234` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x50c234` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x50c234` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x50c234` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x50c234` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x50c234` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x50c234` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x50c234` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x50c234` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x50c234` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x50c234` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x50c234` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x50c234` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x50c234` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x50c234` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x50c234` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x50c234` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x50c234` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x50c234` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x50c234` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x50c234` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x50c234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x50c234` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x50c234` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x50c234` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x50c234` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x50c234` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x50c234` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x50c234` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x50c234` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x50c234` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x50c234` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x50c234` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x50c248` | **PIECE** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000bcb, 4), (unique, 0x10000bc7, 4)` | Concatenate two values into a larger one |
| 1911 | `0x50c248` | **PIECE** | `(unique, 0x10000bc7, 12)` | `(unique, 0x10000bcf, 4), (unique, 0x10000bc7, 8)` | Concatenate two values into a larger one |
| 1912 | `0x50c248` | **COPY** | `(unique, 0x10000bcf, 4)` | `(unique, 0x10001af1, 4)` | Direct copy/assignment of a value |
| 1913 | `0x50c248` | **COPY** | `(unique, 0x10000bcb, 4)` | `(unique, 0x10001ae9, 4)` | Direct copy/assignment of a value |
| 1914 | `0x50c248` | **COPY** | `(unique, 0x10000bc7, 4)` | `(unique, 0x10001aed, 4)` | Direct copy/assignment of a value |
| 1915 | `0x50c248` | **CAST** | `(unique, 0x10001ae9, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1916 | `0x50c248` | **CAST** | `(unique, 0x10001aed, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1917 | `0x50c248` | **CAST** | `(unique, 0x10001af1, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1918 | `0x50c24c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1919 | `0x50c24c` | **CBRANCH** | `` | `(ram, 0x50d4d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1920 | `0x50c258` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001af5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1921 | `0x50c258` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1922 | `0x50c258` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1923 | `0x50c258` | **CAST** | `(unique, 0x10001af5, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1924 | `0x50c260` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1925 | `0x50c260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x50c264` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1927 | `0x50c264` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1928 | `0x50c268` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001bc, 4), (const, 0xff, 4)` | Bitwise AND |
| 1929 | `0x50c268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1930 | `0x50c268` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1931 | `0x50c26c` | **CBRANCH** | `` | `(ram, 0x50d4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x50c270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ebb, 8)` | Load value from memory address |
| 1933 | `0x50c270` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x50c278` | **PTRADD** | `(unique, 0x10001af9, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1935 | `0x50c278` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001af9, 8)` | Type cast without changing bit representation |
| 1936 | `0x50c27c` | **BRANCH** | `` | `(ram, 0x50d4d4, 1)` | Unconditional jump to target address |
| 1937 | `0x50c280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3304f0, 8)` | Direct function call |
| 1938 | `0x50c280` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x50c280` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x50c280` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x50c280` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x50c280` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x50c280` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x50c280` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x50c280` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x50c280` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x50c280` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x50c280` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x50c280` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x50c280` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x50c280` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x50c280` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x50c280` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x50c280` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x50c280` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x50c280` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x50c280` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x50c280` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x50c280` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x50c280` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x50c280` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x50c280` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x50c280` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x50c280` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x50c280` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x50c280` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x50c280` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x50c280` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x50c280` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x50c280` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x50c280` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x50c280` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x50c280` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x50c280` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x50c280` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x50c280` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x50c280` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x50c280` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x50c280` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x50c280` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x50c280` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x50c280` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x50c280` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x50c280` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x50c280` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x50c280` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x50c280` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x50c280` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x50c284` | **BRANCH** | `` | `(ram, 0x50d260, 1)` | Unconditional jump to target address |
| 1990 | `0x50c290` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1991 | `0x50c290` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x50c290` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x50c290` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x50c290` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x50c290` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x50c290` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x50c290` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x50c290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x50c290` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x50c290` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x50c290` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x50c290` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x50c290` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x50c290` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x50c290` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x50c290` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x50c290` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x50c290` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x50c290` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x50c290` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x50c290` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x50c290` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x50c290` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x50c290` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x50c290` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x50c290` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x50c290` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x50c290` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x50c290` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x50c290` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x50c290` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x50c290` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x50c290` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x50c290` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x50c290` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x50c290` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x50c290` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x50c290` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x50c290` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x50c290` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x50c290` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x50c290` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x50c290` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x50c290` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x50c290` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x50c290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x50c290` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x50c290` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x50c290` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x50c290` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x50c290` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x50c2a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2043 | `0x50c2ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2044 | `0x50c2b0` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 2045 | `0x50c2c8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xcba988, 4)` | Direct copy/assignment of a value |
| 2046 | `0x50c2cc` | **BRANCH** | `` | `(ram, 0x50d528, 1)` | Unconditional jump to target address |
| 2047 | `0x50c2d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2048 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x50c2d8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x50c2d8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x50c2d8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x50c2d8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x50c2d8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x50c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x50c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x50c2d8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x50c2d8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x50c2d8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x50c2d8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x50c2d8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x50c2d8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x50c2d8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x50c2d8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x50c2d8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x50c2d8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x50c2d8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x50c2d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x50c2d8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x50c2d8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x50c2d8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x50c2d8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x50c2d8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x50c2d8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x50c2d8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x50c2d8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x50c2d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x50c2d8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x50c2d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x50c2d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x50c2d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x50c2d8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x50c2d8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x50c2d8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x50c2d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x50c2d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x50c2d8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x50c2d8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x50c2d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x50c2d8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x50c2e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2100 | `0x50c2ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2101 | `0x50c2ec` | **CBRANCH** | `` | `(ram, 0x50c308, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2102 | `0x50c2ec` | **COPY** | `(unique, 0x100017d6, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2103 | `0x50c2f8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001b0, 4)` | Two's complement negation (unary minus) |
| 2104 | `0x50c300` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 2105 | `0x50c304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2106 | `0x50c304` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x50c304` | **PTRADD** | `(unique, 0x1000128b, 8)` | `(unique, 0x10000c33, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2108 | `0x50c304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000128b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x50c308` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100017d6, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x50c318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2111 | `0x50c318` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2112 | `0x50c318` | **PTRADD** | `(unique, 0x1000129b, 8)` | `(unique, 0x10000dd3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x50c318` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(unique, 0x1000129b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2114 | `0x50c318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a3, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x50c31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 2116 | `0x50c324` | **BRANCH** | `` | `(ram, 0x50d264, 1)` | Unconditional jump to target address |
| 2117 | `0x50c324` | **COPY** | `(unique, 0x10001804, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 2118 | `0x50c330` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2119 | `0x50c330` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x50c330` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x50c330` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x50c330` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x50c330` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x50c330` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x50c330` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x50c330` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x50c330` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x50c330` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x50c330` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x50c330` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x50c330` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x50c330` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x50c330` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x50c330` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x50c330` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x50c330` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x50c330` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x50c330` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x50c330` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x50c330` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x50c330` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x50c330` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x50c330` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x50c330` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x50c330` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x50c330` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x50c330` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x50c330` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x50c330` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x50c330` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x50c330` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x50c330` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x50c330` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x50c330` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x50c330` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x50c330` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x50c330` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x50c330` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x50c330` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x50c330` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x50c330` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x50c330` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x50c330` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x50c330` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x50c330` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x50c330` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x50c330` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x50c330` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x50c330` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x50c344` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2171 | `0x50c348` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2172 | `0x50c35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2173 | `0x50c35c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x50c35c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x50c35c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x50c35c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x50c35c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x50c35c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x50c35c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x50c35c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x50c35c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x50c35c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x50c35c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x50c35c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x50c35c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x50c35c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x50c35c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x50c35c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x50c35c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x50c35c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x50c35c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x50c35c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x50c35c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x50c35c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x50c35c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x50c35c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x50c35c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x50c35c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x50c35c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x50c35c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x50c35c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x50c35c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x50c35c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x50c35c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x50c35c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x50c35c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x50c35c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x50c35c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x50c35c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x50c35c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x50c35c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x50c35c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x50c35c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x50c35c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x50c35c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x50c35c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xde3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x50c35c` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x50c35c` | **PTRADD** | `(unique, 0x100012b3, 8)` | `(unique, 0x10000de3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2219 | `0x50c35c` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(unique, 0x100012b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x50c35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012bb, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x50c360` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 2222 | `0x50c364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x50c370` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001ad9, 8), (...` | Direct function call |
| 2224 | `0x50c370` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x50c370` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x50c370` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x50c370` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x50c370` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x50c370` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x50c370` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x50c370` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x50c370` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x50c370` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x50c370` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x50c370` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x50c370` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x50c370` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x50c370` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x50c370` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x50c370` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x50c370` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x50c370` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x50c370` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x50c370` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x50c370` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x50c370` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x50c370` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x50c370` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x50c370` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x50c370` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x50c370` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x50c370` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x50c370` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x50c370` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x50c370` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x50c370` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x50c370` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x50c370` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x50c370` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x50c370` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x50c370` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x50c370` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x50c370` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x50c370` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x50c370` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x50c370` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x50c370` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x50c370` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x50c370` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x50c370` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x50c370` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x50c370` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x50c370` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x50c370` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x50c370` | **CAST** | `(unique, 0x10001ad9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2276 | `0x50c37c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2277 | `0x50c37c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x50c37c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x50c37c` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x50c37c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x50c37c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x50c37c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x50c37c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x50c37c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x50c37c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x50c37c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x50c37c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x50c37c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x50c37c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x50c37c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x50c37c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x50c37c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x50c37c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x50c37c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x50c37c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x50c37c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x50c37c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x50c37c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x50c37c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x50c37c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x50c37c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x50c37c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x50c37c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x50c37c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x50c37c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x50c37c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x50c37c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x50c37c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x50c37c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x50c37c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x50c37c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x50c37c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x50c37c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x50c37c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x50c37c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x50c37c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x50c37c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x50c37c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x50c37c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x50c37c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x50c37c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x50c37c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x50c37c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x50c37c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x50c37c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x50c37c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x50c37c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x50c388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x50c3a0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 2330 | `0x50c3a4` | **CALL** | `` | `(ram, 0x3235a0, 8), (unique, 0x10001ae1, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 2331 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x50c3a4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x50c3a4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x50c3a4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x50c3a4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x50c3a4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x50c3a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x50c3a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x50c3a4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x50c3a4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x50c3a4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x50c3a4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x50c3a4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x50c3a4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x50c3a4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x50c3a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x50c3a4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x50c3a4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x50c3a4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x50c3a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x50c3a4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x50c3a4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x50c3a4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x50c3a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x50c3a4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x50c3a4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x50c3a4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x50c3a4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x50c3a4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x50c3a4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x50c3a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x50c3a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x50c3a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x50c3a4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x50c3a4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x50c3a4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x50c3a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x50c3a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x50c3a4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x50c3a4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x50c3a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x50c3a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x50c3a4` | **CAST** | `(unique, 0x10001ae1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2383 | `0x50c3a8` | **BRANCH** | `` | `(ram, 0x50d534, 1)` | Unconditional jump to target address |
| 2384 | `0x50c3b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2385 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x50c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x50c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x50c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x50c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x50c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x50c3b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x50c3b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x50c3b4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x50c3b4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x50c3b4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x50c3b4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x50c3b4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x50c3b4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x50c3b4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x50c3b4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x50c3b4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x50c3b4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x50c3b4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x50c3b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x50c3b4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x50c3b4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x50c3b4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x50c3b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x50c3b4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x50c3b4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x50c3b4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x50c3b4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x50c3b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x50c3b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x50c3b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x50c3b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x50c3b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x50c3b4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x50c3b4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x50c3b4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x50c3b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x50c3b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x50c3b4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x50c3b4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x50c3b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x50c3b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x50c3c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2437 | `0x50c3c4` | **CBRANCH** | `` | `(ram, 0x50d50c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2438 | `0x50c3d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x95f288, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2439 | `0x50c3d4` | **CBRANCH** | `` | `(ram, 0x50d79c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2440 | `0x50c3d8` | **CALLIND** | `` | `(ram, 0x95f288, 8)` | Indirect (virtual/computed) function call |
| 2441 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x50c3d8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x50c3d8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x50c3d8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x50c3d8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x50c3d8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x50c3d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x50c3d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x50c3d8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x50c3d8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x50c3d8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x50c3d8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x50c3d8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x50c3d8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x50c3d8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x50c3d8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x50c3d8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x50c3d8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x50c3d8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x50c3d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x50c3d8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x50c3d8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x50c3d8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x50c3d8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x50c3d8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x50c3d8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x50c3d8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x50c3d8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x50c3d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x50c3d8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x50c3d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x50c3d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x50c3d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x50c3d8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x50c3d8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x50c3d8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x50c3d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x50c3d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x50c3d8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x50c3d8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x50c3d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x50c3d8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x50c3dc` | **BRANCH** | `` | `(ram, 0x50d534, 1)` | Unconditional jump to target address |
| 2493 | `0x50c3e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2494 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x50c3e8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x50c3e8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x50c3e8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x50c3e8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x50c3e8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x50c3e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x50c3e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x50c3e8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x50c3e8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x50c3e8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x50c3e8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x50c3e8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x50c3e8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x50c3e8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x50c3e8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x50c3e8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x50c3e8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x50c3e8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x50c3e8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x50c3e8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x50c3e8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x50c3e8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x50c3e8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x50c3e8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x50c3e8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x50c3e8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x50c3e8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x50c3e8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x50c3e8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x50c3e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x50c3e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x50c3e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x50c3e8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x50c3e8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x50c3e8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x50c3e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x50c3e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x50c3e8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x50c3e8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x50c3e8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x50c3e8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x50c3fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2546 | `0x50c3fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2547 | `0x50c3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x50c404` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2549 | `0x50c404` | **CBRANCH** | `` | `(ram, 0x50d520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2550 | `0x50c41c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 2551 | `0x50c420` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000add, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2552 | `0x50c424` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000ae5, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 2553 | `0x50c428` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x10001a68, 4), (unique, 0x10001a6c, 4)` | Floating-point subtraction |
| 2554 | `0x50c428` | **CAST** | `(unique, 0x10001a68, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2555 | `0x50c428` | **CAST** | `(unique, 0x10001a6c, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2556 | `0x50c42c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x10001a70, 4), (unique, 0x10001a74, 4)` | Floating-point subtraction |
| 2557 | `0x50c42c` | **CAST** | `(unique, 0x10001a70, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2558 | `0x50c42c` | **CAST** | `(unique, 0x10001a74, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2559 | `0x50c430` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x10001a78, 4), (unique, 0x10001a7c, 4)` | Floating-point subtraction |
| 2560 | `0x50c430` | **CAST** | `(unique, 0x10001a78, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2561 | `0x50c430` | **CAST** | `(unique, 0x10001a7c, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2562 | `0x50c434` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10001a80, 4), (unique, 0x10001a84, 4)` | Floating-point addition |
| 2563 | `0x50c434` | **CAST** | `(unique, 0x10001a80, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2564 | `0x50c434` | **CAST** | `(unique, 0x10001a84, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2565 | `0x50c438` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x10001a88, 4), (unique, 0x10001a8c, 4)` | Floating-point addition |
| 2566 | `0x50c438` | **CAST** | `(unique, 0x10001a88, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2567 | `0x50c438` | **CAST** | `(unique, 0x10001a8c, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2568 | `0x50c43c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x10001a90, 4), (unique, 0x10001a94, 4)` | Floating-point addition |
| 2569 | `0x50c43c` | **CAST** | `(unique, 0x10001a90, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2570 | `0x50c43c` | **CAST** | `(unique, 0x10001a94, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2571 | `0x50c440` | **INT_ADD** | `(register, 0x40d8, 4)` | `(unique, 0x10000b1c, 4), (const, 0x1, 4)` | Integer addition |
| 2572 | `0x50c440` | **INT_2COMP** | `(unique, 0x100007a3, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 2573 | `0x50c444` | **BRANCH** | `` | `(ram, 0x50c458, 1)` | Unconditional jump to target address |
| 2574 | `0x50c444` | **COPY** | `(unique, 0x100017ea, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2575 | `0x50c458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2576 | `0x50c458` | **MULTIEQUAL** | `(unique, 0x10000add, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x50c458` | **MULTIEQUAL** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100017ea, 8), (unique, 0x100017f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x50c458` | **MULTIEQUAL** | `(unique, 0x10000b1c, 4)` | `(unique, 0x100007a3, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (ram, 0xb0026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (ram, 0xb00270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x50c458` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x50c458` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x50c458` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x50c458` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x50c458` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x50c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x50c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (ram, 0x95f288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (ram, 0x98dcf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x50c458` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (ram, 0xa76988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (ram, 0xa7698c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (ram, 0xb00264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (ram, 0xb00268, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (ram, 0xd1de61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (ram, 0xd1de6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (ram, 0xe2d60c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x50c458` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x50c458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x50c45c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2632 | `0x50c45c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2633 | `0x50c460` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001a98, 1)` | Signed integer less-than (<) |
| 2634 | `0x50c460` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2635 | `0x50c460` | **CAST** | `(unique, 0x10001a98, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 2636 | `0x50c464` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000efb, 8)` | Load value from memory address |
| 2637 | `0x50c464` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x50c468` | **PTRADD** | `(unique, 0x100015dd, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2639 | `0x50c468` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0x100015dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x50c468` | **PTRADD** | `(unique, 0x10001a99, 8)` | `(unique, 0x100015e5, 8), (unique, 0x10000ae5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2641 | `0x50c468` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001a99, 8)` | Type cast without changing bit representation |
| 2642 | `0x50c46c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2643 | `0x50c46c` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2644 | `0x50c470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2645 | `0x50c470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x50c474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2647 | `0x50c478` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2648 | `0x50c480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2649 | `0x50c480` | **INT_ADD** | `(unique, 0x1000160d, 8)` | `(unique, 0x10000ae5, 8), (const, 0x29, 8)` | Integer addition |
| 2650 | `0x50c480` | **PTRADD** | `(unique, 0x10001615, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2651 | `0x50c480` | **PTRSUB** | `(unique, 0x1000161d, 8)` | `(unique, 0x10001615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x50c480` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000161d, 8), (unique, 0x1000160d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2653 | `0x50c484` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000af2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2654 | `0x50c484` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2655 | `0x50c484` | **INT_RIGHT** | `(unique, 0x10000af1, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2656 | `0x50c484` | **INT_AND** | `(unique, 0x10000af2, 1)` | `(unique, 0x10000af1, 1), (const, 0x1, 1)` | Bitwise AND |
| 2657 | `0x50c488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2658 | `0x50c488` | **INT_ADD** | `(unique, 0x1000162d, 8)` | `(unique, 0x10000ae5, 8), (const, 0x588, 8)` | Integer addition |
| 2659 | `0x50c488` | **PTRADD** | `(unique, 0x10001635, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2660 | `0x50c488` | **PTRSUB** | `(unique, 0x1000163d, 8)` | `(unique, 0x10001635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x50c488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000163d, 8), (unique, 0x1000162d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2662 | `0x50c48c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000af4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2663 | `0x50c48c` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2664 | `0x50c48c` | **INT_RIGHT** | `(unique, 0x10000af3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2665 | `0x50c48c` | **INT_AND** | `(unique, 0x10000af4, 1)` | `(unique, 0x10000af3, 1), (const, 0x1, 1)` | Bitwise AND |
| 2666 | `0x50c498` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3210a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 2667 | `0x50c498` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x50c498` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x50c498` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x50c498` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x50c498` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x50c498` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x50c498` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x50c498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x50c498` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x50c498` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x50c498` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x50c498` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x50c498` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x50c498` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x50c498` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x50c498` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x50c498` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x50c498` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x50c498` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x50c498` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x50c498` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x50c498` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x50c498` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x50c498` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x50c498` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x50c498` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x50c498` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x50c498` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x50c498` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x50c498` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x50c498` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x50c498` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x50c498` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x50c498` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x50c498` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x50c498` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x50c498` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x50c498` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x50c498` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x50c498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x50c498` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x50c498` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x50c498` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x50c498` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x50c498` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x50c498` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x50c498` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x50c498` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x50c498` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x50c498` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x50c498` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x50c4a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2719 | `0x50c4a0` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2720 | `0x50c4a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2721 | `0x50c4a8` | **INT_ADD** | `(unique, 0x1000164d, 8)` | `(unique, 0x10000ae5, 8), (const, 0x585, 8)` | Integer addition |
| 2722 | `0x50c4a8` | **PTRADD** | `(unique, 0x10001655, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2723 | `0x50c4a8` | **PTRSUB** | `(unique, 0x1000165d, 8)` | `(unique, 0x10001655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2724 | `0x50c4a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000165d, 8), (unique, 0x1000164d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2725 | `0x50c4ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000af5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2726 | `0x50c4ac` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2727 | `0x50c4ac` | **INT_AND** | `(unique, 0x10000af5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2728 | `0x50c4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 2729 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x50c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x50c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x50c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x50c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x50c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x50c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x50c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x50c4b4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x50c4b4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x50c4b4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x50c4b4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x50c4b4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x50c4b4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x50c4b4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x50c4b4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x50c4b4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x50c4b4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x50c4b4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x50c4b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x50c4b4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x50c4b4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x50c4b4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x50c4b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x50c4b4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x50c4b4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x50c4b4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x50c4b4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x50c4b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x50c4b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x50c4b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x50c4b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x50c4b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x50c4b4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x50c4b4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x50c4b4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x50c4b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x50c4b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x50c4b4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x50c4b4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x50c4b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x50c4b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x50c4b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2781 | `0x50c4b8` | **CBRANCH** | `` | `(ram, 0x50c4c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2782 | `0x50c4bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2783 | `0x50c4bc` | **CBRANCH** | `` | `(ram, 0x50c448, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2784 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (ram, 0xb0026c, 4), (ram, 0xb0026c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (ram, 0xb00270, 4), (ram, 0xb00270, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x50c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x50c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x50c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x50c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x50c4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x50c4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x50c4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (ram, 0x95f288, 8), (ram, 0x95f288, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (ram, 0x98dcf0, 4), (ram, 0x98dcf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9becb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (ram, 0xa76988, 4), (ram, 0xa76988, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa7698c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (ram, 0xb00264, 4), (ram, 0xb00264, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (ram, 0xb00268, 1), (ram, 0xb00268, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xcba988, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (ram, 0xd1de61, 1), (ram, 0xd1de61, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (ram, 0xd1de6e, 1), (ram, 0xd1de6e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xdb3238, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (ram, 0xe2d60c, 1), (ram, 0xe2d60c, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x50c4bc` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x50c4bc` | **COPY** | `(unique, 0x100017f2, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2836 | `0x50c4c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aa1, 8)` | Load value from memory address |
| 2837 | `0x50c4c8` | **INT_ADD** | `(unique, 0x1000167d, 8)` | `(unique, 0x10000ae5, 8), (const, 0x18, 8)` | Integer addition |
| 2838 | `0x50c4c8` | **PTRADD** | `(unique, 0x10001685, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2839 | `0x50c4c8` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(unique, 0x10001685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x50c4c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000168d, 8), (unique, 0x1000167d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2841 | `0x50c4c8` | **CAST** | `(unique, 0x10001aa1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2842 | `0x50c4cc` | **INT_ADD** | `(unique, 0x1000169d, 8)` | `(unique, 0x10000ae5, 8), (const, 0x8, 8)` | Integer addition |
| 2843 | `0x50c4cc` | **PTRADD** | `(unique, 0x100016a5, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2844 | `0x50c4cc` | **PTRSUB** | `(unique, 0x100016ad, 8)` | `(unique, 0x100016a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x50c4cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100016ad, 8), (unique, 0x1000169d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2846 | `0x50c4d0` | **INT_ADD** | `(unique, 0x10001aa9, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 2847 | `0x50c4d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001aa9, 8)` | Type cast without changing bit representation |
| 2848 | `0x50c4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2849 | `0x50c4d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2850 | `0x50c4d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100017b2, 8), (unique, 0x100017ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x50c4d8` | **COPY** | `(unique, 0x100017b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2852 | `0x50c4d8` | **COPY** | `(unique, 0x100017ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2853 | `0x50c4dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ab1, 8)` | Load value from memory address |
| 2854 | `0x50c4dc` | **CAST** | `(unique, 0x10001ab1, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 2855 | `0x50c4e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2856 | `0x50c4e4` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2857 | `0x50c4ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 2858 | `0x50c4ec` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2859 | `0x50c4f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ab9, 8)` | Load value from memory address |
| 2860 | `0x50c4f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2861 | `0x50c4f0` | **CAST** | `(unique, 0x10001ab9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2862 | `0x50c4f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2863 | `0x50c4f8` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2864 | `0x50c500` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 2865 | `0x50c500` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2866 | `0x50c504` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ac1, 8)` | Load value from memory address |
| 2867 | `0x50c504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2868 | `0x50c504` | **CAST** | `(unique, 0x10001ac1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2869 | `0x50c508` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2870 | `0x50c50c` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2871 | `0x50c514` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 2872 | `0x50c514` | **CBRANCH** | `` | `(ram, 0x50c4bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2873 | `0x50c520` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f1b, 8)` | Load value from memory address |
| 2874 | `0x50c520` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2875 | `0x50c520` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x50c520` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2877 | `0x50c524` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x10001ad1, 8), (unique, 0x100016bd, 8)` | Integer addition |
| 2878 | `0x50c524` | **INT_SUB** | `(unique, 0x100016bd, 8)` | `(register, 0x40d0, 8), (unique, 0x10001ac9, 8)` | Integer subtraction |
| 2879 | `0x50c524` | **CAST** | `(unique, 0x10001ac9, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2880 | `0x50c524` | **CAST** | `(unique, 0x10001ad1, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2881 | `0x50c534` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 2882 | `0x50c53c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100007fa, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 2883 | `0x50c540` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2884 | `0x50c540` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2885 | `0x50c540` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2886 | `0x50c540` | **SUBPIECE** | `(unique, 0x100007fa, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2887 | `0x50c544` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x1000080a, 4)` | Bitwise OR |
| 2888 | `0x50c544` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2889 | `0x50c544` | **INT_MULT** | `(unique, 0x1000080a, 4)` | `(unique, 0x100007fa, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 2890 | `0x50c548` | **BRANCH** | `` | `(ram, 0x50d4e8, 1)` | Unconditional jump to target address |
| 2891 | `0x50c554` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2892 | `0x50c554` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x50c554` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x50c554` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x50c554` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x50c554` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x50c554` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x50c554` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x50c554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x50c554` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x50c554` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x50c554` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x50c554` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x50c554` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x50c554` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x50c554` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x50c554` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x50c554` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x50c554` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x50c554` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x50c554` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x50c554` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x50c554` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x50c554` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x50c554` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x50c554` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x50c554` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x50c554` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x50c554` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x50c554` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x50c554` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x50c554` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x50c554` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x50c554` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x50c554` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x50c554` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x50c554` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x50c554` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x50c554` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x50c554` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x50c554` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x50c554` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x50c554` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x50c554` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x50c554` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x50c554` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x50c554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x50c554` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x50c554` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x50c554` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x50c554` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x50c554` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x50c56c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa82118, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x50c570` | **BRANCH** | `` | `(ram, 0x50c5ec, 1)` | Unconditional jump to target address |
| 2945 | `0x50c570` | **COPY** | `(unique, 0x100017ca, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2946 | `0x50c57c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2947 | `0x50c57c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x50c57c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x50c57c` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x50c57c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x50c57c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x50c57c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x50c57c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x50c57c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x50c57c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x50c57c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x50c57c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x50c57c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x50c57c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x50c57c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x50c57c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x50c57c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x50c57c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x50c57c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x50c57c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x50c57c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x50c57c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x50c57c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x50c57c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x50c57c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x50c57c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x50c57c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x50c57c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x50c57c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x50c57c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x50c57c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x50c57c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x50c57c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x50c57c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x50c57c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x50c57c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x50c57c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x50c57c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x50c57c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x50c57c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x50c57c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x50c57c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x50c57c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x50c57c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x50c57c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x50c57c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x50c57c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x50c57c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x50c57c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x50c57c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x50c57c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x50c57c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x50c594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d140, 8), (unique, 0x10001a5c, 4), (unique, 0x10001a60, 4),...` | Direct function call |
| 2999 | `0x50c594` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x50c594` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x50c594` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x50c594` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x50c594` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x50c594` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x50c594` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x50c594` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x50c594` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x50c594` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x50c594` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x50c594` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x50c594` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x50c594` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x50c594` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x50c594` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x50c594` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x50c594` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x50c594` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x50c594` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x50c594` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x50c594` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x50c594` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x50c594` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x50c594` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x50c594` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x50c594` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x50c594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x50c594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x50c594` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x50c594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x50c594` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x50c594` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x50c594` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x50c594` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x50c594` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x50c594` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x50c594` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x50c594` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x50c594` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x50c594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x50c594` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x50c594` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x50c594` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x50c594` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x50c594` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x50c594` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x50c594` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x50c594` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x50c594` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x50c594` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x50c594` | **CAST** | `(unique, 0x10001a5c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3051 | `0x50c594` | **CAST** | `(unique, 0x10001a60, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3052 | `0x50c594` | **CAST** | `(unique, 0x10001a64, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3053 | `0x50c59c` | **BRANCH** | `` | `(ram, 0x50d528, 1)` | Unconditional jump to target address |
| 3054 | `0x50c5a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3055 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x50c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x50c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x50c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x50c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x50c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x50c5a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x50c5a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x50c5a8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x50c5a8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x50c5a8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x50c5a8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x50c5a8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x50c5a8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x50c5a8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x50c5a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x50c5a8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x50c5a8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x50c5a8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x50c5a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x50c5a8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x50c5a8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x50c5a8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x50c5a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x50c5a8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x50c5a8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x50c5a8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x50c5a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x50c5a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x50c5a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x50c5a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x50c5a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x50c5a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x50c5a8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x50c5a8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x50c5a8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x50c5a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x50c5a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x50c5a8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x50c5a8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x50c5a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x50c5a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x50c5b8` | **CALL** | `` | `(ram, 0x31f590, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 3107 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x50c5b8` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x50c5b8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x50c5b8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x50c5b8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x50c5b8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x50c5b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x50c5b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x50c5b8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x50c5b8` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x50c5b8` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x50c5b8` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x50c5b8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x50c5b8` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x50c5b8` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x50c5b8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x50c5b8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x50c5b8` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x50c5b8` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x50c5b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x50c5b8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x50c5b8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x50c5b8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x50c5b8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x50c5b8` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x50c5b8` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x50c5b8` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x50c5b8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x50c5b8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x50c5b8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x50c5b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x50c5b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x50c5b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x50c5b8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x50c5b8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x50c5b8` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x50c5b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x50c5b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x50c5b8` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x50c5b8` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x50c5b8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x50c5b8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x50c5bc` | **BRANCH** | `` | `(ram, 0x50d534, 1)` | Unconditional jump to target address |
| 3159 | `0x50c5c0` | **CALL** | `` | `(ram, 0x3292b0, 8)` | Direct function call |
| 3160 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x50c5c0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x50c5c0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x50c5c0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x50c5c0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x50c5c0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x50c5c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x50c5c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x50c5c0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x50c5c0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x50c5c0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x50c5c0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x50c5c0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x50c5c0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x50c5c0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x50c5c0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x50c5c0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x50c5c0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x50c5c0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x50c5c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x50c5c0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x50c5c0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x50c5c0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x50c5c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x50c5c0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x50c5c0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x50c5c0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x50c5c0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x50c5c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x50c5c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x50c5c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x50c5c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x50c5c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x50c5c0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x50c5c0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x50c5c0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x50c5c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x50c5c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x50c5c0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x50c5c0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x50c5c0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x50c5c0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x50c5c4` | **BRANCH** | `` | `(ram, 0x50d534, 1)` | Unconditional jump to target address |
| 3212 | `0x50c5d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3213 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x50c5d0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x50c5d0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x50c5d0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x50c5d0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x50c5d0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x50c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x50c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x50c5d0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x50c5d0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x50c5d0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x50c5d0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x50c5d0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x50c5d0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x50c5d0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x50c5d0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x50c5d0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x50c5d0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x50c5d0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x50c5d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x50c5d0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x50c5d0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x50c5d0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x50c5d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x50c5d0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x50c5d0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x50c5d0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x50c5d0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x50c5d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x50c5d0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x50c5d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x50c5d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x50c5d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x50c5d0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x50c5d0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x50c5d0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x50c5d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x50c5d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x50c5d0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x50c5d0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x50c5d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x50c5d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x50c5e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3265 | `0x50c5e8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaff3a1, 8)` | Pointer subtraction or struct field offset access |
| 3266 | `0x50c5ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3267 | `0x50c5ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x100017ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (ram, 0xb0026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (ram, 0xb00270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x50c5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x50c5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x50c5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x50c5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x50c5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x50c5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x50c5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (ram, 0x95f288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (ram, 0x98dcf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (ram, 0xa76988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (ram, 0xa7698c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (ram, 0xb00264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (ram, 0xb00268, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (ram, 0xd1de61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (ram, 0xd1de6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (ram, 0xe2d60c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x50c5ec` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x50c5f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x108, 1)` | Store value to memory address |
| 3320 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x50c5f4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x50c5f4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x50c5f4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x50c5f4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x50c5f4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x50c5f4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x50c5f4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x50c5f4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x50c5f4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x50c5f4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x50c5f4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x50c5f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x50c5f4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x50c5f4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x50c5f4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x50c5f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x50c5f4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x50c5f4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x50c5f4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x50c5f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x50c5f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x50c5f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x50c5f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x50c5f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x50c5f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x50c5f4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x50c5f4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x50c5f4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x50c5f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x50c5f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x50c5f4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x50c5f4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x50c5f4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x50c5f4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x50c5f8` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 3365 | `0x50c604` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3366 | `0x50c604` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x50c604` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x50c604` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x50c604` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x50c604` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x50c604` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x50c604` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x50c604` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x50c604` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x50c604` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x50c604` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x50c604` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x50c604` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x50c604` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x50c604` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x50c604` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x50c604` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x50c604` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x50c604` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x50c604` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x50c604` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x50c604` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x50c604` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x50c604` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x50c604` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x50c604` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x50c604` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x50c604` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x50c604` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x50c604` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x50c604` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x50c604` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x50c604` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x50c604` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x50c604` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x50c604` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x50c604` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x50c604` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x50c604` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x50c604` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x50c604` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x50c604` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x50c604` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x50c604` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x50c604` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x50c604` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x50c604` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x50c604` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x50c604` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x50c604` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x50c604` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x50c618` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3418 | `0x50c630` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10001a54, 4), (ram, 0x98dcf0, 4)` | Floating-point multiplication |
| 3419 | `0x50c630` | **CAST** | `(unique, 0x10001a54, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3420 | `0x50c634` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10001a58, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3421 | `0x50c634` | **CBRANCH** | `` | `(ram, 0x50c638, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3422 | `0x50c634` | **COPY** | `(unique, 0x1000180a, 4)` | `(ram, 0x98dcf0, 4)` | Direct copy/assignment of a value |
| 3423 | `0x50c634` | **CAST** | `(unique, 0x10001a58, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3424 | `0x50c648` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3425 | `0x50c648` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x50c648` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x50c648` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x50c648` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x50c648` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x50c648` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x50c648` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x50c648` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x50c648` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x50c648` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x50c648` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x50c648` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x50c648` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x50c648` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x50c648` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x50c648` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x50c648` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x50c648` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x50c648` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x50c648` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x50c648` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x50c648` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x50c648` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x50c648` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x50c648` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x50c648` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x50c648` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x50c648` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x50c648` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x50c648` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x50c648` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x50c648` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x50c648` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x50c648` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x50c648` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x50c648` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x50c648` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x50c648` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x50c648` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x50c648` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x50c648` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x50c648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x50c648` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x50c648` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x50c648` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x50c648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x50c648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x50c648` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x50c648` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x50c648` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x50c648` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x50c660` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3477 | `0x50c670` | **CALL** | `` | `(ram, 0x330370, 8), (const, 0x1, 1)` | Direct function call |
| 3478 | `0x50c670` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x50c670` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x50c670` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x50c670` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x50c670` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x50c670` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x50c670` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x50c670` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x50c670` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x50c670` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x50c670` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x50c670` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x50c670` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x50c670` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x50c670` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x50c670` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x50c670` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x50c670` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x50c670` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x50c670` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x50c670` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x50c670` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x50c670` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x50c670` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x50c670` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x50c670` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x50c670` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x50c670` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x50c670` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x50c670` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x50c670` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x50c670` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x50c670` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x50c670` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x50c670` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x50c670` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x50c670` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x50c670` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x50c670` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x50c670` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x50c670` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x50c670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x50c670` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x50c670` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x50c670` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x50c670` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x50c670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x50c670` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x50c670` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x50c670` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x50c670` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x50c674` | **BRANCH** | `` | `(ram, 0x50d534, 1)` | Unconditional jump to target address |
| 3530 | `0x50c680` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3531 | `0x50c680` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x50c680` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x50c680` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x50c680` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x50c680` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x50c680` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x50c680` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x50c680` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x50c680` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x50c680` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x50c680` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x50c680` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x50c680` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x50c680` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x50c680` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x50c680` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x50c680` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x50c680` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x50c680` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x50c680` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x50c680` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x50c680` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x50c680` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x50c680` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x50c680` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x50c680` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x50c680` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x50c680` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x50c680` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x50c680` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x50c680` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x50c680` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x50c680` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x50c680` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x50c680` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x50c680` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x50c680` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x50c680` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x50c680` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x50c680` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x50c680` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x50c680` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x50c680` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x50c680` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x50c680` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x50c680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x50c680` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x50c680` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x50c680` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x50c680` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x50c680` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x50c690` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3583 | `0x50c69c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3584 | `0x50c6a8` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 3585 | `0x50c6b0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3586 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x50c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x50c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x50c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x50c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x50c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x50c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x50c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x50c6b0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x50c6b0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x50c6b0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x50c6b0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x50c6b0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x50c6b0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x50c6b0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x50c6b0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x50c6b0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x50c6b0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x50c6b0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x50c6b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x50c6b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x50c6b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x50c6b0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x50c6b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x50c6b0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x50c6b0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x50c6b0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x50c6b0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x50c6b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x50c6b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x50c6b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x50c6b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x50c6b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x50c6b0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x50c6b0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x50c6b0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x50c6b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x50c6b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x50c6b0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x50c6b0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x50c6b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x50c6b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x50c6cc` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001a4c, 4)` | Direct copy/assignment of a value |
| 3638 | `0x50c6cc` | **CAST** | `(unique, 0x10001a4c, 4)` | `(ram, 0xcc29c4, 4)` | Type cast without changing bit representation |
| 3639 | `0x50c6d0` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3640 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x50c6d0` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x50c6d0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x50c6d0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x50c6d0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x50c6d0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x50c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x50c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x50c6d0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x50c6d0` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x50c6d0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x50c6d0` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x50c6d0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x50c6d0` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x50c6d0` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x50c6d0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x50c6d0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x50c6d0` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x50c6d0` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x50c6d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x50c6d0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x50c6d0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x50c6d0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x50c6d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x50c6d0` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x50c6d0` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x50c6d0` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x50c6d0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x50c6d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x50c6d0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x50c6d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x50c6d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x50c6d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x50c6d0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x50c6d0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x50c6d0` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x50c6d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x50c6d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x50c6d0` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x50c6d0` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x50c6d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x50c6d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x50c6d8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 3692 | `0x50c6dc` | **COPY** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001a50, 4)` | Direct copy/assignment of a value |
| 3693 | `0x50c6dc` | **CAST** | `(unique, 0x10001a50, 4)` | `(ram, 0xcc29c8, 4)` | Type cast without changing bit representation |
| 3694 | `0x50c6e0` | **BRANCH** | `` | `(ram, 0x50d52c, 1)` | Unconditional jump to target address |
| 3695 | `0x50c6e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 3696 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x50c6e4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x50c6e4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x50c6e4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x50c6e4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x50c6e4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x50c6e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x50c6e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x50c6e4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x50c6e4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x50c6e4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x50c6e4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x50c6e4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x50c6e4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x50c6e4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x50c6e4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x50c6e4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x50c6e4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x50c6e4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x50c6e4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x50c6e4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x50c6e4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x50c6e4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x50c6e4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x50c6e4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x50c6e4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x50c6e4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x50c6e4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x50c6e4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x50c6e4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x50c6e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x50c6e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x50c6e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x50c6e4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x50c6e4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x50c6e4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x50c6e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x50c6e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x50c6e4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x50c6e4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x50c6e4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x50c6e4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x50c6e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3748 | `0x50c6f0` | **BRANCH** | `` | `(ram, 0x50d264, 1)` | Unconditional jump to target address |
| 3749 | `0x50c6f0` | **COPY** | `(unique, 0x10001803, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3750 | `0x50c700` | **BRANCH** | `` | `(ram, 0x50d264, 1)` | Unconditional jump to target address |
| 3751 | `0x50c700` | **COPY** | `(unique, 0x10001802, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 3752 | `0x50c70c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3753 | `0x50c710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb0026c, 4), (const, 0x1, 4)` | Integer addition |
| 3754 | `0x50c718` | **BRANCH** | `` | `(ram, 0x50d538, 1)` | Unconditional jump to target address |
| 3755 | `0x50c724` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3756 | `0x50c724` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x50c724` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x50c724` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x50c724` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x50c724` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x50c724` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x50c724` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x50c724` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x50c724` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x50c724` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x50c724` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x50c724` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x50c724` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x50c724` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x50c724` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x50c724` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x50c724` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x50c724` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x50c724` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x50c724` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x50c724` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x50c724` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x50c724` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x50c724` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x50c724` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x50c724` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x50c724` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x50c724` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x50c724` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x50c724` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x50c724` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x50c724` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x50c724` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x50c724` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x50c724` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x50c724` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x50c724` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x50c724` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x50c724` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x50c724` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x50c724` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x50c724` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x50c724` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x50c724` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x50c724` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x50c724` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x50c724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x50c724` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x50c724` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x50c724` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x50c724` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x50c73c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (ram, 0xb001ac, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 3808 | `0x50c73c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x50c73c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x50c73c` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x50c73c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x50c73c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x50c73c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x50c73c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x50c73c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x50c73c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x50c73c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x50c73c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x50c73c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x50c73c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x50c73c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x50c73c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x50c73c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x50c73c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x50c73c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x50c73c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x50c73c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x50c73c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x50c73c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x50c73c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x50c73c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x50c73c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x50c73c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x50c73c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x50c73c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x50c73c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x50c73c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x50c73c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x50c73c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x50c73c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x50c73c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x50c73c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x50c73c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x50c73c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x50c73c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x50c73c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x50c73c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x50c73c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x50c73c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x50c73c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x50c73c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x50c73c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x50c73c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x50c73c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x50c73c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x50c73c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x50c73c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x50c73c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x50c740` | **BRANCH** | `` | `(ram, 0x50d260, 1)` | Unconditional jump to target address |
| 3860 | `0x50c74c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3861 | `0x50c74c` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x50c74c` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x50c74c` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x50c74c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x50c74c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x50c74c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x50c74c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x50c74c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x50c74c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x50c74c` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x50c74c` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x50c74c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x50c74c` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x50c74c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x50c74c` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x50c74c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x50c74c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x50c74c` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x50c74c` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x50c74c` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x50c74c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x50c74c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x50c74c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x50c74c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x50c74c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x50c74c` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x50c74c` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x50c74c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x50c74c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x50c74c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x50c74c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x50c74c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x50c74c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x50c74c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x50c74c` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x50c74c` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x50c74c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x50c74c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x50c74c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x50c74c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x50c74c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x50c74c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x50c74c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x50c74c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x50c74c` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x50c74c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x50c74c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x50c74c` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x50c74c` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x50c74c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x50c74c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x50c764` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (ram, 0xb001ac, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 3913 | `0x50c764` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x50c764` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x50c764` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x50c764` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x50c764` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x50c764` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x50c764` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x50c764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x50c764` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x50c764` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x50c764` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x50c764` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x50c764` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x50c764` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x50c764` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x50c764` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x50c764` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x50c764` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x50c764` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x50c764` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x50c764` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x50c764` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x50c764` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x50c764` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x50c764` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x50c764` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x50c764` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x50c764` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x50c764` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x50c764` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x50c764` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x50c764` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x50c764` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x50c764` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x50c764` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x50c764` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x50c764` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x50c764` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x50c764` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x50c764` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x50c764` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x50c764` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x50c764` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x50c764` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x50c764` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x50c764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x50c764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x50c764` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x50c764` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x50c764` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x50c764` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x50c768` | **CBRANCH** | `` | `(ram, 0x50d4f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3965 | `0x50c770` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3966 | `0x50c774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x66, 4)` | Integer equality comparison (==) |
| 3967 | `0x50c778` | **CBRANCH** | `` | `(ram, 0x50d4fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3968 | `0x50c780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3969 | `0x50c780` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x50c780` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x50c780` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x50c780` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x50c780` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x50c780` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x50c780` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x50c780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x50c780` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x50c780` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x50c780` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x50c780` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x50c780` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x50c780` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x50c780` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x50c780` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x50c780` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x50c780` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x50c780` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x50c780` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x50c780` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x50c780` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x50c780` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x50c780` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x50c780` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x50c780` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x50c780` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x50c780` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x50c780` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x50c780` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x50c780` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x50c780` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x50c780` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x50c780` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x50c780` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x50c780` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x50c780` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x50c780` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x50c780` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x50c780` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x50c780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x50c780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x50c780` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x50c780` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x50c780` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x50c780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x50c780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x50c780` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x50c780` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x50c780` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x50c780` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x50c784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4021 | `0x50c784` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x50c784` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x50c784` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x50c784` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x50c784` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x50c784` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x50c784` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x50c784` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x50c784` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x50c784` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x50c784` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x50c784` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x50c784` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x50c784` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x50c784` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x50c784` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x50c784` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x50c784` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x50c784` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x50c784` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x50c784` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x50c784` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x50c784` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x50c784` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x50c784` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x50c784` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x50c784` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x50c784` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x50c784` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x50c784` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x50c784` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x50c784` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x50c784` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x50c784` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x50c784` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x50c784` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x50c784` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x50c784` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x50c784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x50c784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x50c784` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x50c784` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x50c784` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x50c784` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x50c784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 4066 | `0x50c788` | **BRANCH** | `` | `(ram, 0x50d4fc, 1)` | Unconditional jump to target address |
| 4067 | `0x50c794` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4068 | `0x50c794` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x50c794` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x50c794` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x50c794` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x50c794` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x50c794` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x50c794` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x50c794` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x50c794` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x50c794` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x50c794` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x50c794` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x50c794` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x50c794` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x50c794` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x50c794` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x50c794` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x50c794` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x50c794` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x50c794` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x50c794` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x50c794` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x50c794` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x50c794` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x50c794` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x50c794` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x50c794` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x50c794` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x50c794` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x50c794` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x50c794` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x50c794` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x50c794` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x50c794` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x50c794` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x50c794` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x50c794` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x50c794` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x50c794` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x50c794` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x50c794` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x50c794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x50c794` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x50c794` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x50c794` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x50c794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x50c794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x50c794` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x50c794` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x50c794` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x50c794` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x50c7ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (ram, 0xb001ac, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 4120 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x50c7ac` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x50c7ac` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x50c7ac` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x50c7ac` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x50c7ac` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x50c7ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x50c7ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x50c7ac` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x50c7ac` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x50c7ac` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x50c7ac` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x50c7ac` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x50c7ac` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x50c7ac` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x50c7ac` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x50c7ac` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x50c7ac` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x50c7ac` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x50c7ac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x50c7ac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x50c7ac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x50c7ac` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x50c7ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x50c7ac` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x50c7ac` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x50c7ac` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x50c7ac` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x50c7ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x50c7ac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x50c7ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x50c7ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x50c7ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x50c7ac` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x50c7ac` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x50c7ac` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x50c7ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x50c7ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x50c7ac` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x50c7ac` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x50c7ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x50c7ac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x50c7b0` | **BRANCH** | `` | `(ram, 0x50d260, 1)` | Unconditional jump to target address |
| 4172 | `0x50c7bc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4173 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x50c7bc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x50c7bc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x50c7bc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x50c7bc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x50c7bc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x50c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x50c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x50c7bc` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x50c7bc` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x50c7bc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x50c7bc` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x50c7bc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x50c7bc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x50c7bc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x50c7bc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x50c7bc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x50c7bc` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x50c7bc` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x50c7bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x50c7bc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x50c7bc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x50c7bc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x50c7bc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x50c7bc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x50c7bc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x50c7bc` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x50c7bc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x50c7bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x50c7bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x50c7bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x50c7bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x50c7bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x50c7bc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x50c7bc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x50c7bc` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x50c7bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x50c7bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x50c7bc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x50c7bc` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x50c7bc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x50c7bc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x50c7bc` | **COPY** | `(unique, 0x1000179e, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4225 | `0x50c7d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a40, 8), (ram, 0xb001ac, 4), (const, 0x1, 4)` | Direct function call |
| 4226 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x50c7d4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x50c7d4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x50c7d4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x50c7d4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x50c7d4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x50c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x50c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x50c7d4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x50c7d4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x50c7d4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x50c7d4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x50c7d4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x50c7d4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x50c7d4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x50c7d4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x50c7d4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x50c7d4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x50c7d4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x50c7d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x50c7d4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x50c7d4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x50c7d4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x50c7d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x50c7d4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x50c7d4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x50c7d4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x50c7d4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x50c7d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x50c7d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x50c7d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x50c7d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x50c7d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x50c7d4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x50c7d4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x50c7d4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x50c7d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x50c7d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x50c7d4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x50c7d4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x50c7d4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x50c7d4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x50c7d8` | **CBRANCH** | `` | `(ram, 0x50c7ec, 1), (unique, 0x10000b91, 1)` | Conditional branch based on boolean condition |
| 4278 | `0x50c7d8` | **BOOL_NEGATE** | `(unique, 0x10000b91, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4279 | `0x50c7e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258f0, 8), (unique, 0x1000179e, 4), (const, 0x1, 4)` | Direct function call |
| 4280 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x50c7e4` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x50c7e4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x50c7e4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x50c7e4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x50c7e4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x50c7e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x50c7e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x50c7e4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x50c7e4` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x50c7e4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x50c7e4` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x50c7e4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x50c7e4` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x50c7e4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x50c7e4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x50c7e4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x50c7e4` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x50c7e4` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x50c7e4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x50c7e4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x50c7e4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x50c7e4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x50c7e4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x50c7e4` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x50c7e4` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x50c7e4` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x50c7e4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x50c7e4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x50c7e4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x50c7e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x50c7e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x50c7e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x50c7e4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x50c7e4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x50c7e4` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x50c7e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x50c7e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x50c7e4` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x50c7e4` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x50c7e4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x50c7e4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x50c7e8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4332 | `0x50c7e8` | **CBRANCH** | `` | `(ram, 0x50d4bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4333 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (ram, 0xb0026c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (ram, 0xb00270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x50c7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x50c7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x50c7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x50c7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x50c7ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x50c7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x50c7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x50c7ec` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4343 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (ram, 0x95f288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (ram, 0x95f8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (ram, 0x98dcf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (ram, 0x9becb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (ram, 0xa76988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (ram, 0xa7698c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (ram, 0xaff3c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (ram, 0xaff3c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (ram, 0xb00264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (ram, 0xb00268, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (ram, 0xd1de61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (ram, 0xd1de6e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (ram, 0xdb3238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (ram, 0xe2d60c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x50c7ec` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x50c7f0` | **BRANCH** | `` | `(ram, 0x50d264, 1)` | Unconditional jump to target address |
| 4386 | `0x50c7f0` | **COPY** | `(unique, 0x10001800, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 4387 | `0x50c7fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4388 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x50c7fc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x50c7fc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x50c7fc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x50c7fc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x50c7fc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x50c7fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x50c7fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x50c7fc` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x50c7fc` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x50c7fc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x50c7fc` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x50c7fc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x50c7fc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x50c7fc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x50c7fc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x50c7fc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x50c7fc` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x50c7fc` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x50c7fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x50c7fc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x50c7fc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x50c7fc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x50c7fc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x50c7fc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x50c7fc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x50c7fc` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x50c7fc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x50c7fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x50c7fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x50c7fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x50c7fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x50c7fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x50c7fc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x50c7fc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x50c7fc` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x50c7fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x50c7fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x50c7fc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x50c7fc` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x50c7fc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x50c7fc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x50c810` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a40, 8), (ram, 0xb001ac, 4), (const, 0x1, 4)` | Direct function call |
| 4440 | `0x50c810` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x50c810` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x50c810` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x50c810` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x50c810` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x50c810` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x50c810` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x50c810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x50c810` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x50c810` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x50c810` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x50c810` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x50c810` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x50c810` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x50c810` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x50c810` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x50c810` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x50c810` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x50c810` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x50c810` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x50c810` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x50c810` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x50c810` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x50c810` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x50c810` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x50c810` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x50c810` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x50c810` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x50c810` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x50c810` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x50c810` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x50c810` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x50c810` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x50c810` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x50c810` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x50c810` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x50c810` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x50c810` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x50c810` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x50c810` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x50c810` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x50c810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x50c810` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x50c810` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x50c810` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x50c810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x50c810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x50c810` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x50c810` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x50c810` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x50c810` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x50c814` | **BRANCH** | `` | `(ram, 0x50d260, 1)` | Unconditional jump to target address |
| 4492 | `0x50c820` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4493 | `0x50c820` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x50c820` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x50c820` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x50c820` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x50c820` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x50c820` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x50c820` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x50c820` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x50c820` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x50c820` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x50c820` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x50c820` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x50c820` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x50c820` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x50c820` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x50c820` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x50c820` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x50c820` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x50c820` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x50c820` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x50c820` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x50c820` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x50c820` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x50c820` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x50c820` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x50c820` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x50c820` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x50c820` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x50c820` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x50c820` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x50c820` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x50c820` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x50c820` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x50c820` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x50c820` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x50c820` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x50c820` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x50c820` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x50c820` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x50c820` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x50c820` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x50c820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x50c820` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x50c820` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x50c820` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x50c820` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x50c820` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x50c820` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x50c820` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x50c820` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x50c820` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x50c834` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258f0, 8), (ram, 0xb001ac, 4), (const, 0x1, 4)` | Direct function call |
| 4545 | `0x50c834` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x50c834` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x50c834` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x50c834` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x50c834` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x50c834` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x50c834` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x50c834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x50c834` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x50c834` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x50c834` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x50c834` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x50c834` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x50c834` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x50c834` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x50c834` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x50c834` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x50c834` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x50c834` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x50c834` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x50c834` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x50c834` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x50c834` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x50c834` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x50c834` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x50c834` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x50c834` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x50c834` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x50c834` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x50c834` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x50c834` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x50c834` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x50c834` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x50c834` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x50c834` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x50c834` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x50c834` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x50c834` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x50c834` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x50c834` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x50c834` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x50c834` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x50c834` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x50c834` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x50c834` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x50c834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x50c834` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x50c834` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x50c834` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x50c834` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x50c834` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x50c838` | **BRANCH** | `` | `(ram, 0x50d260, 1)` | Unconditional jump to target address |
| 4597 | `0x50c848` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xb00268, 1)` | Boolean NOT (logical negation) |
| 4598 | `0x50c848` | **CBRANCH** | `` | `(ram, 0x50d580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4599 | `0x50c84c` | **COPY** | `(ram, 0xb00268, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4600 | `0x50c874` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xa76988, 4)` | Direct copy/assignment of a value |
| 4601 | `0x50c878` | **BRANCH** | `` | `(ram, 0x50d594, 1)` | Unconditional jump to target address |
| 4602 | `0x50c878` | **COPY** | `(unique, 0x100017da, 4)` | `(ram, 0xa7698c, 4)` | Direct copy/assignment of a value |
| 4603 | `0x50c884` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4604 | `0x50c88c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95f8a0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4605 | `0x50c890` | **CBRANCH** | `` | `(ram, 0x50d5a8, 1), (unique, 0x10001a4b, 1)` | Conditional branch based on boolean condition |
| 4606 | `0x50c890` | **CAST** | `(unique, 0x10001a4b, 1)` | `(register, 0x108, 1)` | Type cast without changing bit representation |
| 4607 | `0x50c894` | **COPY** | `(ram, 0x95f8a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4608 | `0x50c8a4` | **COPY** | `(ram, 0xb00268, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4609 | `0x50c8ac` | **BRANCH** | `` | `(ram, 0x50d5ac, 1)` | Unconditional jump to target address |
| 4610 | `0x50c8ac` | **COPY** | `(unique, 0x100017e6, 4)` | `(unique, 0x10001786, 4)` | Direct copy/assignment of a value |
| 4611 | `0x50c8c0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x50c8c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb00264, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4613 | `0x50c8c4` | **CBRANCH** | `` | `(ram, 0x50d5c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4614 | `0x50c8c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb00264, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 4615 | `0x50c8cc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4616 | `0x50c8d0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb00264, 4)` | Direct copy/assignment of a value |
| 4617 | `0x50c8d4` | **CBRANCH** | `` | `(ram, 0x50d5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4618 | `0x50c8dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb00264, 8)` | Pointer subtraction or struct field offset access |
| 4619 | `0x50c8e0` | **BRANCH** | `` | `(ram, 0x50d5c4, 1)` | Unconditional jump to target address |
| 4620 | `0x50c8ec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4621 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x50c8ec` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x50c8ec` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x50c8ec` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x50c8ec` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x50c8ec` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x50c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x50c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x50c8ec` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x50c8ec` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x50c8ec` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x50c8ec` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x50c8ec` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x50c8ec` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x50c8ec` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x50c8ec` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x50c8ec` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x50c8ec` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x50c8ec` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x50c8ec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x50c8ec` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x50c8ec` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x50c8ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x50c8ec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x50c8ec` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x50c8ec` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x50c8ec` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x50c8ec` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x50c8ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x50c8ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x50c8ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x50c8ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x50c8ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x50c8ec` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x50c8ec` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x50c8ec` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x50c8ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x50c8ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x50c8ec` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x50c8ec` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x50c8ec` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x50c8ec` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x50c8fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eb00, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 4673 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x50c8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x50c8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x50c8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x50c8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x50c8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x50c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x50c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x50c8fc` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x50c8fc` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x50c8fc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x50c8fc` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x50c8fc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x50c8fc` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x50c8fc` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x50c8fc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x50c8fc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x50c8fc` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x50c8fc` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x50c8fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x50c8fc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x50c8fc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x50c8fc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x50c8fc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x50c8fc` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x50c8fc` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x50c8fc` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x50c8fc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x50c8fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x50c8fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x50c8fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x50c8fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x50c8fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x50c8fc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x50c8fc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x50c8fc` | **INDIRECT** | `(ram, 0xd1de6e, 1)` | `(ram, 0xd1de6e, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x50c8fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x50c8fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x50c8fc` | **INDIRECT** | `(ram, 0xdb3238, 1)` | `(ram, 0xdb3238, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x50c8fc` | **INDIRECT** | `(ram, 0xe2d60c, 1)` | `(ram, 0xe2d60c, 1), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x50c8fc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x50c8fc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x50c908` | **FLOAT_LESS** | `(unique, 0x10000b4c, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4725 | `0x50c910` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (unique, 0x10000b4c, 1)` | Direct function call |
| 4726 | `0x50c910` | **INDIRECT** | `(ram, 0xb0026c, 4)` | `(ram, 0xb0026c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x50c910` | **INDIRECT** | `(ram, 0xb00270, 4)` | `(ram, 0xb00270, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x50c910` | **INDIRECT** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc24, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x50c910` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x50c910` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x50c910` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x50c910` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x50c910` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x50c910` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x50c910` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x50c910` | **INDIRECT** | `(ram, 0x95f8a0, 4)` | `(ram, 0x95f8a0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x50c910` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x50c910` | **INDIRECT** | `(ram, 0x98dcf0, 4)` | `(ram, 0x98dcf0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x50c910` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x50c910` | **INDIRECT** | `(ram, 0x9becb0, 4)` | `(ram, 0x9becb0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x50c910` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x50c910` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x50c910` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x50c910` | **INDIRECT** | `(ram, 0xa76988, 4)` | `(ram, 0xa76988, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x50c910` | **INDIRECT** | `(ram, 0xa7698c, 4)` | `(ram, 0xa7698c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x50c910` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x50c910` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x50c910` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x50c910` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x50c910` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x50c910` | **INDIRECT** | `(ram, 0xaff3c2, 1)` | `(ram, 0xaff3c2, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x50c910` | **INDIRECT** | `(ram, 0xaff3c3, 1)` | `(ram, 0xaff3c3, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x50c910` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x50c910` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x50c910` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x50c910` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x50c910` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x50c910` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x50c910` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x50c910` | **INDIRECT** | `(ram, 0xb00264, 4)` | `(ram, 0xb00264, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x50c910` | **INDIRECT** | `(ram, 0xb00268, 1)` | `(ram, 0xb00268, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x50c910` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x50c910` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x50c910` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x50c910` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x50c910` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x50c910` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x50c910` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x50c910` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands2600To2699_0x50bd74_2.md)