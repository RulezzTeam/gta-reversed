_Part 1 of 4_ | [Next part](CRunningScript_ProcessCommands900To999_0x513ef8_2.md)

---

# Function: `ProcessCommands900To999`

> **Qualified Name:** `CRunningScript::ProcessCommands900To999`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513ef8` |
| **Signature** | `Int8 ProcessCommands900To999(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1978 |
| **Body Range** | `0x513ef8` .. `0x515ddf` |

## Function Metadata

**Comment:**

script4.cpp:3312
DWARF DIE: 6be9a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands900To999(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x513ef8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands900To999(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: AddMessageJumpQWithString @ 0x31afd0 | CMessages
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindMissionEntitiesIntersectingCube @ 0x31f6a0 | CWorld
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CorrectAspect @ 0x3235b0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: RemoveScriptTextureDictionary @ 0x32bc20 | CTheScripts
 * CALLEE: RemoveEntityFromList @ 0x32e990 | CMissionCleanup
 * CALLEE: PreloadBeatTrack @ 0x32d8b0 | CAudioEngine
 * CALLEE: PlayPreloadedBeatTrack @ 0x31c4b0 | CAudioEngine
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: ClearExcitingStuffFromArea @ 0x31cf20 | CWorld
 * CALLEE: PlaceMarkerSet @ 0x32fbc0 | C3dMarkers
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * TYPE: byte | byte
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector[2] | CVector[2
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CBuilding * | CBuilding
 * TYPE: float | float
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
 * TYPE: ulong | ulong
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined8 | undefined8
 * TYPE: Bool8 * | Bool8
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CWorld * | CWorld
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPad * | CPad
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script4.cpp:3312
   DWARF DIE: 6be9a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands900To999(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands900To999(CRunningScript *this,Int32 CurrCommand)

{
  Char *__dest;
  CSimpleTransform *pCVar1;
  uint8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  short sVar5;
  CWidget *this_00;
  CRunningScript *pCVar6;
  undefined8 uVar7;
  Int32 IVar8;
  Int32 IVar9;
  char *pcVar10;
  CBuilding *pCVar11;
  Int8 IVar12;
  UInt8 UVar13;
  Bool8 BVar14;
  bool bVar15;
  Int16 IVar16;
  UInt16 UVar17;
  CNodeAddress Node;
  Int32 IVar18;
  int32 iVar19;
  int iVar20;
  GxtChar *pShortText;
  size_t sVar21;
  CWorld *this_01;
  CWanted *pCVar22;
  CPlayerPed *pCVar23;
  CAnimBlendAssociation *pCVar24;
  CPad *pCVar25;
  GxtChar *pGVar26;
  CPlane *this_02;
  UInt8 green;
  UInt8 blue;
  UInt8 alpha;
  byte bVar27;
  CBaseModelInfo *pCVar28;
  CMatrix *pCVar29;
  ushort uVar30;
  long lVar31;
  ulong uVar32;
  CPlayerPedData *pCVar33;
  long lVar34;
  StorageType *pauVar35;
  CVehicleFlags CVar36;
  uint uVar37;
  CBuilding *pCVar38;
  ulong uVar39;
  CBuilding *pCVar40;
  char *pcVar41;
  uint32 ModelIndx;
  Bool8 *pBVar42;
  undefined8 uVar43;
  CPhysical *this_03;
  StorageType *pauVar44;
  StorageType *pauVar45;
  CBuilding *this_04;
  float fVar46;
  float fVar47;
  float fVar48;
  float extraout_s0;
  float fVar49;
  float fVar50;
  float fVar51;
  CVector CVar52;
  short local_14c [2];
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  RwV3d local_138;
  RwV3d local_128;
  byte local_11c;
  byte local_11b;
  byte local_11a;
  Char aCStack_a8 [12];
  Char aCStack_9c [12];
  CVector local_90 [2];
  
                    /* Unresolved local var: Char[24] AnimName@[DW_OP_fbreg: -128]
                       Unresolved local var: Char[10] TextLabel@[DW_OP_fbreg: -140]
                       Unresolved local var: Char[50] FileName@[DW_OP_breg31(sp): +72]
                       Unresolved local var: Char[10] GarageName@[DW_OP_fbreg: -152]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: GxtChar * pString2@[???]
                       Unresolved local var: float CentreZ@[???]
                       Unresolved local var: float Height@[???]
                       Unresolved local var: float Depth@[???]
                       Unresolved local var: float CentreX@[???]
                       Unresolved local var: float Width@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float CentreY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: Int16 NumberOfEnts@[???]
                       Unresolved local var: Int32 txdIndex@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int32 NewModelIndex@[???]
                       Unresolved local var: Int32 NewArrayIndex@[???]
                       Unresolved local var: float NewHeading@[???]
                       Unresolved local var: Int32 BlipIndex@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: float XComponent@[???]
                       Unresolved local var: float YComponent@[???]
                       Unresolved local var: float ZComponent@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: UInt8 CharLoop@[???]
                       Unresolved local var: Int16 GarageIndex@[???]
                       Unresolved local var: CNodeAddress ResultNode@[???]
                       Unresolved local var: CVector CurrentObjectSpeed@[???]
                       Unresolved local var: Int32 SphereIndex@[???]
                       Unresolved local var: Int32 ActualIndex@[???] */
  pCVar6 = CTheScripts::pActiveScripts;
  lVar4 = tpidr_el0;
  lVar31 = *(long *)(lVar4 + 0x28);
  IVar12 = '\0';
  switch(CurrCommand) {
  case 900:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwTexDictionary * pTxd@[???] */
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    pGVar26 = CText::Get(&TheText,(char *)aCStack_9c);
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    pShortText = CText::Get(&TheText,(char *)aCStack_9c);
    CollectParameters(this,2);
    pBVar42 = &CTheScripts::bAddNextMessageToPreviousBriefs;
    CMessages::AddMessageJumpQWithString
              (pGVar26,ScriptParams[0],SUB82(ScriptParams._0_8_,4),pShortText,
               CTheScripts::bAddNextMessageToPreviousBriefs != '\0');
    bVar27 = 1;
    goto LAB_005148f0;
  default:
    IVar12 = -1;
    goto switchD_00513f50_caseD_3a9;
  case 0x38a:
    CollectParameters(this,6);
    local_13c = (float)ScriptParams[0];
    local_140 = (float)ScriptParams[1];
    local_144 = (float)ScriptParams[3];
    local_148 = (float)ScriptParams[4];
    fVar49 = (float)ScriptParams[0] - (float)ScriptParams[3];
    fVar47 = (float)ScriptParams[0] + (float)ScriptParams[3];
    fVar51 = (float)ScriptParams[1] - (float)ScriptParams[4];
    fVar46 = (float)ScriptParams[4] + (float)ScriptParams[1];
    fVar50 = (float)ScriptParams[2] - (float)ScriptParams[5];
    fVar48 = (float)ScriptParams[2] + (float)ScriptParams[5];
    local_90[0].super_RwV3d.x = fVar49;
    if (fVar49 <= fVar47) {
      local_90[0].super_RwV3d.x = fVar47;
    }
    local_128.x = (RwReal)NEON_fminnm(fVar49,fVar47);
    local_90[0].super_RwV3d.y = fVar51;
    if (fVar51 <= fVar46) {
      local_90[0].super_RwV3d.y = fVar46;
    }
    local_128.y = (RwReal)NEON_fminnm(fVar51,fVar46);
    local_90[0].super_RwV3d.z = fVar50;
    if (fVar50 <= fVar48) {
      local_90[0].super_RwV3d.z = fVar48;
    }
    local_128.z = (RwReal)NEON_fminnm(fVar50,fVar48);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindMissionEntitiesIntersectingCube
              ((CVector *)&local_128,local_90,local_14c,2,(CEntity **)0x0,true,true,true);
    bVar15 = 0 < local_14c[0];
    goto LAB_005155e8;
  case 0x38b:
    CTimer::Suspend();
    CStreaming::LoadAllRequestedModels(false);
    CTimer::Resume();
    break;
  case 0x38c:
    CollectParameters(this,4);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar35 = (StorageType *)0x0;
    }
    else {
      pauVar35 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    IVar12 = '\0';
    fVar48 = (float)ScriptParams[2] / 50.0;
    fVar46 = (float)ScriptParams[3] / 50.0;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    *(float *)(*pauVar35 + 0x68) = *(float *)(*pauVar35 + 0x68) + (float)ScriptParams[1] / 50.0;
    *(float *)(*pauVar35 + 0x6c) = *(float *)(*pauVar35 + 0x6c) + fVar48;
    *(float *)(*pauVar35 + 0x70) = *(float *)(*pauVar35 + 0x70) + fVar46;
    goto switchD_00513f50_caseD_3a9;
  case 0x38d:
    CollectParameters(this,9);
    pCVar25 = CPad::GetPad(0);
    IVar12 = '\0';
    if (pCVar25->bStopRhythmSprites != '\0') goto switchD_00513f50_caseD_3a9;
    local_13c = (float)ScriptParams[1];
    local_140 = (float)ScriptParams[2];
    local_144 = (float)ScriptParams[3] * 0.5;
    local_148 = (float)ScriptParams[4] * 0.5;
    CorrectAspect(&local_13c,&local_140,&local_144,&local_148);
    uVar39 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
    UVar13 = (UInt8)ScriptParams[5];
    green = (UInt8)ScriptParams[6];
    blue = (UInt8)ScriptParams[7];
    alpha = (UInt8)ScriptParams[8];
    sVar5 = (short)ScriptParams._0_8_;
    CTheScripts::IntroRectangles[uVar39].eWindowType = WINDOW_SPRITE_NO_ROTATION;
    CTheScripts::IntroRectangles[uVar39].ScriptSpriteIndex = sVar5 + -1;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMinX = local_13c - local_144;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMinY = local_140 - local_148;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMaxX = local_13c + local_144;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMaxY = local_140 + local_148;
    CTheScripts::IntroRectangles[uVar39].ScriptRectRotation = 0.0;
    goto LAB_00514254;
  case 0x38e:
    CollectParameters(this,8);
    local_13c = (float)ScriptParams[0];
    local_140 = (float)ScriptParams[1];
    local_144 = (float)ScriptParams[2] * 0.5;
    local_148 = (float)ScriptParams[3] * 0.5;
    CorrectAspect(&local_13c,&local_140,&local_144,&local_148);
    uVar39 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
    UVar13 = (UInt8)ScriptParams[4];
    green = (UInt8)ScriptParams[5];
    blue = (UInt8)ScriptParams[6];
    alpha = (UInt8)ScriptParams[7];
    CTheScripts::IntroRectangles[uVar39].eWindowType = WINDOW_SOLID_COLOUR;
    CTheScripts::IntroRectangles[uVar39].ScriptSpriteIndex = -1;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMinX = local_13c - local_144;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMinY = local_140 - local_148;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMaxX = local_13c + local_144;
    CTheScripts::IntroRectangles[uVar39].ScriptRectMaxY = local_140 + local_148;
    CTheScripts::IntroRectangles[uVar39].ScriptRectRotation = 0.0;
LAB_00514254:
    CRGBA::CRGBA((CRGBA *)&local_128,UVar13,green,blue,alpha);
    uVar39 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    CTheScripts::NumberOfIntroRectanglesThisFrame =
         CTheScripts::NumberOfIntroRectanglesThisFrame + 1;
    IVar12 = '\0';
    CTheScripts::IntroRectangles[uVar39].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.red = local_128.x._0_1_;
    CTheScripts::IntroRectangles[uVar39].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.green = local_128.x._1_1_;
    CTheScripts::IntroRectangles[uVar39].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.blue = local_128.x._2_1_;
    CTheScripts::IntroRectangles[uVar39].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.alpha = local_128.x._3_1_;
    CTheScripts::IntroRectangles[uVar39].pTitle[0] = '\0';
    goto switchD_00513f50_caseD_3a9;
  case 0x38f:
    CollectParameters(this,1);
    ReadTextLabelFromScript(this,(Char *)&local_128,'\x0f');
    if (local_128.x._0_1_ - 0x41 < 0x1a) {
      local_128.x._0_1_ = local_128.x._0_1_ + 0x20;
    }
    if (local_128.x._1_1_ - 0x41 < 0x1a) {
      local_128.x._1_1_ = local_128.x._1_1_ + 0x20;
    }
    if (local_128.x._2_1_ - 0x41 < 0x1a) {
      local_128.x._2_1_ = local_128.x._2_1_ + 0x20;
    }
    if (local_128.x._3_1_ - 0x41 < 0x1a) {
      local_128.x._3_1_ = local_128.x._3_1_ + 0x20;
    }
    if (local_128.y._0_1_ - 0x41 < 0x1a) {
      local_128.y._0_1_ = local_128.y._0_1_ + 0x20;
    }
    if (local_128.y._1_1_ - 0x41 < 0x1a) {
      local_128.y._1_1_ = local_128.y._1_1_ + 0x20;
    }
    if (local_128.y._2_1_ - 0x41 < 0x1a) {
      local_128.y._2_1_ = local_128.y._2_1_ + 0x20;
    }
    if (local_128.y._3_1_ - 0x41 < 0x1a) {
      local_128.y._3_1_ = local_128.y._3_1_ + 0x20;
    }
    if (((uint)local_128.z & 0xff) - 0x41 < 0x1a) {
      local_128.z = (RwReal)CONCAT31(local_128.z._1_3_,local_128.z._0_1_ + ' ');
    }
    if (local_128.z._1_1_ - 0x41 < 0x1a) {
      local_128.z._0_2_ = CONCAT11(local_128.z._1_1_ + 0x20,local_128.z._0_1_);
    }
    if (local_128.z._2_1_ - 0x41 < 0x1a) {
      local_128.z._0_3_ = CONCAT12(local_128.z._2_1_ + 0x20,local_128.z._0_2_);
    }
    if (local_128.z._3_1_ - 0x41 < 0x1a) {
      local_128.z = (RwReal)CONCAT13(local_128.z._3_1_ + 0x20,local_128.z._0_3_);
    }
    if (local_11c - 0x41 < 0x1a) {
      local_11c = local_11c + 0x20;
    }
    if (local_11b - 0x41 < 0x1a) {
      local_11b = local_11b + 0x20;
    }
    if (local_11a - 0x41 < 0x1a) {
      local_11a = local_11a + 0x20;
    }
    iVar19 = CTxdStore::FindTxdSlot("script");
    CTxdStore::PushCurrentTxd();
    CTxdStore::SetCurrentTxd(iVar19,(char *)0x0);
    CSprite2d::SetTexture
              ((CSprite2d *)
               (CTheScripts::IntroRectangles[0x7f].pMessage + (long)ScriptParams[0] * 8 + 0xe),
               (char *)&local_128);
    CTxdStore::PopCurrentTxd();
    break;
  case 0x390:
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    local_128.z = 8.484907e-39;
    local_128._0_8_ = 0x745c736c65646f6d;
    strncpy((char *)((long)&(((CVector *)&local_128)->super_RwV3d).z + 3),(char *)aCStack_9c,8);
    sVar21 = strlen((char *)&local_128);
    *(undefined1 *)((long)&(((CVector *)&local_128)->super_RwV3d).y + sVar21) = 0;
    *(undefined4 *)((long)&(((CVector *)&local_128)->super_RwV3d).x + sVar21) = 0x6478742e;
    iVar19 = CTxdStore::FindTxdSlot("script");
    if (iVar19 == -1) {
      iVar19 = CTxdStore::AddTxdSlot("script","txd",false);
    }
    CTxdStore::LoadTxd(iVar19,(char *)&local_128);
    CTxdStore::AddRef(iVar19);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,1,'\r');
    }
    break;
  case 0x391:
    CTheScripts::RemoveScriptTextureDictionary();
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,1,'\r');
    }
    break;
  case 0x392:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_03 = (CPhysical *)0x0;
    }
    else {
      this_03 = (CPhysical *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    uVar37 = SUB84((this_03->super_CEntity).m_nFlags,0);
    if (ScriptParams[1] == 0) {
      if ((uVar37 >> 2 & 1) == 0) {
        (*(this_03->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this_03,1);
        CPhysical::RemoveFromMovingList(this_03);
      }
    }
    else if ((uVar37 >> 2 & 1) != 0) {
      (*(this_03->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this_03,0);
      CPhysical::AddToMovingList(this_03);
    }
    break;
  case 0x393:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar45 = (StorageType *)0x0;
    }
    else {
      pauVar45 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,(Char *)local_90,'\x18');
    pCVar24 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar45 + 0x20),(char *)local_90);
    CollectParameters(this,1);
    IVar12 = '\0';
    if (pCVar24 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      pCVar24->m_fSpeed = (float)ScriptParams[0];
    }
    goto switchD_00513f50_caseD_3a9;
  case 0x394:
    CollectParameters(this,1);
    if (ScriptParams[0] - 1U < 2) {
      CAudioEngine::PreloadBeatTrack(&AudioEngine,(short)ScriptParams._0_8_ + 10);
      CAudioEngine::PlayPreloadedBeatTrack(&AudioEngine,'\x01');
    }
    break;
  case 0x395:
    CollectParameters(this,5);
    uVar43 = ScriptParams._0_8_;
    local_140 = (float)ScriptParams[1];
    local_13c = (float)ScriptParams[0];
    local_128.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_128.z = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    uVar7 = ScriptParams._0_8_;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    ScriptParams[0] = (Int32)uVar43;
    ScriptParams[1] = SUB84(uVar43,4);
    local_128.x = (RwReal)ScriptParams[0];
    local_128.y = (RwReal)ScriptParams[1];
    ScriptParams._0_8_ = uVar7;
    CWorld::ClearExcitingStuffFromArea
              ((CVector *)&local_128,(float)ScriptParams[3],(Bool8)ScriptParams[4]);
    break;
  case 0x396:
    CollectParameters(this,1);
    IVar12 = '\0';
    CUserDisplay::OnscnTimer.FreezeTimers = ScriptParams[0] != 0;
    goto switchD_00513f50_caseD_3a9;
  case 0x397:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar44 = CPools::ms_pVehiclePool->m_aStorage + ((ulong)ScriptParams._0_8_ >> 8 & 0xffffff);
    uVar32 = *(ulong *)(*pauVar44 + 0x568) & 0xffff7fffffffffff;
    uVar39 = *(ulong *)(*pauVar44 + 0x568) | 0x800000000000;
    goto LAB_00514b9c;
  case 0x39c:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar44 = (StorageType *)0x0;
    }
    else {
      pauVar44 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    if (*(int *)(*pauVar44 + 0x734) == 9) {
      IVar12 = '\0';
      bVar27 = (*pauVar44)[0x800] | 4;
      if (ScriptParams[1] == 0) {
        bVar27 = (*pauVar44)[0x800] & 0xfb;
      }
      (*pauVar44)[0x800] = bVar27;
      goto switchD_00513f50_caseD_3a9;
    }
    if (*(int *)(*pauVar44 + 0x734) == 0) {
      IVar12 = '\0';
      bVar27 = (*pauVar44)[0xa84] | 4;
      if (ScriptParams[1] == 0) {
        bVar27 = (*pauVar44)[0xa84] & 0xfb;
      }
      (*pauVar44)[0xa84] = bVar27;
      goto switchD_00513f50_caseD_3a9;
    }
    break;
  case 0x39e:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar12 = '\0';
    puVar2 = CPools::ms_pPedPool->m_aStorage[(ulong)ScriptParams._0_8_ >> 8 & 0xffffff] + 0x584;
    uVar32 = *(ulong *)puVar2;
    uVar39 = uVar32 | 0x20000000;
    if (ScriptParams[1] == 0) {
      uVar39 = uVar32 & 0xffffffffdfffffff;
    }
    *(ulong *)puVar2 = uVar39;
    goto switchD_00513f50_caseD_3a9;
  case 0x39f:
    CollectParameters(this,3);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar44 = (StorageType *)0x0;
    }
    else {
      pauVar44 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    puVar2 = *pauVar44 + 8;
    if (*(long *)(*pauVar44 + 0x18) != 0) {
      puVar2 = (uint8 *)(*(long *)(*pauVar44 + 0x18) + 0x30);
    }
    local_138._0_8_ = *(undefined8 *)puVar2;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_138.z = *(RwReal *)(puVar2 + 8);
    fVar46 = CGeneral::GetATanOfXY
                       (local_138.x - (float)ScriptParams[1],local_138.y - (float)ScriptParams[2]);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    fVar46 = fVar46 + 1.5707964;
    fVar48 = fVar46 + -6.2831855;
    if (fVar46 <= 6.2831855) {
      fVar48 = fVar46;
    }
    if (*(CMatrix **)(*pauVar44 + 0x18) == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
      *(float *)(*pauVar44 + 0x14) = fVar48;
      IVar12 = '\0';
      goto switchD_00513f50_caseD_3a9;
    }
    CMatrix::SetRotateZOnly(*(CMatrix **)(*pauVar44 + 0x18),fVar48);
    break;
  case 0x3a1:
    CollectParameters(this,4);
    uVar43 = ScriptParams._0_8_;
    local_138.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_138.z = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    uVar7 = ScriptParams._0_8_;
    ScriptParams[0] = (Int32)uVar43;
    ScriptParams[1] = SUB84(uVar43,4);
    local_138.x = (RwReal)ScriptParams[0];
    local_138.y = (RwReal)ScriptParams[1];
    ScriptParams._0_8_ = uVar7;
    C3dMarkers::PlaceMarkerSet
              ((u_native)(this->PCPointer + (long)this),1,(CVector *)&local_138,
               (float)ScriptParams[3],
               ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
               ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
               ::COLMISSIONMARKER.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,0xe4,0x800,0.1
               ,0);
    break;
  case 0x3a2:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    uVar39 = (ulong)ScriptParams._0_8_ >> 8 & 0xffffff;
    pBVar42 = CPools::ms_pVehiclePool->m_aStorage[uVar39] + 0x5a;
    bVar27 = *pBVar42;
    if (((bVar27 & 0xf8) == 0x10) && (ScriptParams[1] != 2)) {
      CCarCtrl::SwitchVehicleToRealPhysics
                ((CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + uVar39));
      bVar27 = *pBVar42;
    }
    bVar27 = bVar27 & 7 | (byte)(ScriptParams[1] << 3);
LAB_005148f0:
    IVar12 = '\0';
    *pBVar42 = bVar27;
    goto switchD_00513f50_caseD_3a9;
  case 0x3a3:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetPedType(CPed * this) */
    iVar20 = *(int *)(CPools::ms_pPedPool->m_aStorage[(ulong)ScriptParams._0_8_ >> 8 & 0xffffff] +
                     0x720);
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
    bVar15 = (iVar20 == 0x16) != (iVar20 != 5);
    goto LAB_005155e8;
  case 0x3a4:
    ReadTextLabelFromScript(this,(Char *)&local_128,'\b');
    if (local_128.x._0_1_ - 0x41 < 0x1a) {
      local_128.x._0_1_ = local_128.x._0_1_ + 0x20;
    }
    if (local_128.x._1_1_ - 0x41 < 0x1a) {
      local_128.x._1_1_ = local_128.x._1_1_ + 0x20;
    }
    if (local_128.x._2_1_ - 0x41 < 0x1a) {
      local_128.x._2_1_ = local_128.x._2_1_ + 0x20;
    }
    if (local_128.x._3_1_ - 0x41 < 0x1a) {
      local_128.x._3_1_ = local_128.x._3_1_ + 0x20;
    }
    if (local_128.y._0_1_ - 0x41 < 0x1a) {
      local_128.y._0_1_ = local_128.y._0_1_ + 0x20;
    }
    if (local_128.y._1_1_ - 0x41 < 0x1a) {
      local_128.y._1_1_ = local_128.y._1_1_ + 0x20;
    }
    if (local_128.y._2_1_ - 0x41 < 0x1a) {
      local_128.y._2_1_ = local_128.y._2_1_ + 0x20;
    }
    if (local_128.y._3_1_ - 0x41 < 0x1a) {
      local_128.y._3_1_ = local_128.y._3_1_ + 0x20;
    }
    __dest = this->ScriptName;
    strncpy((char *)__dest,(char *)&local_128,8);
    iVar20 = strcmp((char *)__dest,"copcar");
    if (((((iVar20 == 0) || (iVar20 = strcmp((char *)__dest,"ambulan"), iVar20 == 0)) ||
         (iVar20 = strcmp((char *)__dest,"firetru"), iVar20 == 0)) ||
        (((iVar20 = strcmp((char *)__dest,"stunt"), iVar20 == 0 ||
          (iVar20 = strcmp((char *)__dest,"ram_2p"), iVar20 == 0)) ||
         ((iVar20 = strcmp((char *)__dest,"bike_2p"), iVar20 == 0 ||
          ((iVar20 = strcmp((char *)__dest,"cars_2p"), iVar20 == 0 ||
           (iVar20 = strcmp((char *)__dest,"heli_2p"), iVar20 == 0)))))))) ||
       (iVar20 = strcmp((char *)__dest,"peds_2p"), iVar20 == 0)) {
      IsOddJob = 1;
    }
    if ((this->IsThisAMissionScript != '\0') && (this->bIsThisAStreamedScript == '\0')) {
      BVar14 = CTheScripts::IsPlayerOnAMission();
      IVar12 = '\0';
      if ((BVar14 == '\0') || (IsOddJob != 0)) goto switchD_00513f50_caseD_3a9;
      missionReplaySetting = 1;
      SaveGameForPause(eStartmissionSave,(char *)__dest);
    }
    break;
  case 0x3a7:
  case 0x3a8:
    IVar16 = 1;
    goto LAB_00514b48;
  case 0x3a9:
  case 0x3d4:
  case 0x3da:
  case 0x3df:
  case 0x3e1:
    goto switchD_00513f50_caseD_3a9;
  case 0x3aa:
    IVar16 = 3;
LAB_00514b48:
    CollectParameters(this,IVar16);
    break;
  case 0x3ab:
    CollectParameters(this,2);
    pauVar44 = CPools::ms_pVehiclePool->m_aStorage + ((ulong)ScriptParams._0_8_ >> 8 & 0xffffff);
    uVar32 = *(ulong *)(*pauVar44 + 0x568) & 0xffffffffffff7fff;
    uVar39 = *(ulong *)(*pauVar44 + 0x568) | 0x8000;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
LAB_00514b9c:
    IVar12 = '\0';
    if (ScriptParams[1] == 0) {
      uVar39 = uVar32;
    }
    *(ulong *)(*pauVar44 + 0x568) = uVar39;
    goto switchD_00513f50_caseD_3a9;
  case 0x3ad:
    CollectParameters(this,1);
    CRubbish::SetVisibility(ScriptParams[0] != 0);
    break;
  case 0x3af:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
                    /* Begin: inline void DisableStreaming(void) */
      IVar12 = '\0';
      CStreaming::ms_disableStreaming = true;
    }
    else {
                    /* Begin: inline void EnableStreaming(void) */
      IVar12 = '\0';
      CStreaming::ms_disableStreaming = false;
    }
    goto switchD_00513f50_caseD_3a9;
  case 0x3b0:
    ReadTextLabelFromScript(this,aCStack_a8,'\b');
    IVar16 = CGarages::FindGarageIndex((char *)aCStack_a8);
    if (IVar16 < 0) {
LAB_00515290:
      bVar15 = false;
    }
    else {
      bVar15 = CGarages::IsGarageOpen(IVar16);
    }
    goto LAB_005155e8;
  case 0x3b1:
    ReadTextLabelFromScript(this,aCStack_a8,'\b');
    IVar16 = CGarages::FindGarageIndex((char *)aCStack_a8);
    if (IVar16 < 0) goto LAB_00515290;
    bVar15 = CGarages::IsGarageClosed(IVar16);
    goto LAB_005155e8;
  case 0x3b6:
                    /* Begin: lexical_block_0_30 - Disjoint
                       Unresolved local var: CEntity *[16] pEntityArray@[DW_OP_breg31(sp): +72]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: Int16 NumOfEntities@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CEntity * pClosestObj@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: float ObjDistance@[???]
                       Unresolved local var: CVector ObjPos@[???]
                       Unresolved local var: CVector DiffVector@[???] */
    CollectParameters(this,6);
    IVar8 = ScriptParams[1];
    local_90[0].super_RwV3d.y = (RwReal)ScriptParams[1];
    IVar18 = ScriptParams[0];
    local_90[0].super_RwV3d.x = (RwReal)ScriptParams[0];
    fVar48 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar48 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar9 = ScriptParams[3];
    ModelIndx = ScriptParams[4];
    if (ScriptParams[4] < 0) {
      ModelIndx = CTheScripts::UsedObjectArray[-ScriptParams[4]].Index;
    }
    iVar19 = ScriptParams[5];
    if (ScriptParams[5] < 0) {
      iVar19 = CTheScripts::UsedObjectArray[-ScriptParams[5]].Index;
    }
    local_90[0].super_RwV3d.z = fVar48;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindObjectsOfTypeInRange
              (ModelIndx,local_90,(float)ScriptParams[3],true,(Int16 *)&local_138,0x10,
               (CEntity **)&local_128,true,false,false,false,false);
    if (0 < local_138.x._0_2_) {
      uVar37 = 0;
      this_04 = (CBuilding *)0x0;
      fVar46 = (float)IVar9 + (float)IVar9;
      pCVar38 = (CBuilding *)0x0;
      do {
        pCVar40 = *(CBuilding **)
                   (&(((CVector *)&local_128)->super_RwV3d).x + (ulong)(uVar37 & 0xffff) * 2);
        uVar37 = uVar37 + 1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar29 = (pCVar40->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar40->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar29 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar29->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar50 = (pCVar1->m_translate).super_RwV3d.y - (float)IVar8;
        fVar47 = (pCVar1->m_translate).super_RwV3d.x - (float)IVar18;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar49 = (pCVar1->m_translate).super_RwV3d.z - fVar48;
        fVar47 = SQRT(fVar50 * fVar50 + fVar47 * fVar47 + fVar49 * fVar49);
        pCVar11 = pCVar40;
        if (fVar46 <= fVar47) {
          pCVar40 = pCVar38;
          pCVar11 = this_04;
        }
        this_04 = pCVar11;
        fVar46 = (float)NEON_fminnm(fVar47,fVar46);
        pCVar38 = pCVar40;
      } while ((int)(uVar37 & 0xffff) < (int)local_138.x._0_2_);
                    /* Begin: inline void AddToBuildingSwapArray(CBuilding * pBildng, Int32
                       OldModIndx, Int32 NewModIndx)
                       Unresolved local var: Bool8 Found@[???] */
      if ((pCVar40 != (CBuilding *)0x0) &&
         (CBuilding::ReplaceWithNewModel(this_04,iVar19),
         (this_04->super_CEntity).m_iplIndex == '\0')) {
        uVar30 = 0;
        do {
          pCVar38 = CTheScripts::BuildingSwapArray[uVar30].pBuilding;
          if (pCVar38 != this_04) {
            uVar30 = uVar30 + 1;
          }
        } while ((uVar30 < 0x19) && (pCVar38 != this_04));
        if (pCVar38 == this_04) {
          if (CTheScripts::BuildingSwapArray[uVar30].OldModelIndex == iVar19) {
            CTheScripts::BuildingSwapArray[uVar30].pBuilding = (CBuilding *)0x0;
            CTheScripts::BuildingSwapArray[uVar30].NewModelIndex = -1;
            CTheScripts::BuildingSwapArray[uVar30].OldModelIndex = -1;
          }
          else {
            CTheScripts::BuildingSwapArray[uVar30].NewModelIndex = iVar19;
          }
        }
        else {
          uVar30 = 0;
          do {
            pCVar38 = CTheScripts::BuildingSwapArray[uVar30].pBuilding;
            if (pCVar38 != (CBuilding *)0x0) {
              uVar30 = uVar30 + 1;
            }
          } while ((uVar30 < 0x19) && (pCVar38 != (CBuilding *)0x0));
          if (pCVar38 == (CBuilding *)0x0) {
            CTheScripts::BuildingSwapArray[uVar30].pBuilding = this_04;
            CTheScripts::BuildingSwapArray[uVar30].NewModelIndex = iVar19;
            CTheScripts::BuildingSwapArray[uVar30].OldModelIndex = ModelIndx;
          }
        }
      }
    }
    break;
  case 0x3b7:
    CollectParameters(this,1);
    IVar12 = '\0';
    CWorld::bProcessCutsceneOnly = ScriptParams[0] == 0;
    goto switchD_00513f50_caseD_3a9;
  case 0x3ba:
    CollectParameters(this,6);
    fVar48 = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      fVar48 = (float)ScriptParams[3];
    }
    fVar47 = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    fVar46 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar46 = (float)ScriptParams[4];
    }
    fVar49 = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    fVar50 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      fVar50 = (float)ScriptParams[5];
    }
    fVar51 = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    CWorld::ClearCarsFromArea(this_01,fVar47,fVar49,fVar51,fVar48,fVar46,fVar50);
    break;
  case 0x3bc:
    CollectParameters(this,4);
    uVar43 = ScriptParams._0_8_;
    IVar8 = ScriptParams[1];
    IVar18 = ScriptParams[0];
    fVar48 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar48 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar9 = ScriptParams[3];
    uVar7 = ScriptParams._0_8_;
    ScriptParams[0] = (Int32)uVar43;
    ScriptParams[1] = SUB84(uVar43,4);
    local_138.x = (RwReal)ScriptParams[0];
    local_138.y = (RwReal)ScriptParams[1];
    local_138.z = fVar48;
    ScriptParams._0_8_ = uVar7;
    CollectNextParameterWithoutIncreasingPC(this);
    uVar39 = 0;
    pcVar10 = CTheScripts::UsedObjectArray[0x18a].Name + 0x14;
    do {
                    /* Begin: inline int32 AddScriptSphere(UInt32 SphereId, CVector CentreCoords,
                       float Radius)
                       Unresolved local var: UInt32 Index@[???] */
      pcVar41 = pcVar10;
      uVar32 = uVar39 + 1;
      if (0xf < uVar39) break;
      uVar39 = uVar32;
      pcVar10 = pcVar41 + 0x18;
    } while (pcVar41[0xc] != '\0');
    iVar20 = (int)uVar32;
                    /* Begin: inline int32 GetNewUniqueScriptThingIndex(int32 ArrayIndex, UInt8
                       ArrayToUse)
                       Unresolved local var: int32 UniqueId@[???] */
    *(int *)(pcVar41 + 0x10) = (int)this->PCPointer + (int)this + iVar20 + -1;
    uVar30 = 1;
    if (*(ushort *)(pcVar41 + 0xe) < 0xfffe) {
      uVar30 = *(ushort *)(pcVar41 + 0xe) + 1;
    }
    *(ushort *)(pcVar41 + 0xe) = uVar30;
    *(Int32 *)(pcVar41 + 0x14) = IVar18;
    *(Int32 *)(pcVar41 + 0x18) = IVar8;
    *(float *)(pcVar41 + 0x1c) = fVar48;
    *(Int32 *)(pcVar41 + 0x20) = IVar9;
    pcVar41[0xc] = 1;
    ScriptParams[0] = iVar20 - 1U | (uint)uVar30 << 0x10;
    goto LAB_00515a2c;
  case 0x3bd:
    CollectParameters(this,1);
                    /* Begin: inline void RemoveScriptSphere(int32 ScriptSphereIndex)
                       Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualScriptThingIndex(int32 Index, UInt8 ArrayToUse)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisThing@[???] */
    if (((ScriptParams[0] != -1) &&
        (uVar37 = ScriptParams[0] & 0xffff,
        (uint)ScriptParams[0] >> 0x10 == (uint)CTheScripts::ScriptSphereArray[uVar37].ReferenceIndex
        )) && (CTheScripts::ScriptSphereArray[uVar37].bUsed != '\0')) {
      CTheScripts::ScriptSphereArray[uVar37].bUsed = '\0';
      IVar12 = '\0';
      CTheScripts::ScriptSphereArray[uVar37].UniqueId = 0;
      goto switchD_00513f50_caseD_3a9;
    }
    break;
  case 0x3bf:
    CollectParameters(this,2);
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    pCVar33 = ((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPlayerData;
    pCVar22 = (CWanted *)0x0;
    if (pCVar33 != (CPlayerPedData *)0x0) {
      pCVar22 = pCVar33->m_Wanted;
    }
    if (ScriptParams[1] == 0) {
      IVar12 = '\0';
      pCVar22->field_0x1e = pCVar22->field_0x1e & 0xfb;
      goto switchD_00513f50_caseD_3a9;
    }
    pCVar22->field_0x1e = pCVar22->field_0x1e | 4;
    CWorld::StopAllLawEnforcersInTheirTracks();
    break;
  case 0x3c0:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    uVar39 = (ulong)ScriptParams._0_8_ >> 8 & 0xffffff;
    if ((CPools::ms_pPedPool->m_aStorage[uVar39][0x585] & 1) == 0) {
      lVar34 = 0;
    }
    else {
      lVar34 = *(long *)(CPools::ms_pPedPool->m_aStorage[uVar39] + 0x708);
    }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
    iVar20 = (int)(lVar34 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
    ScriptParams[0] =
         (uint)CPools::ms_pVehiclePool->m_aFlags[iVar20 * -0x513fd6bb] | iVar20 * -0x3fd6bb00;
    goto LAB_00515a2c;
  case 0x3c3:
                    /* Begin: lexical_block_0_36
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: Bool Countdown@[???] */
    UVar17 = GetIndexOfGlobalVariable(this);
    CollectParameters(this,1);
    bVar15 = ScriptParams[0] != 0;
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    CText::Get(&TheText,(char *)aCStack_9c);
    COnscreenTimer::AddClock(&CUserDisplay::OnscnTimer,(uint)UVar17,aCStack_9c,bVar15);
    break;
  case 0x3c4:
                    /* Begin: lexical_block_0_37
                       Unresolved local var: UInt16 VarIndex@[???] */
    UVar17 = GetIndexOfGlobalVariable(this);
    CollectParameters(this,1);
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    CText::Get(&TheText,(char *)aCStack_9c);
    COnscreenTimer::AddCounter
              (&CUserDisplay::OnscnTimer,(uint)UVar17,(UInt16)ScriptParams._0_8_,aCStack_9c,0);
    break;
  case 0x3c5:
    CollectParameters(this,4);
                    /* Begin: lexical_block_0_38 - Disjoint
                       Unresolved local var: Int32 RandomModel@[???]
                       Unresolved local var: CVehicle * pNewVehicle@[???] */
    if ((0x2c < CCarCtrl::NumRandomCars) ||
       (IVar18 = CLoadedCarGroup::PickRandomCar(&CPopulation::m_AppropriateLoadedCars,false,true),
       IVar18 == -1)) break;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar28 = CModelInfo::ms_modelInfoPtrs[IVar18];
    uVar3._0_2_ = pCVar28[1].m_txdIndex;
    uVar3._2_1_ = pCVar28[1].m_alpha;
    uVar3._3_1_ = pCVar28[1].m_num2dEffects;
    switch(uVar3) {
    case 1:
      this_02 = CVehicle::operator_new(0xbe0);
      CMonsterTruck::CMonsterTruck((CMonsterTruck *)this_02,IVar18,'\x01');
      break;
    case 2:
      this_02 = CVehicle::operator_new(0xc00);
      CQuadBike::CQuadBike((CQuadBike *)this_02,IVar18,'\x01');
      break;
    case 3:
      this_02 = CVehicle::operator_new(0xc60);
      CHeli::CHeli((CHeli *)this_02,IVar18,'\x01');
      break;
    case 4:
      this_02 = CVehicle::operator_new(0xc68);
      CPlane::CPlane(this_02,IVar18,'\x01');
      break;
    default:
      this_02 = CVehicle::operator_new(0xbc8);
      CAutomobile::CAutomobile(&this_02->super_CAutomobile,IVar18,'\x01','\x01');
      break;
    case 9:
      this_02 = CVehicle::operator_new(0xa18);
      CBike::CBike((CBike *)this_02,IVar18,'\x01');
      goto LAB_00515c54;
    case 10:
      this_02 = CVehicle::operator_new(0xa40);
      CBmx::CBmx((CBmx *)this_02,IVar18,'\x01');
LAB_00515c54:
      *(byte *)(this_02->super_CAutomobile).m_aCarNodes =
           *(byte *)(this_02->super_CAutomobile).m_aCarNodes | 0x10;
      break;
    case 0xb:
      this_02 = CVehicle::operator_new(0xc38);
      CTrailer::CTrailer((CTrailer *)this_02,IVar18,'\x01');
    }
    IVar9 = ScriptParams[2];
    uVar43 = ScriptParams._0_8_;
    IVar18 = ScriptParams[0];
    IVar8 = ScriptParams[1];
    (*(this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x36])(this_02);
    uVar7 = ScriptParams._0_8_;
    local_138.z = (float)IVar9 + extraout_s0;
    ScriptParams[0] = (Int32)uVar43;
    ScriptParams[1] = SUB84(uVar43,4);
    local_138.x = (RwReal)ScriptParams[0];
    local_138.y = (RwReal)ScriptParams[1];
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar29 = (this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
    ScriptParams._0_8_ = uVar7;
    if (pCVar29 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_transform.m_translate.super_RwV3d.x = (RwReal)IVar18;
      (this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_transform.m_translate.super_RwV3d.y = (RwReal)IVar8;
      (this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_transform.m_translate.super_RwV3d.z = local_138.z;
      fVar48 = ((float)ScriptParams[3] * 3.1415927) / 180.0;
LAB_00515d14:
      (this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_transform.m_heading = fVar48;
    }
    else {
      pCVar29->tx = (float)IVar18;
      ((this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_pMat)->ty = (float)IVar8;
      ((this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_pMat)->tz = local_138.z;
      pCVar29 = (this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      fVar48 = ((float)ScriptParams[3] * 3.1415927) / 180.0;
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      if (pCVar29 == (CMatrix *)0x0) goto LAB_00515d14;
      CMatrix::SetRotateZOnly(pCVar29,fVar48);
    }
    CTheScripts::ClearSpaceForMissionEntity((CVector *)&local_138,(CEntity *)this_02);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar36 = (this_02->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
    (this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)
         ((byte)(this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 7
         | 0x20);
    (this_02->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)((ulong)CVar36 & 0xfffffffffdfffff7 | 0x2000000);
    CCarCtrl::JoinCarWithRoadSystem((CVehicle *)this_02);
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < (byte)(this_02->super_CAutomobile).super_CVehicle.AutoPilot.Mission - 0x39) {
      (this_02->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '\0';
    }
    (this_02->super_CAutomobile).super_CVehicle.AutoPilot.TempAction = '\0';
    (this_02->super_CAutomobile).super_CVehicle.AutoPilot.DrivingMode = '\0';
    (this_02->super_CAutomobile).super_CVehicle.AutoPilot.ActualSpeed = 9.0;
    (this_02->super_CAutomobile).super_CVehicle.AutoPilot.CruiseSpeed = '\t';
    (this_02->super_CAutomobile).super_CVehicle.AutoPilot.OldLane = '\0';
    (this_02->super_CAutomobile).super_CVehicle.AutoPilot.NewLane = '\0';
    (this_02->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)
         ((ulong)(this_02->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xffffffffffffffef);
    CWorld::Add((CEntity *)this_02);
    break;
  case 0x3c7:
    CollectParameters(this,1);
    IVar18 = ScriptParams[0];
    pCVar22 = FindPlayerWanted(-1);
    IVar12 = '\0';
    pCVar22->m_fMultiplier = (float)IVar18;
    goto switchD_00513f50_caseD_3a9;
  case 0x3c8:
    CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString(&TheCamera);
    break;
  case 0x3c9:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    bVar15 = (bool)((byte)*(undefined2 *)
                           (CPools::ms_pVehiclePool->m_aStorage
                            [(ulong)ScriptParams._0_8_ >> 8 & 0xffffff] + 0x56a) & 1);
    goto LAB_005155e8;
  case 0x3ca:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) goto LAB_00515290;
    bVar15 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8) != (StorageType *)0x0
    ;
    goto LAB_005155e8;
  case 0x3cb:
    CollectParameters(this,3);
    uVar43._0_4_ = (RwReal)ScriptParams[0];
    uVar43._4_4_ = (RwReal)ScriptParams[1];
    fVar48 = (float)ScriptParams[2];
    CTimer::Stop();
    local_128._0_8_ = uVar43;
    local_128.z = fVar48;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CStreaming::LoadScene((CVector *)&local_128);
    CTimer::Update();
    break;
  case 0x3cc:
    CollectParameters(this,3);
    CStuckCarCheck::AddCarToCheck
              (&CTheScripts::StuckCars,ScriptParams[0],(float)ScriptParams[1],ScriptParams[2],'\0',
               '\0','\0','\0','\0');
    break;
  case 0x3cd:
    CollectParameters(this,1);
    CStuckCarCheck::RemoveCarFromCheck(&CTheScripts::StuckCars,ScriptParams[0]);
    break;
  case 0x3ce:
    CollectParameters(this,1);
    BVar14 = CStuckCarCheck::HasCarBeenStuckForAWhile(&CTheScripts::StuckCars,ScriptParams[0]);
    goto LAB_0051541c;
  case 0x3cf:
    CollectParameters(this,2);
    CAudioEngine::PreloadMissionAudio(&AudioEngine,(char)ScriptParams._0_8_ + 0xff,ScriptParams[1]);
    break;
  case 0x3d0:
    CollectParameters(this,1);
    UVar13 = CAudioEngine::GetMissionAudioLoadingStatus
                       (&AudioEngine,(char)ScriptParams._0_8_ + 0xff);
    bVar15 = UVar13 == '\x01';
    goto LAB_005155e8;
  case 0x3d1:
    CollectParameters(this,1);
    CAudioEngine::PlayLoadedMissionAudio(&AudioEngine,(char)ScriptParams._0_8_ + 0xff);
    break;
  case 0x3d2:
    CollectParameters(this,1);
    BVar14 = CAudioEngine::IsMissionAudioSampleFinished
                       (&AudioEngine,(char)ScriptParams._0_8_ + 0xff);
LAB_0051541c:
    bVar15 = BVar14 != '\0';
    goto LAB_005155e8;
  case 0x3d3:
                    /* Begin: lexical_block_0_44 - Disjoint
                       Unresolved local var: bool bSuccess@[???]
                       Unresolved local var: CVector Temp@[???] */
    CollectParameters(this,3);
    uVar43 = ScriptParams._0_8_;
    fVar48 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar48 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    uVar7 = ScriptParams._0_8_;
    CVar52.super_RwV3d.z = fVar48;
    ScriptParams[0] = (Int32)uVar43;
    ScriptParams[1] = SUB84(uVar43,4);
    CVar52.super_RwV3d.x = (RwReal)ScriptParams[0];
    CVar52.super_RwV3d.y = (RwReal)ScriptParams[1];
    ScriptParams._0_8_ = uVar7;
    Node = CPathFind::FindNodeClosestToCoors
                     (&ThePaths,CVar52,'\0',999999.9,false,true,false,false,false);
    CVar52 = CPathFind::FindNodeCoorsForScript(&ThePaths,Node,(bool *)&local_128);
    ScriptParams[2] = (Int32)CVar52.super_RwV3d.z;
    bVar15 = local_128.x._0_1_ == '\0';
    if (bVar15) {
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
      ScriptParams[2] = 0;
      ScriptParams[3] = 0;
    }
    else {
      ScriptParams._0_8_ = CVar52.super_RwV3d._0_8_;
      ScriptParams[3] = (Int32)CPathFind::FindNodeOrientationForCarPlacement(&ThePaths,Node);
    }
    bVar15 = !bVar15;
    StoreParameters(this,4);
    goto LAB_005155e8;
  case 0x3d5:
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    pGVar26 = CText::Get(&TheText,(char *)aCStack_9c);
    CMessages::ClearThisPrint(pGVar26);
    break;
  case 0x3d6:
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    pGVar26 = CText::Get(&TheText,(char *)aCStack_9c);
    CMessages::ClearThisBigPrint(pGVar26);
    break;
  case 0x3d7:
                    /* Begin: lexical_block_0_45
                       Unresolved local var: CVector vPosition@[???] */
    CollectParameters(this,4);
    local_128.z = (RwReal)ScriptParams[3];
    local_128.y = (RwReal)ScriptParams[2];
    local_128.x = (RwReal)ScriptParams[1];
    CAudioEngine::SetMissionAudioPosition
              (&AudioEngine,(char)ScriptParams._0_8_ + 0xff,(CVector *)&local_128);
    break;
  case 0x3d8:
    pCVar23 = FindPlayerPed(-1);
    IVar12 = '\0';
    if (pCVar23 == (CPlayerPed *)0x0) goto switchD_00513f50_caseD_3a9;
    pCVar23 = FindPlayerPed(-1);
    if (((pCVar23->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
      MobileMenu::InitForSave(&gMobileMenu);
      pCVar23 = FindPlayerPed(-1);
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
      (pCVar23->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (pCVar23->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
      (pCVar23->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
      pCVar23 = FindPlayerPed(-1);
      IVar12 = '\0';
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, float x, float y, float z)
                        */
      (pCVar23->super_CPed).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x = 0.0;
      (pCVar23->super_CPed).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
      (pCVar23->super_CPed).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
      goto switchD_00513f50_caseD_3a9;
    }
    break;
  case 0x3d9:
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    bVar15 = gMobileMenu.screenStack.numEntries == 0 &&
             gMobileMenu.pendingScreen == (MenuScreen *)0x0;
LAB_005155e8:
    UpdateCompareFlag(this,bVar15);
    break;
  case 0x3dc:
    CollectParameters(this,1);
    CPickups::GetActualPickupIndex(ScriptParams[0]);
    IVar18 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar18);
    iVar19 = CRadar::SetEntityBlip
                       (BLIPTYPE_PICKUP,ScriptParams[0],6,BLIPDISPLAY_BOTH,this->ScriptName);
    CRadar::ChangeBlipScale(iVar19,3);
    ScriptParams[0] = iVar19;
LAB_00515a2c:
    StoreParameters(this,1);
    break;
  case 0x3de:
    CollectParameters(this,1);
    IVar12 = '\0';
    CPopulation::PedDensityMultiplier = (float)ScriptParams[0];
    goto switchD_00513f50_caseD_3a9;
  case 0x3e0:
    CollectParameters(this,1);
    IVar12 = '\0';
    *(bool *)((ulong)CTheScripts::NumberOfIntroTextLinesThisFrame * 0x44 + 0xafb0df) =
         ScriptParams[0] != 0;
    goto switchD_00513f50_caseD_3a9;
  case 0x3e3:
    CollectParameters(this,1);
    IVar12 = '\0';
    *(bool *)((ulong)CTheScripts::NumberOfIntroRectanglesThisFrame * 0x3c + 0xafca48) =
         ScriptParams[0] != 0;
    goto switchD_00513f50_caseD_3a9;
  case 0x3e4:
    CollectParameters(this,1);
    IVar12 = '\0';
    *(bool *)((ulong)CTheScripts::NumberOfIntroTextLinesThisFrame * 0x44 + 0xafb0e0) =
         ScriptParams[0] != 0;
    goto switchD_00513f50_caseD_3a9;
  case 0x3e5:
    ReadTextLabelFromScript(this,aCStack_9c,'\b');
    iVar20 = strcmp("HELP_42",(char *)aCStack_9c);
    if (iVar20 == 0) {
      pCVar25 = CPad::GetPad(0);
      IVar12 = '\0';
      pCVar25->bSetSteeringMode = '\x01';
    }
    else {
      pGVar26 = CText::Get(&TheText,(char *)aCStack_9c);
      if ((((CTheScripts::bDisplayNonMiniGameHelpMessages != '\0') ||
           (this->bIsThisAMiniGameScript != '\0')) || (CTheScripts::bMiniGameInProgress == '\0')) &&
         (CHud::SetHelpMessage((char *)aCStack_9c,pGVar26,false,false,false,0),
         CTheScripts::bAddNextMessageToPreviousBriefs != '\0')) {
        CMessages::AddToPreviousBriefArray
                  ((char *)aCStack_9c,pGVar26,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
      }
      IVar12 = '\0';
      CTheScripts::bAddNextMessageToPreviousBriefs = '\x01';
    }
    goto switchD_00513f50_caseD_3a9;
  case 0x3e6:
    if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
      iVar20 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"strap3");
      this_00 = CTouchInterface::m_pWidgets[0xa2];
      IVar12 = '\0';
      if (iVar20 == 0) goto switchD_00513f50_caseD_3a9;
                    /* Begin: lexical_block_0_49 - Disjoint
                       Unresolved local var: CWidgetHelpText * pHelpText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
      if ((CTouchInterface::m_pWidgets[0xa2] != (CWidget *)0x0) &&
         (iVar20 = strcmp((char *)pCVar6->ScriptName,"heist9"), iVar20 == 0)) {
        pGVar26 = CText::Get(&TheText,"HM9_49");
        bVar15 = CWidgetHelpText::IsStringQueued((CWidgetHelpText *)this_00,pGVar26);
        if (!bVar15) {
          pGVar26 = CText::Get(&TheText,"HM9_49X");
          bVar15 = CWidgetHelpText::IsStringQueued((CWidgetHelpText *)this_00,pGVar26);
          if (!bVar15) goto LAB_00515830;
        }
        break;
      }
    }
LAB_00515830:
    CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
    break;
  case 999:
    CollectParameters(this,1);
    IVar12 = '\0';
    CHud::m_ItemToFlash = (Int16)ScriptParams._0_8_;
    goto switchD_00513f50_caseD_3a9;
  }
  IVar12 = '\0';
switchD_00513f50_caseD_3a9:
  if (*(long *)(lVar4 + 0x28) != lVar31) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x513ef8` | **COPY** | `(unique, 0x100025df, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1 | `0x513f1c` | **CALLOTHER** | `(unique, 0x1000073d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x513f20` | **INT_ADD** | `(unique, 0x100027a3, 8)` | `(unique, 0x1000073d, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x513f20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x513f20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100027a3, 8)` | Type cast without changing bit representation |
| 5 | `0x513f48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x513f50` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x513f54` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 8 | `0x513f58` | **BRANCH** | `` | `(ram, 0x514b48, 1)` | Unconditional jump to target address |
| 9 | `0x513f5c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x513f68` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 11 | `0x513f68` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x513f68` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x513f68` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x513f68` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x513f68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x513f68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x513f68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x513f68` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x513f68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x513f68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x513f68` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x513f68` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x513f68` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x513f68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x513f68` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x513f68` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x513f68` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x513f68` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x513f68` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x513f68` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x513f68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x513f68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x513f68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x513f68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x513f68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x513f68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x513f68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x513f68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x513f68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x513f68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x513f68` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x513f68` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x513f68` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x513f68` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x513f68` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x513f74` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x513f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000f5a, 8), (unique, 0x10002d53, 8)` | Direct function call |
| 58 | `0x513f7c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x513f7c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x513f7c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x513f7c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x513f7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x513f7c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x513f7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x513f7c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x513f7c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x513f7c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x513f7c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x513f7c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x513f7c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x513f7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x513f7c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x513f7c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x513f7c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x513f7c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x513f7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x513f7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x513f7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x513f7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x513f7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x513f7c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x513f7c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x513f7c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x513f7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x513f7c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x160c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x513f7c` | **PTRSUB** | `(unique, 0x10000f5a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x513f7c` | **CAST** | `(unique, 0x10002d53, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x513f84` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x513f90` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 107 | `0x513f90` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x513f90` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x513f90` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x513f90` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x513f90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x513f90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x513f90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x513f90` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x513f90` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x513f90` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x513f90` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x513f90` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x513f90` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x513f90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x513f90` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x513f90` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x513f90` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x513f90` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x513f90` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x513f90` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x513f90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x513f90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x513f90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x513f90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x513f90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x513f90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x513f90` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x513f90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x513f90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x513f90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x513f90` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x513f90` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x513f90` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x513f90` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x513f90` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x513f94` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x513f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000f62, 8), (unique, 0x10002d5b, 8)` | Direct function call |
| 154 | `0x513f9c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x513f9c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x513f9c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x513f9c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x513f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x513f9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x513f9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x513f9c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x513f9c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x513f9c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x513f9c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x513f9c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x513f9c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x513f9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x513f9c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x513f9c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x513f9c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x513f9c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x513f9c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x513f9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x513f9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x513f9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x513f9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x513f9c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x513f9c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x513f9c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x513f9c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x513f9c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x513f9c` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x513f9c` | **CAST** | `(unique, 0x10002d5b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 201 | `0x513fac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 202 | `0x513fac` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x513fac` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x513fac` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x513fac` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x513fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x513fac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x513fac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x513fac` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x513fac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x513fac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x513fac` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x513fac` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x513fac` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x513fac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x513fac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x513fac` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x513fac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x513fac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x513fac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x513fac` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x513fac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x513fac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x513fac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x513fac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x513fac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x513fac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x513fac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x513fac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x513fac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x513fac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x513fac` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x513fac` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x513fac` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x513fac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x513fac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x161b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x513fbc` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xaff3c0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x513fc8` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x513fd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x513fd8` | **CALL** | `` | `(ram, 0x31afd0, 8), (register, 0x4000, 8), (ram, 0xb001ac, 4), (regis...` | Direct function call |
| 251 | `0x513fd8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001ac, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x513fd8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x513fd8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x513fd8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x513fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x513fd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x513fd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x513fd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x513fd8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x513fd8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x513fd8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x513fd8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x513fd8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x513fd8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x513fd8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x513fd8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x513fd8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x513fd8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x513fd8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x513fd8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x513fd8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x513fd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x513fd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x513fd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x513fd8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x513fd8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x513fd8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x513fd8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x513fd8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x163c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x513fdc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 298 | `0x513fe0` | **BRANCH** | `` | `(ram, 0x5148f0, 1)` | Unconditional jump to target address |
| 299 | `0x513fe4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 300 | `0x513fe8` | **BRANCH** | `` | `(ram, 0x515da0, 1)` | Unconditional jump to target address |
| 301 | `0x513ff4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 302 | `0x513ff4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x513ff4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x513ff4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x513ff4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 2)` | `(stack, 0xfffffffffffffeb4, 2), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x513ff4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x513ff4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x513ff4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x513ff4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x513ff4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x513ff4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x513ff4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x513ff4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x513ff4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x513ff4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x513ff4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x513ff4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x513ff4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x513ff4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x513ff4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x513ff4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x513ff4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x513ff4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x513ff4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x513ff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x513ff4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x513ff4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x513ff4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x513ff4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x513ff4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x513ff4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x154e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x514000` | **PTRSUB** | `(unique, 0x10002cff, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x514000` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002cff, 8)` | Type cast without changing bit representation |
| 341 | `0x514004` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x514008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x51400c` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002d07, 4)` | Direct copy/assignment of a value |
| 344 | `0x51400c` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002d0b, 4)` | Direct copy/assignment of a value |
| 345 | `0x51400c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x51400c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x51400c` | **CAST** | `(unique, 0x10002d07, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 348 | `0x51400c` | **CAST** | `(unique, 0x10002d0b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 349 | `0x514010` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10002d0f, 4)` | Direct copy/assignment of a value |
| 350 | `0x514010` | **CAST** | `(unique, 0x10002d0f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 351 | `0x514018` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10002d13, 4)` | Direct copy/assignment of a value |
| 352 | `0x514018` | **CAST** | `(unique, 0x10002d13, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 353 | `0x514024` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x10002d17, 4), (unique, 0x10002d1b, 4)` | Floating-point subtraction |
| 354 | `0x514024` | **CAST** | `(unique, 0x10002d17, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 355 | `0x514024` | **CAST** | `(unique, 0x10002d1b, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 356 | `0x514028` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10002d1f, 4), (unique, 0x10002d23, 4)` | Floating-point addition |
| 357 | `0x514028` | **CAST** | `(unique, 0x10002d1f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 358 | `0x514028` | **CAST** | `(unique, 0x10002d23, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 359 | `0x514034` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10002d27, 4), (unique, 0x10002d2b, 4)` | Floating-point subtraction |
| 360 | `0x514034` | **CAST** | `(unique, 0x10002d27, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 361 | `0x514034` | **CAST** | `(unique, 0x10002d2b, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 362 | `0x514038` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10002d2f, 4), (unique, 0x10002d33, 4)` | Floating-point addition |
| 363 | `0x514038` | **CAST** | `(unique, 0x10002d2f, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 364 | `0x514038` | **CAST** | `(unique, 0x10002d33, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 365 | `0x51403c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10002d37, 4), (unique, 0x10002d3b, 4)` | Floating-point subtraction |
| 366 | `0x51403c` | **CAST** | `(unique, 0x10002d37, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 367 | `0x51403c` | **CAST** | `(unique, 0x10002d3b, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 368 | `0x514040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002d3f, 4), (unique, 0x10002d43, 4)` | Floating-point addition |
| 369 | `0x514040` | **CAST** | `(unique, 0x10002d3f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 370 | `0x514040` | **CAST** | `(unique, 0x10002d43, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 371 | `0x514044` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 372 | `0x514044` | **CBRANCH** | `` | `(ram, 0x514048, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x514044` | **COPY** | `(unique, 0x1000270f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 374 | `0x514044` | **COPY** | `(unique, 0x10002713, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 375 | `0x514048` | **CALLOTHER** | `(unique, 0x10002d47, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 376 | `0x514048` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000270f, 4), (unique, 0x10002713, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x514048` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10002d47, 4)` | Type cast without changing bit representation |
| 378 | `0x51404c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 379 | `0x51404c` | **CBRANCH** | `` | `(ram, 0x514050, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x51404c` | **COPY** | `(unique, 0x100026ff, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 381 | `0x51404c` | **COPY** | `(unique, 0x10002703, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 382 | `0x514050` | **CALLOTHER** | `(unique, 0x10002d4b, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 383 | `0x514050` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100026ff, 4), (unique, 0x10002703, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x514050` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10002d4b, 4)` | Type cast without changing bit representation |
| 385 | `0x514054` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 386 | `0x514054` | **CBRANCH** | `` | `(ram, 0x514058, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 387 | `0x514054` | **COPY** | `(unique, 0x10002707, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 388 | `0x514054` | **COPY** | `(unique, 0x1000270b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 389 | `0x514058` | **CALLOTHER** | `(unique, 0x10002d4f, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 390 | `0x514058` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10002707, 4), (unique, 0x1000270b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x514058` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002d4f, 4)` | Type cast without changing bit representation |
| 392 | `0x514078` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 393 | `0x514078` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 394 | `0x514078` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 395 | `0x514088` | **CALL** | `` | `(ram, 0x31f6a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 396 | `0x514088` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x514088` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x514088` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 2)` | `(stack, 0xfffffffffffffeb4, 2), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5020, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x48f00, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x48000, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x47c00, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x514088` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x514088` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x514088` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x50a0, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x514088` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50c0, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x514088` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x514088` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x514088` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x514088` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x514088` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x514088` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x514088` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x514088` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x514088` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x514088` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x514088` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x514088` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x514088` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x514088` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x514088` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x514088` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x514088` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x514088` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x514088` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x514088` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x514088` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x514088` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x514088` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x514088` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x514088` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x514088` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x514088` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x514088` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x514094` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 2), (stack, 0xfffffffffffffeb4, 2)` | Signed integer less-than (<) |
| 443 | `0x514098` | **BRANCH** | `` | `(ram, 0x5155e4, 1)` | Unconditional jump to target address |
| 444 | `0x51409c` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 445 | `0x51409c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x51409c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x51409c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x51409c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x51409c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x51409c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x51409c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x51409c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x51409c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x51409c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x51409c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x51409c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x51409c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x51409c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x51409c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x51409c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x51409c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x51409c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x51409c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x51409c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x51409c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x51409c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x51409c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x51409c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x51409c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x51409c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x51409c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x51409c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x51409c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x51409c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x51409c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x51409c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x51409c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x51409c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x51409c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5140a4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 491 | `0x5140a4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5140a4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5140a4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5140a4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5140a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5140a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5140a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5140a4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5140a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5140a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5140a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5140a4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5140a4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5140a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5140a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5140a4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5140a4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5140a4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5140a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5140a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5140a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5140a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5140a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5140a4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5140a4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5140a4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5140a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5140a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5140a8` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 537 | `0x5140a8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5140a8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5140a8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5140a8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5140a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5140a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5140a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5140a8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5140a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5140a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5140a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5140a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5140a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5140a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5140a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5140a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5140a8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5140a8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5140a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5140a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5140a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5140a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5140a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5140a8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5140a8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5140a8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5140a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5140a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5140ac` | **BRANCH** | `` | `(ram, 0x515d9c, 1)` | Unconditional jump to target address |
| 583 | `0x5140b8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 584 | `0x5140b8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5140b8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5140b8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5140b8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5140b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5140b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5140b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5140b8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5140b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5140b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5140b8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5140b8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5140b8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5140b8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5140b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5140b8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5140b8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5140b8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5140b8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5140b8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5140b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5140b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5140b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5140b8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5140b8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5140b8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5140b8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5140b8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5140c4` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 630 | `0x5140c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 631 | `0x5140c8` | **CBRANCH** | `` | `(ram, 0x51587c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 632 | `0x5140d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002cbf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 633 | `0x5140d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 634 | `0x5140d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 635 | `0x5140d4` | **CAST** | `(unique, 0x10002cbf, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 636 | `0x5140dc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x5140dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5140e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x5140e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 640 | `0x5140e4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 641 | `0x5140e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 642 | `0x5140e4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 643 | `0x5140e8` | **CBRANCH** | `` | `(ram, 0x51587c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 644 | `0x5140ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fe2, 8)` | Load value from memory address |
| 645 | `0x5140ec` | **PTRSUB** | `(unique, 0x10000fe2, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5140f4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x5140f8` | **BRANCH** | `` | `(ram, 0x515880, 1)` | Unconditional jump to target address |
| 648 | `0x514104` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 649 | `0x514104` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x514104` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x514104` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x514104` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x514104` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x514104` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x514104` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x514104` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x514104` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x514104` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x514104` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x514104` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x514104` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x514104` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x514104` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x514104` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x514104` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x514104` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x514104` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x514104` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x514104` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x514104` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x514104` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x514104` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x514104` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x514104` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x514104` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x514104` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x514104` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x514104` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x514104` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x514104` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x514104` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x514104` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x514104` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x51410c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 695 | `0x51410c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x51410c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x51410c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x51410c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x51410c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x51410c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x51410c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x51410c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x51410c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x51410c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x51410c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x51410c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x51410c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x51410c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x51410c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x51410c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x51410c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x51410c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x51410c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x51410c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x51410c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x51410c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x51410c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x51410c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x51410c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x51410c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x51410c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x51410c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x51410c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x51410c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x51410c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x51410c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x51410c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x51410c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x51410c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x514110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 741 | `0x514110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x514114` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 743 | `0x514118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 744 | `0x514118` | **CBRANCH** | `` | `(ram, 0x515da0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 745 | `0x514128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x51412c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x514134` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002c87, 4)` | Direct copy/assignment of a value |
| 748 | `0x514134` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002c8b, 4)` | Direct copy/assignment of a value |
| 749 | `0x514134` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x514134` | **CAST** | `(unique, 0x10002c87, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 751 | `0x514134` | **CAST** | `(unique, 0x10002c8b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 752 | `0x514138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffebc, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x51413c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x514140` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002c8f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 755 | `0x514140` | **CAST** | `(unique, 0x10002c8f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 756 | `0x514144` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10002c93, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 757 | `0x514144` | **CAST** | `(unique, 0x10002c93, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 758 | `0x514150` | **CALL** | `` | `(ram, 0x3235b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 759 | `0x514150` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x514150` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x514150` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5000, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x5020, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x48000, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x47c00, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x514150` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x514150` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x514150` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x514150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x514150` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x514150` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x514150` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x514150` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x514150` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x514150` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x514150` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x514150` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x514150` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x514150` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x514150` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x514150` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x514150` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x514150` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x514150` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x514150` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x514150` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x514150` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x514150` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x514150` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x514150` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x514150` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x514150` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x514150` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x514150` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x514150` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x514150` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x514150` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x514170` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafe844, 2)` | Zero-extend integer to a larger bit-width |
| 805 | `0x514174` | **SUBPIECE** | `(unique, 0x47c00, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x514174` | **SUBPIECE** | `(unique, 0x48000, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 807 | `0x514178` | **SUBPIECE** | `(unique, 0x47c00, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 808 | `0x514178` | **SUBPIECE** | `(unique, 0x48000, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x514188` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000ac4, 2), (const, 0xffff, 2)` | Integer addition |
| 810 | `0x51418c` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x51418c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000d52, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x514190` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point subtraction |
| 813 | `0x514194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point addition |
| 814 | `0x514198` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point subtraction |
| 815 | `0x51419c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point addition |
| 816 | `0x5141a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f26, 8), (const, 0x4, 4)` | Store value to memory address |
| 817 | `0x5141a0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5141a0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5141a0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5141a0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5141a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5141a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5141a0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5141a0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5141a0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5141a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5141a0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5141a0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5141a0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5141a0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5141a0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5141a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5141a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5141a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5141a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5141a0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5141a0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5141a0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5141a0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5141a0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5141a0` | **PTRSUB** | `(unique, 0x10001f26, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5141a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 850 | `0x5141a4` | **SUBPIECE** | `(unique, 0x10000ac4, 2)` | `(ram, 0xb001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 851 | `0x5141a4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5141a4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5141a4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5141a4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5141a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5141a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5141a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5141a4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5141a4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5141a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5141a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5141a4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5141a4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5141a4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5141a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5141a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5141a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5141a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5141a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5141a4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5141a4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5141a4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5141a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5141a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5141a4` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5141a4` | **PTRADD** | `(unique, 0x10001c92, 8)` | `(unique, 0x10000d62, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x5141a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c92, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5141a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 886 | `0x5141a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 887 | `0x5141a8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5141a8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5141a8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5141a8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5141a8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5141a8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5141a8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5141a8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5141a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5141a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5141a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5141a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5141a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5141a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5141a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5141a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5141a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5141a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5141a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5141a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5141a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5141a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5141a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5141a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5141a8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5141a8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5141a8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5141a8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5141a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5141a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5141a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5141a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5141a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5141a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5141a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5141a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5141a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5141a8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5141a8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5141a8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5141a8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5141a8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5141a8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5141a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5141a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5141a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5141a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5141a8` | **PTRSUB** | `(unique, 0x10000d82, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x5141a8` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x5141a8` | **PTRADD** | `(unique, 0x10001ca2, 8)` | `(unique, 0x10000d82, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x5141a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001ca2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5141a8` | **PTRADD** | `(unique, 0x10001cb2, 8)` | `(unique, 0x10000da2, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x5141a8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001cb2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5141ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 956 | `0x5141ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 957 | `0x5141ac` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5141ac` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5141ac` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5141ac` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5141ac` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5141ac` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5141ac` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5141ac` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5141ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5141ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5141ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5141ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5141ac` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5141ac` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5141ac` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5141ac` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5141ac` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5141ac` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5141ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5141ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5141ac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5141ac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5141ac` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5141ac` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5141ac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5141ac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5141ac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5141ac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5141ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5141ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5141ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5141ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5141ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5141ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5141ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5141ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5141ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5141ac` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5141ac` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5141ac` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5141ac` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5141ac` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5141ac` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5141ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5141ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5141ac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5141ac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5141ac` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5141ac` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5141ac` | **PTRADD** | `(unique, 0x10001cc2, 8)` | `(unique, 0x10000dc2, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1022 | `0x5141ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001cc2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x5141ac` | **PTRADD** | `(unique, 0x10001cd2, 8)` | `(unique, 0x10000de2, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1024 | `0x5141ac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001cd2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x5141b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1026 | `0x5141b0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5141b0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5141b0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5141b0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5141b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5141b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5141b0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5141b0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5141b0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5141b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5141b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5141b0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5141b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5141b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5141b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5141b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5141b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5141b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5141b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5141b0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5141b0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5141b0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5141b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5141b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x14b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5141b0` | **PTRSUB** | `(unique, 0x10000e02, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x5141b0` | **PTRADD** | `(unique, 0x10001ce2, 8)` | `(unique, 0x10000e02, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x5141b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ce2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x5141b4` | **BRANCH** | `` | `(ram, 0x514254, 1)` | Unconditional jump to target address |
| 1061 | `0x5141c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 1062 | `0x5141c0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5141c0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5141c0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5141c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5141c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5141c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5141c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5141c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5141c0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5141c0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5141c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5141c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5141c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5141c0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5141c0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5141c0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5141c0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5141c0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5141c0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5141c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5141c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5141c0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5141c0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5141c0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5141c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5141c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5141c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5141c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5141c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5141c0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5141c0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5141c0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5141c0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5141c0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x130e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5141d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x5141d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x5141dc` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002c77, 4)` | Direct copy/assignment of a value |
| 1106 | `0x5141dc` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002c7b, 4)` | Direct copy/assignment of a value |
| 1107 | `0x5141dc` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1108 | `0x5141dc` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1109 | `0x5141dc` | **CAST** | `(unique, 0x10002c77, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1110 | `0x5141dc` | **CAST** | `(unique, 0x10002c7b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1111 | `0x5141e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffebc, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5141e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5141e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002c7f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1114 | `0x5141e8` | **CAST** | `(unique, 0x10002c7f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1115 | `0x5141ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10002c83, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1116 | `0x5141ec` | **CAST** | `(unique, 0x10002c83, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1117 | `0x5141f8` | **CALL** | `` | `(ram, 0x3235b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1118 | `0x5141f8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5141f8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5141f8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5000, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x5020, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x48000, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x47c00, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5141f8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5141f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5141f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5141f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5141f8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5141f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5141f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5141f8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5141f8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5141f8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5141f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5141f8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5141f8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5141f8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5141f8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5141f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5141f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5141f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5141f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5141f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5141f8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5141f8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5141f8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5141f8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5141f8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x514218` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafe844, 2)` | Zero-extend integer to a larger bit-width |
| 1164 | `0x514220` | **SUBPIECE** | `(unique, 0x47c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1165 | `0x514220` | **SUBPIECE** | `(unique, 0x48000, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1166 | `0x514224` | **SUBPIECE** | `(unique, 0x47c00, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1167 | `0x514224` | **SUBPIECE** | `(unique, 0x48000, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1168 | `0x51422c` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x51422c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000d5a, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x514230` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point subtraction |
| 1171 | `0x514234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point addition |
| 1172 | `0x514238` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point subtraction |
| 1173 | `0x51423c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point addition |
| 1174 | `0x514240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f2e, 8), (const, 0x3, 4)` | Store value to memory address |
| 1175 | `0x514240` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x514240` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x514240` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x514240` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x514240` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x514240` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x514240` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x514240` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x514240` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x514240` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x514240` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x514240` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x514240` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x514240` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x514240` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x514240` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x514240` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x514240` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x514240` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x514240` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x514240` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x514240` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x514240` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x514240` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x514240` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x514240` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x514240` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x514240` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x514240` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x514240` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x514240` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x514240` | **PTRSUB** | `(unique, 0x10001f2e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x514244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1208 | `0x514244` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x514244` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x514244` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x514244` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x514244` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x514244` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x514244` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x514244` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x514244` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x514244` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x514244` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x514244` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x514244` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x514244` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x514244` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x514244` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x514244` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x514244` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x514244` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x514244` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x514244` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x514244` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x514244` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x514244` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x514244` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x514244` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x514244` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x514244` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x514244` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x514244` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x514244` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x514244` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x514244` | **PTRADD** | `(unique, 0x10001cf2, 8)` | `(unique, 0x10000d72, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x514244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001cf2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x514248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1243 | `0x514248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1244 | `0x514248` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x514248` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x514248` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x514248` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x514248` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x514248` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x514248` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x514248` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x514248` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x514248` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x514248` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x514248` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x514248` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x514248` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x514248` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x514248` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x514248` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x514248` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x514248` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x514248` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x514248` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x514248` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x514248` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x514248` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x514248` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x514248` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x514248` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x514248` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x514248` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x514248` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x514248` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x514248` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x514248` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x514248` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x514248` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x514248` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x514248` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x514248` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x514248` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x514248` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x514248` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x514248` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x514248` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x514248` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x514248` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x514248` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x514248` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x514248` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x514248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x514248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x514248` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x514248` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x514248` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x514248` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x514248` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x514248` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x514248` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x514248` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x514248` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x514248` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x514248` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x514248` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x514248` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x514248` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x514248` | **PTRADD** | `(unique, 0x10001d02, 8)` | `(unique, 0x10000d92, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x514248` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001d02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x514248` | **PTRADD** | `(unique, 0x10001d12, 8)` | `(unique, 0x10000db2, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1311 | `0x514248` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001d12, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x51424c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1313 | `0x51424c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1314 | `0x51424c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x51424c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x51424c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x51424c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x51424c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x51424c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x51424c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x51424c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x51424c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x51424c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x51424c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x51424c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x51424c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x51424c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x51424c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x51424c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x51424c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x51424c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x51424c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x51424c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x51424c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x51424c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x51424c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x51424c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x51424c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x51424c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x51424c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x51424c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x51424c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x51424c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x51424c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x51424c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x51424c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x51424c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x51424c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x51424c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x51424c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x51424c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x51424c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x51424c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x51424c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x51424c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x51424c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x51424c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x51424c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x51424c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x51424c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x51424c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x51424c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x51424c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x51424c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x51424c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x51424c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x51424c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x51424c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x51424c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x51424c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x51424c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x51424c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x51424c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x51424c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x51424c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x51424c` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x51424c` | **PTRSUB** | `(unique, 0x10000df2, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x51424c` | **PTRADD** | `(unique, 0x10001d22, 8)` | `(unique, 0x10000dd2, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x51424c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001d22, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x51424c` | **PTRADD** | `(unique, 0x10001d32, 8)` | `(unique, 0x10000df2, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1381 | `0x51424c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001d32, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x514250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1383 | `0x514250` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x514250` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x514250` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x514250` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x514250` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x514250` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x514250` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x514250` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x514250` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x514250` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x514250` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x514250` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x514250` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x514250` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x514250` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x514250` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x514250` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x514250` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x514250` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x514250` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x514250` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x514250` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x514250` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x514250` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x514250` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x514250` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x514250` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x514250` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x514250` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x514250` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x514250` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x514250` | **PTRSUB** | `(unique, 0x10000e12, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x514250` | **PTRADD** | `(unique, 0x10001d42, 8)` | `(unique, 0x10000e12, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1416 | `0x514250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d42, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x514254` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x47c00, 1), (unique, 0x47c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x514254` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x48000, 1), (unique, 0x48000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x514254` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x47c00, 1), (unique, 0x47c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x514254` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x48000, 1), (unique, 0x48000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x514254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x514254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x514254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x514254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x514254` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x514254` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x514254` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x514254` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x514254` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x514254` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x514254` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x514254` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x514254` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x514254` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x514254` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x514254` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x514254` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x514254` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x514254` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x514254` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x514254` | **MULTIEQUAL** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (ram, 0xcdc721, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x514254` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x514254` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x514254` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x514254` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x514254` | **PTRSUB** | `(unique, 0x10002c97, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x514254` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002c97, 8)` | Type cast without changing bit representation |
| 1468 | `0x514258` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 1469 | `0x514258` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x514258` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x514258` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x514258` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x514258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x514258` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x514258` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x514258` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x514258` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x514258` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x514258` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x514258` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x514258` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x514258` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x514258` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x514258` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x514258` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x514258` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x514258` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x514258` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x514258` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x514258` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x514258` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x514258` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x514258` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x514258` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x514258` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x514258` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x514258` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x514258` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x514258` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x514258` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x514258` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x514258` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x514258` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x51425c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafe844, 2)` | Zero-extend integer to a larger bit-width |
| 1515 | `0x514260` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1516 | `0x514264` | **SUBPIECE** | `(stack, 0xfffffffffffffed9, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1517 | `0x514268` | **SUBPIECE** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1518 | `0x51426c` | **SUBPIECE** | `(stack, 0xfffffffffffffedb, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1519 | `0x514278` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xafe844, 2), (const, 0x1, 2)` | Integer addition |
| 1520 | `0x51427c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1521 | `0x514280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023cf, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 1522 | `0x514280` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x514280` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x514280` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x514280` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x514280` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x514280` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x514280` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x514280` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x514280` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x514280` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x514280` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x514280` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x514280` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x514280` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x514280` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x514280` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x514280` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x514280` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x514280` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x514280` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x514280` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x514280` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x514280` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x514280` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x514280` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x514280` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x514280` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x514280` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x514280` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x514280` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x514280` | **PTRSUB** | `(unique, 0x10000e22, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x514280` | **PTRADD** | `(unique, 0x10001d52, 8)` | `(unique, 0x10000e22, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1554 | `0x514280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d52, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x514280` | **PTRSUB** | `(unique, 0x10001f36, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x514280` | **PTRSUB** | `(unique, 0x100022a7, 8)` | `(unique, 0x10001f36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x514280` | **PTRSUB** | `(unique, 0x100022f7, 8)` | `(unique, 0x100022a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x514280` | **PTRSUB** | `(unique, 0x100023cf, 8)` | `(unique, 0x10002c9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x514280` | **PTRSUB** | `(unique, 0x10002c9f, 8)` | `(unique, 0x100022f7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1560 | `0x514284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffed9, 1)` | Store value to memory address |
| 1561 | `0x514284` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x514284` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x514284` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x514284` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x514284` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x514284` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x514284` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x514284` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x514284` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x514284` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x514284` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x514284` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x514284` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x514284` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x514284` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x514284` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x514284` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x514284` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x514284` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x514284` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x514284` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x514284` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x514284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x514284` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x514284` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x514284` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x514284` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x514284` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x514284` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x514284` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x514284` | **PTRSUB** | `(unique, 0x10000e32, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x514284` | **PTRADD** | `(unique, 0x10001d62, 8)` | `(unique, 0x10000e32, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1593 | `0x514284` | **PTRSUB** | `(unique, 0x10001d6a, 8)` | `(unique, 0x10001d62, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x514284` | **PTRSUB** | `(unique, 0x10001d7a, 8)` | `(unique, 0x10001d6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x514284` | **PTRSUB** | `(unique, 0x10001d8a, 8)` | `(unique, 0x10001d7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x514284` | **PTRSUB** | `(unique, 0x10001d9a, 8)` | `(unique, 0x10001d8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x514284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ca7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x514284` | **PTRSUB** | `(unique, 0x10002ca7, 8)` | `(unique, 0x10001d9a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1599 | `0x514288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffeda, 1)` | Store value to memory address |
| 1600 | `0x514288` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x514288` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x514288` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x514288` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x514288` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x514288` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x514288` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x514288` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x514288` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x514288` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x514288` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x514288` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x514288` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x514288` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x514288` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x514288` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x514288` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x514288` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x514288` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x514288` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x514288` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x514288` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x514288` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x514288` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x514288` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x514288` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x514288` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x514288` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x514288` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x514288` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x514288` | **PTRSUB** | `(unique, 0x10000e42, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x514288` | **PTRADD** | `(unique, 0x10001daa, 8)` | `(unique, 0x10000e42, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x514288` | **PTRSUB** | `(unique, 0x10001db2, 8)` | `(unique, 0x10001daa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x514288` | **PTRSUB** | `(unique, 0x10001dc2, 8)` | `(unique, 0x10001db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x514288` | **PTRSUB** | `(unique, 0x10001dd2, 8)` | `(unique, 0x10001dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x514288` | **PTRSUB** | `(unique, 0x10001de2, 8)` | `(unique, 0x10001dd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x514288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002caf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x514288` | **PTRSUB** | `(unique, 0x10002caf, 8)` | `(unique, 0x10001de2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1638 | `0x51428c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffedb, 1)` | Store value to memory address |
| 1639 | `0x51428c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x51428c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x51428c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x51428c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x51428c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x51428c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x51428c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x51428c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x51428c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x51428c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x51428c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x51428c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x51428c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x51428c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x51428c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x51428c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x51428c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x51428c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x51428c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x51428c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x51428c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x51428c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x51428c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x51428c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x51428c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x51428c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x51428c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x51428c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x51428c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x51428c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x51428c` | **PTRSUB** | `(unique, 0x10000e52, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x51428c` | **PTRADD** | `(unique, 0x10001df2, 8)` | `(unique, 0x10000e52, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1671 | `0x51428c` | **PTRSUB** | `(unique, 0x10001dfa, 8)` | `(unique, 0x10001df2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x51428c` | **PTRSUB** | `(unique, 0x10001e0a, 8)` | `(unique, 0x10001dfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x51428c` | **PTRSUB** | `(unique, 0x10001e1a, 8)` | `(unique, 0x10001e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x51428c` | **PTRSUB** | `(unique, 0x10001e2a, 8)` | `(unique, 0x10001e1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x51428c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002cb7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x51428c` | **PTRSUB** | `(unique, 0x10002cb7, 8)` | `(unique, 0x10001e2a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1677 | `0x514290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1678 | `0x514290` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x514290` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x514290` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x514290` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x514290` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x514290` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x514290` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x514290` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x514290` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x514290` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x514290` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x514290` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x514290` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x514290` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x514290` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x514290` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x514290` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x514290` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x514290` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x514290` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x514290` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x514290` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x514290` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x514290` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x514290` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x514290` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x514290` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x514290` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x514290` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x514290` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x514290` | **PTRSUB** | `(unique, 0x10000e62, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x514290` | **PTRADD** | `(unique, 0x10001e3a, 8)` | `(unique, 0x10000e62, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1710 | `0x514290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e3a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x514298` | **BRANCH** | `` | `(ram, 0x515da0, 1)` | Unconditional jump to target address |
| 1712 | `0x5142a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1713 | `0x5142a4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5142a4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5142a4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5142a4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5142a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5142a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5142a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5142a4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5142a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5142a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5142a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5142a4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5142a4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5142a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5142a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5142a4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5142a4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5142a4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5142a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5142a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5142a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5142a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5142a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5142a4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5142a4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5142a4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5142a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5142a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5142a8` | **PTRSUB** | `(unique, 0x10002c53, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x5142a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002c53, 8)` | Type cast without changing bit representation |
| 1760 | `0x5142b4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1761 | `0x5142b4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5142b4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5142b4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5142b4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5142b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5142b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5142b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5142b4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5142b4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5142b4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5142b4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5142b4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5142b4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5142b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5142b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5142b4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5142b4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5142b4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5142b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5142b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5142b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5142b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5142b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5142b4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5142b4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5142b4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5142b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5142b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5142b8` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1807 | `0x5142bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1808 | `0x5142bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffed8, 1)` | Zero-extend integer to a larger bit-width |
| 1809 | `0x5142c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1810 | `0x5142c4` | **CBRANCH** | `` | `(ram, 0x5142d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1811 | `0x5142c8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffed8, 1), (const, 0x20, 1)` | Integer addition |
| 1812 | `0x5142cc` | **SUBPIECE** | `(stack, 0xfffffffffffffed9, 7)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1813 | `0x5142cc` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed9, 7), (stack, 0xfffffffffffffed8, 1)` | Concatenate two values into a larger one |
| 1814 | `0x5142cc` | **COPY** | `(stack, 0xfffffffffffffed8, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1815 | `0x5142d0` | **SUBPIECE** | `(stack, 0xfffffffffffffed9, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1816 | `0x5142d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5142d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1818 | `0x5142d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffed9, 1)` | Zero-extend integer to a larger bit-width |
| 1819 | `0x5142d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1820 | `0x5142dc` | **CBRANCH** | `` | `(ram, 0x5142e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x5142e0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffed9, 1), (const, 0x20, 1)` | Integer addition |
| 1822 | `0x5142e4` | **SUBPIECE** | `(stack, 0xfffffffffffffeda, 6)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1823 | `0x5142e4` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1824 | `0x5142e4` | **PIECE** | `(stack, 0xfffffffffffffed8, 2)` | `(stack, 0xfffffffffffffed9, 1), (stack, 0xfffffffffffffed8, 1)` | Concatenate two values into a larger one |
| 1825 | `0x5142e4` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffeda, 6), (stack, 0xfffffffffffffed8, 2)` | Concatenate two values into a larger one |
| 1826 | `0x5142e4` | **COPY** | `(stack, 0xfffffffffffffed9, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1827 | `0x5142e8` | **SUBPIECE** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1828 | `0x5142e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x5142ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1830 | `0x5142ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffeda, 1)` | Zero-extend integer to a larger bit-width |
| 1831 | `0x5142f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1832 | `0x5142f4` | **CBRANCH** | `` | `(ram, 0x514300, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1833 | `0x5142f8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x20, 1)` | Integer addition |
| 1834 | `0x5142fc` | **SUBPIECE** | `(stack, 0xfffffffffffffedb, 5)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1835 | `0x5142fc` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 2)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1836 | `0x5142fc` | **PIECE** | `(stack, 0xfffffffffffffed8, 3)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffed8, 2)` | Concatenate two values into a larger one |
| 1837 | `0x5142fc` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedb, 5), (stack, 0xfffffffffffffed8, 3)` | Concatenate two values into a larger one |
| 1838 | `0x5142fc` | **COPY** | `(stack, 0xfffffffffffffeda, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1839 | `0x514300` | **SUBPIECE** | `(stack, 0xfffffffffffffedb, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1840 | `0x514300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x514304` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1842 | `0x514304` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedb, 1)` | Zero-extend integer to a larger bit-width |
| 1843 | `0x51430c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1844 | `0x51430c` | **CBRANCH** | `` | `(ram, 0x514318, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1845 | `0x514310` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedb, 1), (const, 0x20, 1)` | Integer addition |
| 1846 | `0x514314` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1847 | `0x514314` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 3)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1848 | `0x514314` | **PIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffedb, 1), (stack, 0xfffffffffffffed8, 3)` | Concatenate two values into a larger one |
| 1849 | `0x514314` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 1850 | `0x514314` | **COPY** | `(stack, 0xfffffffffffffedb, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1851 | `0x514318` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1852 | `0x514318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x51431c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1854 | `0x51431c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedc, 1)` | Zero-extend integer to a larger bit-width |
| 1855 | `0x514324` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1856 | `0x514324` | **CBRANCH** | `` | `(ram, 0x514330, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1857 | `0x514328` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x20, 1)` | Integer addition |
| 1858 | `0x51432c` | **SUBPIECE** | `(stack, 0xfffffffffffffedd, 3)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1859 | `0x51432c` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1860 | `0x51432c` | **PIECE** | `(stack, 0xfffffffffffffed8, 5)` | `(stack, 0xfffffffffffffedc, 1), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 1861 | `0x51432c` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedd, 3), (stack, 0xfffffffffffffed8, 5)` | Concatenate two values into a larger one |
| 1862 | `0x51432c` | **COPY** | `(stack, 0xfffffffffffffedc, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1863 | `0x514330` | **SUBPIECE** | `(stack, 0xfffffffffffffedd, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1864 | `0x514330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x514334` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1866 | `0x514334` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedd, 1)` | Zero-extend integer to a larger bit-width |
| 1867 | `0x51433c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1868 | `0x51433c` | **CBRANCH** | `` | `(ram, 0x514348, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1869 | `0x514340` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedd, 1), (const, 0x20, 1)` | Integer addition |
| 1870 | `0x514344` | **SUBPIECE** | `(stack, 0xfffffffffffffede, 2)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1871 | `0x514344` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 5)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1872 | `0x514344` | **PIECE** | `(stack, 0xfffffffffffffed8, 6)` | `(stack, 0xfffffffffffffedd, 1), (stack, 0xfffffffffffffed8, 5)` | Concatenate two values into a larger one |
| 1873 | `0x514344` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffede, 2), (stack, 0xfffffffffffffed8, 6)` | Concatenate two values into a larger one |
| 1874 | `0x514344` | **COPY** | `(stack, 0xfffffffffffffedd, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1875 | `0x514348` | **SUBPIECE** | `(stack, 0xfffffffffffffede, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1876 | `0x514348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x51434c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1878 | `0x51434c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffede, 1)` | Zero-extend integer to a larger bit-width |
| 1879 | `0x514354` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1880 | `0x514354` | **CBRANCH** | `` | `(ram, 0x514360, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1881 | `0x514358` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffede, 1), (const, 0x20, 1)` | Integer addition |
| 1882 | `0x51435c` | **SUBPIECE** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1883 | `0x51435c` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 6)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1884 | `0x51435c` | **PIECE** | `(stack, 0xfffffffffffffed8, 7)` | `(stack, 0xfffffffffffffede, 1), (stack, 0xfffffffffffffed8, 6)` | Concatenate two values into a larger one |
| 1885 | `0x51435c` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed8, 7)` | Concatenate two values into a larger one |
| 1886 | `0x51435c` | **COPY** | `(stack, 0xfffffffffffffede, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1887 | `0x514360` | **SUBPIECE** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1888 | `0x514360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x514364` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1890 | `0x514364` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedf, 1)` | Zero-extend integer to a larger bit-width |
| 1891 | `0x51436c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1892 | `0x51436c` | **CBRANCH** | `` | `(ram, 0x514378, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1893 | `0x514370` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x20, 1)` | Integer addition |
| 1894 | `0x514374` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 7)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1895 | `0x514374` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed8, 7)` | Concatenate two values into a larger one |
| 1896 | `0x514374` | **COPY** | `(stack, 0xfffffffffffffedf, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1897 | `0x514378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x514378` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1899 | `0x51437c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1900 | `0x51437c` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x10002c5b, 4), (const, 0xff, 4)` | Bitwise AND |
| 1901 | `0x51437c` | **CAST** | `(unique, 0x10002c5b, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Type cast without changing bit representation |
| 1902 | `0x514384` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1903 | `0x514384` | **CBRANCH** | `` | `(ram, 0x514390, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1904 | `0x514388` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x20, 1)` | Integer addition |
| 1905 | `0x51438c` | **SUBPIECE** | `(stack, 0xfffffffffffffee1, 3)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1906 | `0x51438c` | **PIECE** | `(unique, 0x10002c5f, 4)` | `(stack, 0xfffffffffffffee1, 3), (unique, 0x74700, 1)` | Concatenate two values into a larger one |
| 1907 | `0x51438c` | **CAST** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10002c5f, 4)` | Type cast without changing bit representation |
| 1908 | `0x514390` | **SUBPIECE** | `(stack, 0xfffffffffffffee1, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1909 | `0x514390` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x514394` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1911 | `0x514394` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffee1, 1)` | Zero-extend integer to a larger bit-width |
| 1912 | `0x51439c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1913 | `0x51439c` | **CBRANCH** | `` | `(ram, 0x5143a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1914 | `0x5143a0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffee1, 1), (const, 0x20, 1)` | Integer addition |
| 1915 | `0x5143a4` | **SUBPIECE** | `(stack, 0xfffffffffffffee2, 2)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1916 | `0x5143a4` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1917 | `0x5143a4` | **PIECE** | `(stack, 0xfffffffffffffee0, 2)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffee0, 1)` | Concatenate two values into a larger one |
| 1918 | `0x5143a4` | **PIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee2, 2), (stack, 0xfffffffffffffee0, 2)` | Concatenate two values into a larger one |
| 1919 | `0x5143a8` | **SUBPIECE** | `(stack, 0xfffffffffffffee2, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1920 | `0x5143a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x5143ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1922 | `0x5143ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffee2, 1)` | Zero-extend integer to a larger bit-width |
| 1923 | `0x5143b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1924 | `0x5143b4` | **CBRANCH** | `` | `(ram, 0x5143c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x5143b8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffee2, 1), (const, 0x20, 1)` | Integer addition |
| 1926 | `0x5143bc` | **SUBPIECE** | `(stack, 0xfffffffffffffee3, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1927 | `0x5143bc` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1928 | `0x5143bc` | **PIECE** | `(stack, 0xfffffffffffffee0, 3)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffee0, 2)` | Concatenate two values into a larger one |
| 1929 | `0x5143bc` | **PIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee3, 1), (stack, 0xfffffffffffffee0, 3)` | Concatenate two values into a larger one |
| 1930 | `0x5143c0` | **SUBPIECE** | `(stack, 0xfffffffffffffee3, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1931 | `0x5143c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x5143c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1933 | `0x5143c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffee3, 1)` | Zero-extend integer to a larger bit-width |
| 1934 | `0x5143cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1935 | `0x5143cc` | **CBRANCH** | `` | `(ram, 0x5143d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1936 | `0x5143d0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffee3, 1), (const, 0x20, 1)` | Integer addition |
| 1937 | `0x5143d4` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 3)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1938 | `0x5143d4` | **PIECE** | `(unique, 0x10002c63, 4)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffee0, 3)` | Concatenate two values into a larger one |
| 1939 | `0x5143d4` | **CAST** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10002c63, 4)` | Type cast without changing bit representation |
| 1940 | `0x5143d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x5143dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1942 | `0x5143dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffee4, 1)` | Zero-extend integer to a larger bit-width |
| 1943 | `0x5143e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1944 | `0x5143e4` | **CBRANCH** | `` | `(ram, 0x5143f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1945 | `0x5143e8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x20, 1)` | Integer addition |
| 1946 | `0x5143f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x5143f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1948 | `0x5143f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffee5, 1)` | Zero-extend integer to a larger bit-width |
| 1949 | `0x5143fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1950 | `0x5143fc` | **CBRANCH** | `` | `(ram, 0x514408, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1951 | `0x514400` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x20, 1)` | Integer addition |
| 1952 | `0x514408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x51440c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1954 | `0x51440c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffee6, 1)` | Zero-extend integer to a larger bit-width |
| 1955 | `0x514414` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1956 | `0x514414` | **CBRANCH** | `` | `(ram, 0x514420, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1957 | `0x514418` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x20, 1)` | Integer addition |
| 1958 | `0x514420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x514428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000c2a, 8)` | Direct function call |
| 1960 | `0x514428` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x514428` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x514428` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x514428` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x514428` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x514428` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x514428` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x514428` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x514428` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x514428` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x514428` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x514428` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x514428` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x514428` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x514428` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x514428` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x514428` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x514428` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x514428` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x514428` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x514428` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x514428` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x514428` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x514428` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x514428` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x514428` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x514428` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x514428` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x514428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x514428` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x514428` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x514428` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x514428` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x514428` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x514428` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x12e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x514428` | **COPY** | `(unique, 0x10000c2a, 8)` | `(const, 0x8418b8, 8)` | Direct copy/assignment of a value |
| 2006 | `0x514430` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 2007 | `0x514430` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x514430` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x514430` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x514430` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x514430` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x514430` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x514430` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x514430` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x514430` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x514430` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x514430` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x514430` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x514430` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x514430` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x514430` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x514430` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x514430` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x514430` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x514430` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x514430` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x514430` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x514430` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x514430` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x514430` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x514430` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x514430` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x514430` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x514430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x514430` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x514430` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x514430` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x514430` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x514430` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x514430` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x514430` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x51443c` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 2053 | `0x51443c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x51443c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x51443c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x51443c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x51443c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x51443c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x51443c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x51443c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x51443c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x51443c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x51443c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x51443c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x51443c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x51443c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x51443c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x51443c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x51443c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x51443c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x51443c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x51443c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x51443c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x51443c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x51443c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x51443c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x51443c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x51443c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x51443c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x51443c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x51443c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x51443c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x51443c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x51443c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x51443c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x51443c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x51443c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x12ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x51444c` | **PTRSUB** | `(unique, 0x10002c67, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x51444c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002c67, 8)` | Type cast without changing bit representation |
| 2100 | `0x514450` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2101 | `0x514450` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2102 | `0x514458` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 2103 | `0x51445c` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x51445c` | **INT_ADD** | `(unique, 0x10001e4a, 8)` | `(unique, 0x8800, 8), (const, 0xe, 8)` | Integer addition |
| 2105 | `0x51445c` | **PTRADD** | `(unique, 0x10001e52, 8)` | `(unique, 0x10000e72, 8), (const, 0x7f, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 2106 | `0x51445c` | **PTRSUB** | `(unique, 0x10001e5a, 8)` | `(unique, 0x10001e52, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x51445c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10001e5a, 8), (unique, 0x10001e4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2108 | `0x514460` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x10002c6f, 8), (unique, 0x23700, 8)` | Direct function call |
| 2109 | `0x514460` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x514460` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x514460` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x514460` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x514460` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x514460` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x514460` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x514460` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x514460` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x514460` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x514460` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x514460` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x514460` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x514460` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x514460` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x514460` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x514460` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x514460` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x514460` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x514460` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x514460` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x514460` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x514460` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x514460` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x514460` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x514460` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x514460` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x514460` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x514460` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x514460` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x514460` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x514460` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x514460` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x514460` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x514460` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x514460` | **CAST** | `(unique, 0x10002c6f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2155 | `0x514464` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 2156 | `0x514464` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x514464` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x514464` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x514464` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x514464` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x514464` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x514464` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x514464` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x514464` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x514464` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x514464` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x514464` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x514464` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x514464` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x514464` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x514464` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x514464` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x514464` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x514464` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x514464` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x514464` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x514464` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x514464` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x514464` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x514464` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x514464` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x514464` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x514464` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x514464` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x514464` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x514464` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x514464` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x514464` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x514464` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x514464` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x514468` | **BRANCH** | `` | `(ram, 0x515d9c, 1)` | Unconditional jump to target address |
| 2202 | `0x51446c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x514478` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2204 | `0x514478` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x514478` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x514478` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x514478` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x514478` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x514478` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x514478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x514478` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x514478` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x514478` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x514478` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x514478` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x514478` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x514478` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x514478` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x514478` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x514478` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x514478` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x514478` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x514478` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x514478` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x514478` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x514478` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x514478` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x514478` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x514478` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x514478` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x514478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x514478` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x514478` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x514478` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x514478` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x514478` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x514478` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x514478` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x514494` | **PTRSUB** | `(unique, 0x10002bf3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x514494` | **PTRSUB** | `(unique, 0x1000242f, 8)` | `(unique, 0x10001f56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x514494` | **PTRSUB** | `(unique, 0x1000243f, 8)` | `(unique, 0x1000242f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x514494` | **INT_ADD** | `(unique, 0x10002c03, 8)` | `(unique, 0x10002bfb, 8), (const, 0x3, 8)` | Integer addition |
| 2251 | `0x514494` | **CAST** | `(unique, 0x10001f56, 8)` | `(unique, 0x10002bf3, 8)` | Type cast without changing bit representation |
| 2252 | `0x514494` | **CAST** | `(unique, 0x10002bfb, 8)` | `(unique, 0x1000243f, 8)` | Type cast without changing bit representation |
| 2253 | `0x514494` | **CAST** | `(unique, 0x100023d7, 8)` | `(unique, 0x10002c03, 8)` | Type cast without changing bit representation |
| 2254 | `0x514498` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x5144a0` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x5c6478, 4)` | Direct copy/assignment of a value |
| 2256 | `0x5144a4` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x745c736c65646f6d, 8)` | Direct copy/assignment of a value |
| 2257 | `0x5144a8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100023d7, 8), (unique, 0x10002c0b, 8),...` | Direct function call |
| 2258 | `0x5144a8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5144a8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5144a8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5144a8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5144a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5144a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5144a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5144a8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5144a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5144a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5144a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5144a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5144a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5144a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5144a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5144a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5144a8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5144a8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5144a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5144a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5144a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5144a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5144a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5144a8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5144a8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5144a8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5144a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5144a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5144a8` | **CAST** | `(unique, 0x10002c0b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2304 | `0x5144ac` | **PTRSUB** | `(unique, 0x10002c13, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x5144ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002c13, 8)` | Type cast without changing bit representation |
| 2306 | `0x5144b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 2307 | `0x5144b0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5144b0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5144b0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5144b0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5144b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5144b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5144b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5144b0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5144b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5144b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5144b0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5144b0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5144b0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5144b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5144b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5144b0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5144b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5144b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5144b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5144b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5144b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5144b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5144b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5144b0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5144b0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5144b0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5144b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5144b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5144b4` | **PTRSUB** | `(unique, 0x10002c1b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x5144b4` | **PTRSUB** | `(unique, 0x1000244f, 8)` | `(unique, 0x10001122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2354 | `0x5144b4` | **PTRSUB** | `(unique, 0x1000245f, 8)` | `(unique, 0x1000244f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x5144b4` | **INT_ADD** | `(unique, 0x10002c2b, 8)` | `(unique, 0x10002c23, 8), (register, 0x4000, 8)` | Integer addition |
| 2356 | `0x5144b4` | **CAST** | `(unique, 0x10001122, 8)` | `(unique, 0x10002c1b, 8)` | Type cast without changing bit representation |
| 2357 | `0x5144b4` | **CAST** | `(unique, 0x10002c23, 8)` | `(unique, 0x1000245f, 8)` | Type cast without changing bit representation |
| 2358 | `0x5144b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002c2b, 8)` | Type cast without changing bit representation |
| 2359 | `0x5144c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2360 | `0x5144c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5144c8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5144c8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5144c8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5144c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5144c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5144c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5144c8` | **PTRSUB** | `(unique, 0x10002c33, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x5144c8` | **PTRSUB** | `(unique, 0x1000246f, 8)` | `(unique, 0x10001e72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x5144c8` | **PTRSUB** | `(unique, 0x10002487, 8)` | `(unique, 0x1000246f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x5144c8` | **INT_ADD** | `(unique, 0x10002c43, 8)` | `(unique, 0x10002c3b, 8), (register, 0x4000, 8)` | Integer addition |
| 2371 | `0x5144c8` | **CAST** | `(unique, 0x10001e72, 8)` | `(unique, 0x10002c33, 8)` | Type cast without changing bit representation |
| 2372 | `0x5144c8` | **CAST** | `(unique, 0x10002c3b, 8)` | `(unique, 0x10002487, 8)` | Type cast without changing bit representation |
| 2373 | `0x5144c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c43, 8)` | Type cast without changing bit representation |
| 2374 | `0x5144cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x6478742e, 4)` | Store value to memory address |
| 2375 | `0x5144cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5144cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5144cc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5144cc` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5144cc` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5144cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5144cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5144cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5144d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000c32, 8)` | Direct function call |
| 2384 | `0x5144d0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5144d0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5144d0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5144d0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5144d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5144d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5144d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5144d0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5144d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5144d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5144d0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5144d0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5144d0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5144d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5144d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5144d0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5144d0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5144d0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5144d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5144d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5144d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5144d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5144d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5144d0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5144d0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5144d0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5144d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5144d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5144d0` | **COPY** | `(unique, 0x10000c32, 8)` | `(const, 0x8418b8, 8)` | Direct copy/assignment of a value |
| 2430 | `0x5144d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2431 | `0x5144dc` | **CBRANCH** | `` | `(ram, 0x5144fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2432 | `0x5144f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000c3a, 8), (unique, 0x10000cb2, 8),...` | Direct function call |
| 2433 | `0x5144f4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5144f4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5144f4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5144f4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5144f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5144f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5144f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5144f4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5144f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5144f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5144f4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5144f4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5144f4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5144f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5144f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5144f4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5144f4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5144f4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5144f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5144f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5144f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5144f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5144f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5144f4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5144f4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5144f4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5144f4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5144f4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5144f4` | **COPY** | `(unique, 0x10000c3a, 8)` | `(const, 0x8418b8, 8)` | Direct copy/assignment of a value |
| 2479 | `0x5144f4` | **COPY** | `(unique, 0x10000cb2, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 2480 | `0x5144fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x5144fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (ram, 0xcdc721, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x5144fc` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x5144fc` | **PTRSUB** | `(unique, 0x10002c4b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x5144fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002c4b, 8)` | Type cast without changing bit representation |
| 2528 | `0x514504` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x23700, 8)` | Direct function call |
| 2529 | `0x514504` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x514504` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x514504` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x514504` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x514504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x514504` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x514504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x514504` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x514504` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x514504` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x514504` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x514504` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x514504` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x514504` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x514504` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x514504` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x514504` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x514504` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x514504` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x514504` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x514504` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x514504` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x514504` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x514504` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x514504` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x514504` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x514504` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x514504` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x514504` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x514504` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x514504` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x514504` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x514504` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x514504` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x514504` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x51450c` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 2575 | `0x51450c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x51450c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x51450c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x51450c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x51450c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x51450c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x51450c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x51450c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x51450c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x51450c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x51450c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x51450c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x51450c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x51450c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x51450c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x51450c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x51450c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x51450c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x51450c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x51450c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x51450c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x51450c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x51450c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x51450c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x51450c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x51450c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x51450c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x51450c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x51450c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x51450c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x51450c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x51450c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x51450c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x51450c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x51450c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x514510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2621 | `0x514510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x514514` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2623 | `0x514514` | **CBRANCH** | `` | `(ram, 0x515d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2624 | `0x514528` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000cda, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 2625 | `0x514528` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x514528` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x514528` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x514528` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x514528` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x514528` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x514528` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x514528` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x514528` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x514528` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x514528` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x514528` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x514528` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x514528` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x514528` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x514528` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x514528` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x514528` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x514528` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x514528` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x514528` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x514528` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x514528` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x514528` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x514528` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x514528` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x514528` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x514528` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x514528` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x514528` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x514528` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x514528` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x514528` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x514528` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x514528` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x514528` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x51452c` | **BRANCH** | `` | `(ram, 0x515d9c, 1)` | Unconditional jump to target address |
| 2672 | `0x514530` | **CALL** | `` | `(ram, 0x32bc20, 8)` | Direct function call |
| 2673 | `0x514530` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x514530` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x514530` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x514530` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x514530` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x514530` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x514530` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x514530` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x514530` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x514530` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x514530` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x514530` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x514530` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x514530` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x514530` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x514530` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x514530` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x514530` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x514530` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x514530` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x514530` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x514530` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x514530` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x514530` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x514530` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x514530` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x514530` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x514530` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x514530` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x514530` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x514530` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x514530` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x514530` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x514530` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x514530` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x514534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2719 | `0x514534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x514538` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2721 | `0x514538` | **CBRANCH** | `` | `(ram, 0x515d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2722 | `0x51454c` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x10000ce2, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 2723 | `0x51454c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x51454c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x51454c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x51454c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x51454c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x51454c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x51454c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x51454c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x51454c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x51454c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x51454c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x51454c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x51454c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x51454c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x51454c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x51454c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x51454c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x51454c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x51454c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x51454c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x51454c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x51454c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x51454c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x51454c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x51454c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x51454c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x51454c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x51454c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x51454c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x51454c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x51454c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x51454c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x51454c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x51454c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x51454c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x51454c` | **PTRSUB** | `(unique, 0x10000ce2, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x514550` | **BRANCH** | `` | `(ram, 0x515d9c, 1)` | Unconditional jump to target address |
| 2770 | `0x51455c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2771 | `0x51455c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x51455c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x51455c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x51455c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x51455c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x51455c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x51455c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x51455c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x51455c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x51455c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x51455c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x51455c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x51455c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x51455c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x51455c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x51455c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x51455c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x51455c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x51455c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x51455c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x51455c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x51455c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x51455c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x51455c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x51455c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x51455c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x51455c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x51455c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x51455c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x51455c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x51455c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x51455c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x51455c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x51455c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x51455c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x514568` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2817 | `0x51456c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2818 | `0x51456c` | **CBRANCH** | `` | `(ram, 0x5158c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2819 | `0x514578` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002be7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2820 | `0x514578` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2821 | `0x514578` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2822 | `0x514578` | **CAST** | `(unique, 0x10002be7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2823 | `0x514580` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2824 | `0x514580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2825 | `0x514584` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2826 | `0x514584` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2827 | `0x514588` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2828 | `0x514588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2829 | `0x514588` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2830 | `0x51458c` | **CBRANCH** | `` | `(ram, 0x5158c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2831 | `0x514590` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000115a, 8)` | Load value from memory address |
| 2832 | `0x514590` | **PTRSUB** | `(unique, 0x1000115a, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x514598` | **PTRADD** | `(unique, 0x10002beb, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2834 | `0x514598` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002beb, 8)` | Type cast without changing bit representation |
| 2835 | `0x51459c` | **BRANCH** | `` | `(ram, 0x5158c4, 1)` | Unconditional jump to target address |
| 2836 | `0x5145a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2837 | `0x5145a8` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5145a8` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5145a8` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5145a8` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5145a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5145a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5145a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5145a8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5145a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5145a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5145a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5145a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5145a8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5145a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5145a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5145a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5145a8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5145a8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5145a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5145a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5145a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5145a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5145a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5145a8` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5145a8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5145a8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5145a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5145a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xfe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5145b4` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2883 | `0x5145b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2884 | `0x5145b8` | **CBRANCH** | `` | `(ram, 0x5158f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2885 | `0x5145c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002bc7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2886 | `0x5145c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2887 | `0x5145c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2888 | `0x5145c4` | **CAST** | `(unique, 0x10002bc7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2889 | `0x5145cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2890 | `0x5145cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2891 | `0x5145d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2892 | `0x5145d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2893 | `0x5145d4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2894 | `0x5145d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2895 | `0x5145d4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2896 | `0x5145d8` | **CBRANCH** | `` | `(ram, 0x5158f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2897 | `0x5145dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000116a, 8)` | Load value from memory address |
| 2898 | `0x5145dc` | **PTRSUB** | `(unique, 0x1000116a, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2899 | `0x5145e4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2900 | `0x5145e8` | **BRANCH** | `` | `(ram, 0x5158f8, 1)` | Unconditional jump to target address |
| 2901 | `0x5145f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2902 | `0x5145f4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5145f4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5145f4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5145f4` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5145f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5145f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5145f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5145f4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5145f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5145f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5145f4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5145f4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5145f4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5145f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5145f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5145f4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5145f4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5145f4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5145f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5145f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5145f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5145f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5145f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5145f4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5145f4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5145f4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5145f4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5145f4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xfba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x514600` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2948 | `0x514604` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xb001ac, 4), (const, 0x1, 4)` | Integer subtraction |
| 2949 | `0x51460c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2950 | `0x51460c` | **CBRANCH** | `` | `(ram, 0x515d9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2951 | `0x514618` | **INT_ADD** | `(register, 0x4008, 2)` | `(unique, 0x10000a7e, 2), (const, 0xa, 2)` | Integer addition |
| 2952 | `0x514620` | **CALL** | `` | `(ram, 0x32d8b0, 8), (unique, 0x10000efa, 8), (register, 0x4008, 2)` | Direct function call |
| 2953 | `0x514620` | **SUBPIECE** | `(unique, 0x10000a7e, 2)` | `(ram, 0xb001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2954 | `0x514620` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x514620` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x514620` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x514620` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x514620` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x514620` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x514620` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x514620` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x514620` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x514620` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x514620` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x514620` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x514620` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x514620` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x514620` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x514620` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x514620` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x514620` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x514620` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x514620` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x514620` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x514620` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x514620` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x514620` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x514620` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x514620` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x514620` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x514620` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x514620` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x514620` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x514620` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x514620` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x514620` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x514620` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x514620` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xfdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x514620` | **PTRSUB** | `(unique, 0x10000efa, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3000 | `0x51462c` | **CALL** | `` | `(ram, 0x31c4b0, 8), (unique, 0x10000f02, 8), (const, 0x1, 1)` | Direct function call |
| 3001 | `0x51462c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x51462c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x51462c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x51462c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x51462c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x51462c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x51462c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x51462c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x51462c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x51462c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x51462c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x51462c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x51462c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x51462c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x51462c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x51462c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x51462c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x51462c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x51462c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x51462c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x51462c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x51462c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x51462c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x51462c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x51462c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x51462c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x51462c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x51462c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x51462c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x51462c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x51462c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x51462c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x51462c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x51462c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x51462c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x51462c` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x514630` | **BRANCH** | `` | `(ram, 0x515d9c, 1)` | Unconditional jump to target address |
| 3048 | `0x51463c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 3049 | `0x51463c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x51463c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x51463c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x51463c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x51463c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x51463c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x51463c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x51463c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x51463c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x51463c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x51463c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x51463c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x51463c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x51463c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x51463c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x51463c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x51463c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x51463c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x51463c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x51463c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x51463c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x51463c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x51463c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x51463c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x51463c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x51463c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x51463c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x51463c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x51463c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x51463c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x51463c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x51463c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x51463c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x51463c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x51463c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x51463c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x51463c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x51463c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x51463c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x51463c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x51463c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x51463c` | **COPY** | `(unique, 0x100025f7, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 3091 | `0x514650` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10002b9b, 4)` | Direct copy/assignment of a value |
| 3092 | `0x514650` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3093 | `0x514650` | **CAST** | `(unique, 0x10002b9b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3094 | `0x514654` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10002b9f, 4)` | Direct copy/assignment of a value |
| 3095 | `0x514654` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3096 | `0x514654` | **CAST** | `(unique, 0x10002b9f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3097 | `0x514664` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10002ba3, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 3098 | `0x514664` | **CBRANCH** | `` | `(ram, 0x514674, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3099 | `0x514664` | **COPY** | `(unique, 0x10002717, 4)` | `(unique, 0x10002ba7, 4)` | Direct copy/assignment of a value |
| 3100 | `0x514664` | **CAST** | `(unique, 0x10002ba3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3101 | `0x514664` | **CAST** | `(unique, 0x10002ba7, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3102 | `0x514670` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10002bab, 4), (unique, 0x10002baf, 4)` | Direct function call |
| 3103 | `0x514670` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x514670` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x514670` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5100, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x48f00, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x514670` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x514670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x514670` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x514670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x514670` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x514670` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x514670` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x514670` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x514670` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x514670` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x514670` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x514670` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x514670` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x514670` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x514670` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x514670` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x514670` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x514670` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x514670` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x514670` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x514670` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x514670` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x514670` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x514670` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x514670` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x514670` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x514670` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x514670` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x514670` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x514670` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x514670` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x514670` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x514670` | **CAST** | `(unique, 0x10002bab, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3147 | `0x514670` | **CAST** | `(unique, 0x10002baf, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3148 | `0x514674` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002717, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5100, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x514674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x514674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x514674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x514674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x514674` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x514674` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x514674` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x514674` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3168 | `0x514674` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x514674` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x514674` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x514674` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x514674` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x514674` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x514674` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x514674` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x514674` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x514674` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x514674` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x514674` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x514674` | **MULTIEQUAL** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (ram, 0xcdc721, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x514674` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x514674` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x514674` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x514674` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x514674` | **COPY** | `(unique, 0x100025ff, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 3193 | `0x514680` | **PTRSUB** | `(unique, 0x10002bb3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x514680` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002bb3, 8)` | Type cast without changing bit representation |
| 3195 | `0x514688` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(unique, 0x100025f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3196 | `0x514688` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(unique, 0x100025f7, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3197 | `0x514688` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 3198 | `0x514688` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10002bbb, 4)` | Direct copy/assignment of a value |
| 3199 | `0x514688` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10002bbf, 4)` | Direct copy/assignment of a value |
| 3200 | `0x514688` | **CAST** | `(unique, 0x10002bbb, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3201 | `0x514688` | **CAST** | `(unique, 0x10002bbf, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3202 | `0x51468c` | **CALL** | `` | `(ram, 0x31cf20, 8), (unique, 0x23700, 8), (unique, 0x10002bc3, 4), (r...` | Direct function call |
| 3203 | `0x51468c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3204 | `0x51468c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x51468c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x51468c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x51468c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x51468c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x51468c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x51468c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x51468c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x51468c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x51468c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x51468c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x51468c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x51468c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x51468c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x51468c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x51468c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x51468c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x51468c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x51468c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x51468c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(unique, 0x10002783, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x51468c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x51468c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x51468c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x51468c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x51468c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x51468c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x51468c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x51468c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x51468c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x51468c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x51468c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x51468c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x51468c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x51468c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x51468c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x51468c` | **COPY** | `(unique, 0x10002783, 8)` | `(unique, 0x100025ff, 8)` | Direct copy/assignment of a value |
| 3250 | `0x51468c` | **CAST** | `(unique, 0x10002bc3, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3251 | `0x514690` | **BRANCH** | `` | `(ram, 0x515d9c, 1)` | Unconditional jump to target address |
| 3252 | `0x51469c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3253 | `0x51469c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x51469c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x51469c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x51469c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x51469c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x51469c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x51469c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x51469c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x51469c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x51469c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x51469c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x51469c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x51469c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x51469c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x51469c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x51469c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x51469c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x51469c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x51469c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x51469c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x51469c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x51469c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x51469c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x51469c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x51469c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x51469c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x51469c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x51469c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x51469c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x51469c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x51469c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x51469c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x51469c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x51469c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x51469c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5146ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3299 | `0x5146b0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3300 | `0x5146b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3301 | `0x5146c4` | **BRANCH** | `` | `(ram, 0x515da0, 1)` | Unconditional jump to target address |
| 3302 | `0x5146d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3303 | `0x5146d0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5146d0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5146d0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5146d0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5146d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5146d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5146d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5146d0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5146d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5146d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5146d0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5146d0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5146d0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5146d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5146d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5146d0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5146d0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5146d0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5146d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5146d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5146d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5146d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5146d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5146d0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5146d0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5146d0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5146d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5146d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5146f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000117a, 8)` | Load value from memory address |
| 3349 | `0x5146f0` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x5146f4` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3351 | `0x5146f8` | **INT_RIGHT** | `(unique, 0x10000bec, 8)` | `(unique, 0x10002b83, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3352 | `0x5146f8` | **CAST** | `(unique, 0x10002b83, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 3353 | `0x5146fc` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x10000bec, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 3354 | `0x5146fc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3355 | `0x514700` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b8b, 8)` | Load value from memory address |
| 3356 | `0x514700` | **PTRSUB** | `(unique, 0x10001fe6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3357 | `0x514700` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001fe6, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3358 | `0x514700` | **CAST** | `(unique, 0x10002b8b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3359 | `0x514708` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 3360 | `0x51470c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 3361 | `0x514710` | **BRANCH** | `` | `(ram, 0x514b9c, 1)` | Unconditional jump to target address |
| 3362 | `0x51471c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3363 | `0x51471c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x51471c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x51471c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x51471c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x51471c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x51471c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x51471c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x51471c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x51471c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x51471c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x51471c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x51471c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x51471c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x51471c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x51471c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x51471c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x51471c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x51471c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x51471c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x51471c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x51471c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x51471c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x51471c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x51471c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x51471c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x51471c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x51471c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x51471c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x51471c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x51471c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x51471c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x51471c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x51471c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x51471c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x51471c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x514728` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3409 | `0x51472c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3410 | `0x51472c` | **CBRANCH** | `` | `(ram, 0x515938, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3411 | `0x514738` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002b77, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3412 | `0x514738` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3413 | `0x514738` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3414 | `0x514738` | **CAST** | `(unique, 0x10002b77, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3415 | `0x514740` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3416 | `0x514740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x514744` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3418 | `0x514744` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3419 | `0x514748` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3420 | `0x514748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3421 | `0x514748` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3422 | `0x51474c` | **CBRANCH** | `` | `(ram, 0x515938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3423 | `0x514750` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000118a, 8)` | Load value from memory address |
| 3424 | `0x514750` | **PTRSUB** | `(unique, 0x1000118a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3425 | `0x514758` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3426 | `0x51475c` | **BRANCH** | `` | `(ram, 0x51593c, 1)` | Unconditional jump to target address |
| 3427 | `0x514768` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3428 | `0x514768` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x514768` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x514768` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x514768` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x514768` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x514768` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x514768` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x514768` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x514768` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x514768` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x514768` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x514768` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x514768` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x514768` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x514768` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x514768` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x514768` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x514768` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x514768` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x514768` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x514768` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x514768` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x514768` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x514768` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x514768` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x514768` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x514768` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x514768` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x514768` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x514768` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x514768` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x514768` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x514768` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x514768` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x514768` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x51477c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3474 | `0x514788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001192, 8)` | Load value from memory address |
| 3475 | `0x514788` | **PTRSUB** | `(unique, 0x10001192, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x51478c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3477 | `0x514790` | **INT_RIGHT** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10002b5f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3478 | `0x514790` | **CAST** | `(unique, 0x10002b5f, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 3479 | `0x514794` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x10000bf4, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 3480 | `0x514798` | **PTRADD** | `(unique, 0x10002006, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3481 | `0x514798` | **PTRSUB** | `(unique, 0x1000200e, 8)` | `(unique, 0x10002006, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x514798` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000200e, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3483 | `0x51479c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b67, 8)` | Load value from memory address |
| 3484 | `0x51479c` | **CAST** | `(unique, 0x10002b67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3485 | `0x5147a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3486 | `0x5147a4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffdfffffff, 8)` | Bitwise AND |
| 3487 | `0x5147a8` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 3488 | `0x5147ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3489 | `0x5147ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000269f, 8), (unique, 0x100026a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x5147ac` | **COPY** | `(unique, 0x1000269f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3491 | `0x5147ac` | **COPY** | `(unique, 0x100026a7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3492 | `0x5147b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b6f, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 3493 | `0x5147b0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5147b0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5147b0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5147b0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5147b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5147b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5147b0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5147b0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5147b0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5147b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5147b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5147b0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5147b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5147b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5147b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5147b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5147b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5147b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5147b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5147b0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5147b0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5147b0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5147b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5147b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5147b0` | **CAST** | `(unique, 0x10002b6f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3525 | `0x5147b4` | **BRANCH** | `` | `(ram, 0x515da0, 1)` | Unconditional jump to target address |
| 3526 | `0x5147c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3527 | `0x5147c0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5147c0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5147c0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5147c0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5147c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5147c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5147c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5147c0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5147c0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5147c0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5147c0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5147c0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5147c0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5147c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5147c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5147c0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5147c0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5147c0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5147c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5147c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5147c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5147c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5147c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5147c0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5147c0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5147c0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5147c0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5147c0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5147cc` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3571 | `0x5147d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3572 | `0x5147d0` | **CBRANCH** | `` | `(ram, 0x515974, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3573 | `0x5147dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002b23, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3574 | `0x5147dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3575 | `0x5147dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3576 | `0x5147dc` | **CAST** | `(unique, 0x10002b23, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3577 | `0x5147e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3578 | `0x5147e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3579 | `0x5147e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3580 | `0x5147e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3581 | `0x5147ec` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3582 | `0x5147ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3583 | `0x5147ec` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3584 | `0x5147f0` | **CBRANCH** | `` | `(ram, 0x515974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3585 | `0x5147f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a2, 8)` | Load value from memory address |
| 3586 | `0x5147f4` | **PTRSUB** | `(unique, 0x100011a2, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x5147fc` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3588 | `0x514800` | **BRANCH** | `` | `(ram, 0x515978, 1)` | Unconditional jump to target address |
| 3589 | `0x51480c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3590 | `0x51480c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x51480c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x51480c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x51480c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x51480c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x51480c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x51480c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x51480c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x51480c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x51480c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x51480c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x51480c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x51480c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x51480c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x51480c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x51480c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x51480c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x51480c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x51480c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x51480c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x51480c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x51480c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x51480c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x51480c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x51480c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x51480c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x51480c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x51480c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x51480c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x51480c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x51480c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x51480c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x51480c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x51480c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x51480c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x51480c` | **COPY** | `(unique, 0x10002607, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 3634 | `0x514820` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3635 | `0x514824` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3636 | `0x51482c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10002aef, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 3637 | `0x51482c` | **CBRANCH** | `` | `(ram, 0x51483c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3638 | `0x51482c` | **COPY** | `(unique, 0x1000271b, 4)` | `(unique, 0x10002af3, 4)` | Direct copy/assignment of a value |
| 3639 | `0x51482c` | **CAST** | `(unique, 0x10002aef, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3640 | `0x51482c` | **CAST** | `(unique, 0x10002af3, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3641 | `0x514838` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10002af7, 4), (unique, 0x10002afb, 4)` | Direct function call |
| 3642 | `0x514838` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x514838` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x514838` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x514838` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x514838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x514838` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x514838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x514838` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x514838` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x514838` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x514838` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x514838` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x514838` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x514838` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x514838` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x514838` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x514838` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x514838` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x514838` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x514838` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x514838` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x514838` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x514838` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x514838` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x514838` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x514838` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x514838` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x514838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x514838` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x514838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x514838` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x514838` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x514838` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x514838` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x514838` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x514838` | **CAST** | `(unique, 0x10002af7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3686 | `0x514838` | **CAST** | `(unique, 0x10002afb, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3687 | `0x51483c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000271b, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x51483c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x51483c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x51483c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x51483c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x51483c` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x51483c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (ram, 0xcdc721, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x51483c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x51483c` | **COPY** | `(unique, 0x1000260f, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 3732 | `0x514840` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(unique, 0x10002607, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3733 | `0x514840` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(unique, 0x10002607, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3734 | `0x514840` | **PIECE** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4)` | Concatenate two values into a larger one |
| 3735 | `0x514840` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10002aff, 4)` | Direct copy/assignment of a value |
| 3736 | `0x514840` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10002b03, 4)` | Direct copy/assignment of a value |
| 3737 | `0x514840` | **CAST** | `(unique, 0x10002aff, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3738 | `0x514840` | **CAST** | `(unique, 0x10002b03, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3739 | `0x51484c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3740 | `0x51484c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3741 | `0x514868` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10002b07, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3742 | `0x514868` | **CAST** | `(unique, 0x10002b07, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3743 | `0x514870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x514880` | **CALL** | `` | `(ram, 0x32fbc0, 8), (unique, 0x10002b0f, 8), (const, 0x1, 2), (unique...` | Direct function call |
| 3745 | `0x514880` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x514880` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x514880` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x514880` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x514880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x514880` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x514880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x514880` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x514880` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x514880` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x514880` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x514880` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x514880` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x514880` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x514880` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x514880` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x514880` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x514880` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x514880` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x514880` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(unique, 0x1000277b, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x514880` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x514880` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x514880` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x514880` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x514880` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x514880` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x514880` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x514880` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x514880` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x514880` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x514880` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x514880` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x514880` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x514880` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x514880` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x514880` | **COPY** | `(unique, 0x1000277b, 8)` | `(unique, 0x1000260f, 8)` | Direct copy/assignment of a value |
| 3791 | `0x514880` | **CAST** | `(unique, 0x10002b0f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3792 | `0x514880` | **CAST** | `(unique, 0x10002b17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3793 | `0x514880` | **CAST** | `(unique, 0x10002b1f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3794 | `0x514884` | **BRANCH** | `` | `(ram, 0x515d9c, 1)` | Unconditional jump to target address |
| 3795 | `0x514890` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3796 | `0x514890` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x514890` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x514890` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x514890` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x514890` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x514890` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x514890` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x514890` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x514890` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x514890` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x514890` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x514890` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x514890` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x514890` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x514890` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x514890` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x514890` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x514890` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x514890` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x514890` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x514890` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x514890` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x514890` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x514890` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x514890` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x514890` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x514890` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x514890` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x514890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x514890` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x514890` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x514890` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x514890` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x514890` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x514890` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5148a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100011ba, 8)` | Load value from memory address |
| 3842 | `0x5148a8` | **PTRSUB** | `(unique, 0x100011ba, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3843 | `0x5148b4` | **INT_RIGHT** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10002adf, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3844 | `0x5148b4` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x10000bfc, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 3845 | `0x5148b4` | **CAST** | `(unique, 0x10002adf, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 3846 | `0x5148bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 3847 | `0x5148bc` | **PTRADD** | `(unique, 0x1000202e, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3848 | `0x5148bc` | **PTRSUB** | `(unique, 0x10002036, 8)` | `(unique, 0x1000202e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3849 | `0x5148bc` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10002036, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3850 | `0x5148c0` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3851 | `0x5148c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x49f00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 3852 | `0x5148c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 3853 | `0x5148cc` | **CBRANCH** | `` | `(ram, 0x5148ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3854 | `0x5148d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3855 | `0x5148d4` | **CBRANCH** | `` | `(ram, 0x5148ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3856 | `0x5148dc` | **PTRADD** | `(unique, 0x10002ae7, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3857 | `0x5148dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002ae7, 8)` | Type cast without changing bit representation |
| 3858 | `0x5148e0` | **CALL** | `` | `(ram, 0x323550, 8), (register, 0x4000, 8)` | Direct function call |
| 3859 | `0x5148e0` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x5148e0` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5148e0` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x5148e0` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5148e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5148e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5148e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5148e0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5148e0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5148e0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5148e0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5148e0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5148e0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5148e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5148e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5148e0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5148e0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5148e0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5148e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5148e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5148e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5148e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5148e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5148e0` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5148e0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5148e0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5148e0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5148e0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5148e4` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3905 | `0x5148e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 3906 | `0x5148ec` | **INT_AND** | `(unique, 0x10000bc7, 1)` | `(register, 0x4040, 1), (const, 0x7, 1)` | Bitwise AND |
| 3907 | `0x5148ec` | **INT_OR** | `(unique, 0x28400, 1)` | `(unique, 0x10000bc7, 1), (unique, 0x10000bc8, 1)` | Bitwise OR |
| 3908 | `0x5148ec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x5148ec` | **INT_LEFT** | `(unique, 0x10000871, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Left bit shift |
| 3910 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x5148ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x5148ec` | **SUBPIECE** | `(unique, 0x10000bc8, 1)` | `(unique, 0x10000871, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3928 | `0x5148ec` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (ram, 0xcdc721, 1), (ram, 0xcdc721, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x5148ec` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x5148f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (ram, 0xb00274, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (ram, 0xb00275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (ram, 0xb00276, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (stack, 0xfffffffffffffee5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5148f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5148f0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x28400, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (ram, 0xcdc721, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x5148f0` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x5148f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4005 | `0x5148f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4040, 1)` | Store value to memory address |
| 4006 | `0x5148f4` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5148f4` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5148f4` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x5148f4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5148f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x5148f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5148f4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x5148f4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5148f4` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5148f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5148f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5148f4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5148f4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5148f4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5148f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5148f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5148f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5148f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5148f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5148f4` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5148f4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5148f4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5148f4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5148f4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5148f8` | **BRANCH** | `` | `(ram, 0x515da0, 1)` | Unconditional jump to target address |
| 4038 | `0x514904` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4039 | `0x514904` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x514904` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x514904` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x514904` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x514904` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x514904` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x514904` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x514904` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x514904` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x514904` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x514904` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x514904` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x514904` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x514904` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x514904` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x514904` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x514904` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x514904` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x514904` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x514904` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x514904` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x514904` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x514904` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x514904` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x514904` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x514904` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x514904` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x514904` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x514904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x514904` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x514904` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x514904` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x514904` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x514904` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x514904` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x514920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011c2, 8)` | Load value from memory address |
| 4085 | `0x514920` | **PTRSUB** | `(unique, 0x100011c2, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4086 | `0x514928` | **INT_RIGHT** | `(unique, 0x10000c04, 8)` | `(unique, 0x10002acf, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4087 | `0x514928` | **CAST** | `(unique, 0x10002acf, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 4088 | `0x51492c` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x10000c04, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 4089 | `0x514930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ad7, 8)` | Load value from memory address |
| 4090 | `0x514930` | **PTRADD** | `(unique, 0x10002056, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4091 | `0x514930` | **PTRSUB** | `(unique, 0x1000205e, 8)` | `(unique, 0x10002056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4092 | `0x514930` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000205e, 8), (const, 0x720, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4093 | `0x514930` | **CAST** | `(unique, 0x10002ad7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4094 | `0x514934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 4095 | `0x51493c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 4096 | `0x514944` | **INT_NOTEQUAL** | `(unique, 0x10000a8e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer inequality comparison (!=) |
| 4097 | `0x514948` | **BRANCH** | `` | `(ram, 0x5155e4, 1)` | Unconditional jump to target address |
| 4098 | `0x51494c` | **PTRSUB** | `(unique, 0x10002a67, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4099 | `0x51494c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002a67, 8)` | Type cast without changing bit representation |
| 4100 | `0x514958` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4101 | `0x514958` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x514958` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x514958` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x514958` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x514958` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x514958` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x514958` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x514958` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x514958` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x514958` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x514958` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x514958` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x514958` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x514958` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x514958` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x514958` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x514958` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x514958` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x514958` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x514958` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x514958` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x514958` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x514958` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x514958` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x514958` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x514958` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x514958` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x514958` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x514958` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x514958` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x514958` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x514958` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x514958` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x514958` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x514958` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x51495c` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4147 | `0x514960` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4148 | `0x514960` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffed8, 1)` | Zero-extend integer to a larger bit-width |
| 4149 | `0x514968` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4150 | `0x514968` | **CBRANCH** | `` | `(ram, 0x514974, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4151 | `0x51496c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffed8, 1), (const, 0x20, 1)` | Integer addition |
| 4152 | `0x514970` | **SUBPIECE** | `(stack, 0xfffffffffffffed9, 7)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4153 | `0x514970` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed9, 7), (stack, 0xfffffffffffffed8, 1)` | Concatenate two values into a larger one |
| 4154 | `0x514970` | **COPY** | `(stack, 0xfffffffffffffed8, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4155 | `0x514974` | **SUBPIECE** | `(stack, 0xfffffffffffffed9, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4156 | `0x514974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x514978` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4158 | `0x514978` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffed9, 1)` | Zero-extend integer to a larger bit-width |
| 4159 | `0x51497c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4160 | `0x514980` | **CBRANCH** | `` | `(ram, 0x51498c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4161 | `0x514984` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffed9, 1), (const, 0x20, 1)` | Integer addition |
| 4162 | `0x514988` | **SUBPIECE** | `(stack, 0xfffffffffffffeda, 6)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4163 | `0x514988` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4164 | `0x514988` | **PIECE** | `(stack, 0xfffffffffffffed8, 2)` | `(stack, 0xfffffffffffffed9, 1), (stack, 0xfffffffffffffed8, 1)` | Concatenate two values into a larger one |
| 4165 | `0x514988` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffeda, 6), (stack, 0xfffffffffffffed8, 2)` | Concatenate two values into a larger one |
| 4166 | `0x514988` | **COPY** | `(stack, 0xfffffffffffffed9, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4167 | `0x51498c` | **SUBPIECE** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4168 | `0x51498c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x514990` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4170 | `0x514990` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffeda, 1)` | Zero-extend integer to a larger bit-width |
| 4171 | `0x514998` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4172 | `0x514998` | **CBRANCH** | `` | `(ram, 0x5149a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4173 | `0x51499c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x20, 1)` | Integer addition |
| 4174 | `0x5149a0` | **SUBPIECE** | `(stack, 0xfffffffffffffedb, 5)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4175 | `0x5149a0` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 2)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4176 | `0x5149a0` | **PIECE** | `(stack, 0xfffffffffffffed8, 3)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffed8, 2)` | Concatenate two values into a larger one |
| 4177 | `0x5149a0` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedb, 5), (stack, 0xfffffffffffffed8, 3)` | Concatenate two values into a larger one |
| 4178 | `0x5149a0` | **COPY** | `(stack, 0xfffffffffffffeda, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4179 | `0x5149a4` | **SUBPIECE** | `(stack, 0xfffffffffffffedb, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4180 | `0x5149a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x5149a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4182 | `0x5149a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedb, 1)` | Zero-extend integer to a larger bit-width |
| 4183 | `0x5149b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4184 | `0x5149b0` | **CBRANCH** | `` | `(ram, 0x5149bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4185 | `0x5149b4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedb, 1), (const, 0x20, 1)` | Integer addition |
| 4186 | `0x5149b8` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4187 | `0x5149b8` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 3)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4188 | `0x5149b8` | **PIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffedb, 1), (stack, 0xfffffffffffffed8, 3)` | Concatenate two values into a larger one |
| 4189 | `0x5149b8` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 4190 | `0x5149b8` | **COPY** | `(stack, 0xfffffffffffffedb, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4191 | `0x5149bc` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4192 | `0x5149bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x5149c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4194 | `0x5149c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedc, 1)` | Zero-extend integer to a larger bit-width |
| 4195 | `0x5149c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4196 | `0x5149c8` | **CBRANCH** | `` | `(ram, 0x5149d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4197 | `0x5149cc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedc, 1), (const, 0x20, 1)` | Integer addition |
| 4198 | `0x5149d0` | **SUBPIECE** | `(stack, 0xfffffffffffffedd, 3)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4199 | `0x5149d0` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4200 | `0x5149d0` | **PIECE** | `(stack, 0xfffffffffffffed8, 5)` | `(stack, 0xfffffffffffffedc, 1), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 4201 | `0x5149d0` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedd, 3), (stack, 0xfffffffffffffed8, 5)` | Concatenate two values into a larger one |
| 4202 | `0x5149d0` | **COPY** | `(stack, 0xfffffffffffffedc, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4203 | `0x5149d4` | **SUBPIECE** | `(stack, 0xfffffffffffffedd, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4204 | `0x5149d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x5149d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4206 | `0x5149d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedd, 1)` | Zero-extend integer to a larger bit-width |
| 4207 | `0x5149e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4208 | `0x5149e0` | **CBRANCH** | `` | `(ram, 0x5149ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4209 | `0x5149e4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedd, 1), (const, 0x20, 1)` | Integer addition |
| 4210 | `0x5149e8` | **SUBPIECE** | `(stack, 0xfffffffffffffede, 2)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4211 | `0x5149e8` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 5)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4212 | `0x5149e8` | **PIECE** | `(stack, 0xfffffffffffffed8, 6)` | `(stack, 0xfffffffffffffedd, 1), (stack, 0xfffffffffffffed8, 5)` | Concatenate two values into a larger one |
| 4213 | `0x5149e8` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffede, 2), (stack, 0xfffffffffffffed8, 6)` | Concatenate two values into a larger one |
| 4214 | `0x5149e8` | **COPY** | `(stack, 0xfffffffffffffedd, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4215 | `0x5149ec` | **SUBPIECE** | `(stack, 0xfffffffffffffede, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4216 | `0x5149ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x5149f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4218 | `0x5149f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffede, 1)` | Zero-extend integer to a larger bit-width |
| 4219 | `0x5149f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4220 | `0x5149f8` | **CBRANCH** | `` | `(ram, 0x514a04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4221 | `0x5149fc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffede, 1), (const, 0x20, 1)` | Integer addition |
| 4222 | `0x514a00` | **SUBPIECE** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4223 | `0x514a00` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 6)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4224 | `0x514a00` | **PIECE** | `(stack, 0xfffffffffffffed8, 7)` | `(stack, 0xfffffffffffffede, 1), (stack, 0xfffffffffffffed8, 6)` | Concatenate two values into a larger one |
| 4225 | `0x514a00` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed8, 7)` | Concatenate two values into a larger one |
| 4226 | `0x514a00` | **COPY** | `(stack, 0xfffffffffffffede, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4227 | `0x514a04` | **SUBPIECE** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4228 | `0x514a04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x514a08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 4230 | `0x514a08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedf, 1)` | Zero-extend integer to a larger bit-width |
| 4231 | `0x514a10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 4232 | `0x514a10` | **CBRANCH** | `` | `(ram, 0x514a1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4233 | `0x514a14` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x20, 1)` | Integer addition |
| 4234 | `0x514a18` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 7)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4235 | `0x514a18` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed8, 7)` | Concatenate two values into a larger one |
| 4236 | `0x514a18` | **COPY** | `(stack, 0xfffffffffffffedf, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 4237 | `0x514a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x514a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4239 | `0x514a20` | **PTRSUB** | `(unique, 0x10002a6f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4240 | `0x514a20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002a6f, 8)` | Type cast without changing bit representation |
| 4241 | `0x514a2c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10002a77, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 4242 | `0x514a2c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x514a2c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x514a2c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x514a2c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x514a2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x514a2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x514a2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x514a2c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x514a2c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x514a2c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x514a2c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x514a2c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x514a2c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x514a2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x514a2c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x514a2c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x514a2c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x514a2c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x514a2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x514a2c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x514a2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x514a2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x514a2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x514a2c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x514a2c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x514a2c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x514a2c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x514a2c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x514a2c` | **CAST** | `(unique, 0x10002a77, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4288 | `0x514a3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10002a7f, 8), (unique, 0x10000c42, 8)` | Direct function call |
| 4289 | `0x514a3c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x514a3c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x514a3c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x514a3c` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x514a3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x514a3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x514a3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x514a3c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x514a3c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x514a3c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x514a3c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x514a3c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x514a3c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x514a3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x514a3c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x514a3c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x514a3c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x514a3c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x514a3c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x514a3c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x514a3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x514a3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x514a3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x514a3c` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x514a3c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x514a3c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x514a3c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x514a3c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x514a3c` | **COPY** | `(unique, 0x10000c42, 8)` | `(const, 0x842f13, 8)` | Direct copy/assignment of a value |
| 4335 | `0x514a3c` | **CAST** | `(unique, 0x10002a7f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4336 | `0x514a40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4337 | `0x514a40` | **CBRANCH** | `` | `(ram, 0x514ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4338 | `0x514a50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10002a87, 8), (unique, 0x10000c4a, 8)` | Direct function call |
| 4339 | `0x514a50` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x514a50` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x514a50` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x514a50` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x514a50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x514a50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x514a50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x514a50` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x514a50` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x514a50` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x514a50` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x514a50` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x514a50` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x514a50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x514a50` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x514a50` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x514a50` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x514a50` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x514a50` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x514a50` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x514a50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x514a50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x514a50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x514a50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x514a50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x514a50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x514a50` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x514a50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x514a50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x514a50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x514a50` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x514a50` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x514a50` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x514a50` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x514a50` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x514a50` | **COPY** | `(unique, 0x10000c4a, 8)` | `(const, 0x842f1a, 8)` | Direct copy/assignment of a value |
| 4385 | `0x514a50` | **CAST** | `(unique, 0x10002a87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4386 | `0x514a54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4387 | `0x514a54` | **CBRANCH** | `` | `(ram, 0x514ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4388 | `0x514a64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10002a8f, 8), (unique, 0x10000c52, 8)` | Direct function call |
| 4389 | `0x514a64` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x514a64` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x514a64` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x514a64` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x514a64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x514a64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x514a64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x514a64` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x514a64` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x514a64` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x514a64` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x514a64` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x514a64` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x514a64` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x514a64` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x514a64` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x514a64` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x514a64` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x514a64` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x514a64` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x514a64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x514a64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x514a64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x514a64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x514a64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x514a64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x514a64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x514a64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x514a64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x514a64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x514a64` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x514a64` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x514a64` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x514a64` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x514a64` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x514a64` | **COPY** | `(unique, 0x10000c52, 8)` | `(const, 0x842f22, 8)` | Direct copy/assignment of a value |
| 4435 | `0x514a64` | **CAST** | `(unique, 0x10002a8f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4436 | `0x514a68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4437 | `0x514a68` | **CBRANCH** | `` | `(ram, 0x514ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4438 | `0x514a78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10002a97, 8), (unique, 0x10000c5a, 8)` | Direct function call |
| 4439 | `0x514a78` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x514a78` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x514a78` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffee5, 1)` | `(stack, 0xfffffffffffffee5, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x514a78` | **INDIRECT** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x514a78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x514a78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x514a78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x514a78` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x514a78` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x514a78` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x514a78` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x514a78` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x514a78` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x514a78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x514a78` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x514a78` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x514a78` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x514a78` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x514a78` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x514a78` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x514a78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x514a78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x514a78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x514a78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x514a78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x514a78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x514a78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x514a78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x514a78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x514a78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x514a78` | **INDIRECT** | `(ram, 0xcdc721, 1)` | `(ram, 0xcdc721, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x514a78` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x514a78` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x514a78` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x514a78` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x514a78` | **COPY** | `(unique, 0x10000c5a, 8)` | `(const, 0x842f2a, 8)` | Direct copy/assignment of a value |
| 4485 | `0x514a78` | **CAST** | `(unique, 0x10002a97, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4486 | `0x514a7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4487 | `0x514a7c` | **CBRANCH** | `` | `(ram, 0x514ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4488 | `0x514a8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10002a9f, 8), (unique, 0x10000c62, 8)` | Direct function call |
| 4489 | `0x514a8c` | **INDIRECT** | `(ram, 0xb00274, 1)` | `(ram, 0xb00274, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x514a8c` | **INDIRECT** | `(ram, 0xb00275, 1)` | `(ram, 0xb00275, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x514a8c` | **INDIRECT** | `(ram, 0xb00276, 1)` | `(ram, 0xb00276, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x514a8c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands900To999_0x513ef8_2.md)