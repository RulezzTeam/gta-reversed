_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands2300To2399_0x5065f0_2.md)

---

# Function: `ProcessCommands2300To2399`

> **Qualified Name:** `CRunningScript::ProcessCommands2300To2399`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5065f0` |
| **Signature** | `Int8 ProcessCommands2300To2399(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1635 |
| **Body Range** | `0x5065f0` .. `0x507f7b` |

## Function Metadata

**Comment:**

script12.cpp:2176
DWARF DIE: 664a8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands2300To2399(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5065f0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands2300To2399(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: ScriptHeatHazeFXSwitch @ 0x31e970 | CPostEffects
 * CALLEE: GetNumQueuedMessages @ 0x31e990 | CWidgetHelpText
 * CALLEE: CheckDamagedWeaponType @ 0x32b910 | CDarkel
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: FindZoneByLabelAndReturnIndex @ 0x327e70 | CTheZones
 * CALLEE: SetSpecificZoneToTriggerGangWar @ 0x3314a0 | CGangWars
 * CALLEE: ClearSpecificZonesToTriggerGangWar @ 0x329960 | CGangWars
 * CALLEE: SetActiveMenuItem @ 0x3198f0 | CMenuSystem
 * CALLEE: GetProperIndexFromIndexUsedByScript @ 0x3198c0 | CStreamedScripts
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: StartNewStreamedScript @ 0x326f50 | CStreamedScripts
 * CALLEE: ReadParametersForNewlyStartedScript @ 0x31ab20 | CRunningScript
 * CALLEE: SetWeatherToAppropriateTypeNow @ 0x324d40 | CWeather
 * CALLEE: SwitchAudioZone @ 0x331730 | CAudioZones
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SwitchRoadsOffInArea @ 0x32fde0 | CPathFind
 * CALLEE: SwitchPedRoadsOffInArea @ 0x32f260 | CPathFind
 * CALLEE: VectorTrackLinear @ 0x32df20 | CCamera
 * CALLEE: LerpFOV @ 0x320790 | CCamera
 * CALLEE: SwitchAmbientPlanes @ 0x32fc40 | CPlane
 * CALLEE: ScriptDarknessFilterSwitch @ 0x31d240 | CPostEffects
 * CALLEE: InitialiseScriptableComponents @ 0x31aa10 | CCamera
 * CALLEE: AddNewScriptBrain @ 0x328160 | CScriptsForBrains
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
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
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity *[2] | CEntity *[2
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: long | long
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: uint8 * | uint8
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CObject * | CObject
 * TYPE: byte | byte
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 * TYPE: _func_int * * | _func_int
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* script12.cpp:2176
   DWARF DIE: 664a8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands2300To2399(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands2300To2399(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  CPhysicalFlags CVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  CVector vecExplosionPosition;
  CVector DestCoors;
  CVector vecPos;
  Int32 IVar6;
  Int32 IVar7;
  Int32 IVar8;
  Int32 IVar9;
  Int32 IVar10;
  byte LatestResult;
  bool bVar11;
  Int8 IVar12;
  UInt16 UVar13;
  Int16 IVar14;
  int iVar15;
  uint uVar16;
  int32 iVar17;
  CPad *pCVar18;
  CRunningScript *pNewScript;
  CObject *this_00;
  CPhysical *this_01;
  Int32 *pIVar19;
  CPed *pCVar20;
  CPedAttractorManager *this_02;
  CEntity *pEnt;
  Int16 PedModelOrPedGeneratorIndex;
  Int8 BrainType;
  UInt16 *pUVar21;
  _func_int **pp_Var22;
  long lVar23;
  StorageType *pauVar24;
  ulong uVar25;
  CAutomobile *this_03;
  StorageType *pauVar26;
  UInt8 Type;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  CVector Coors;
  CVector vecTilt;
  ulonglong local_b8;
  RwReal local_b0;
  ulonglong local_a8;
  float local_a0;
  float local_9c;
  FxPrtMult_c local_98;
  CEntity *local_78 [2];
  long local_68;
  
                    /* Unresolved local var: Char[10] ScriptBrainName@[DW_OP_breg31(sp): +40]
                       Unresolved local var: Char[10] TextLabel@[DW_OP_breg31(sp): +72]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CVector CentreVec@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: Char * pGlobalVar@[???] */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  IVar12 = '\0';
  switch(CurrCommand) {
  case 0x8fc:
  case 0x902:
  case 0x903:
  case 0x90a:
  case 0x90b:
  case 0x911:
  case 0x91b:
  case 0x921:
  case 0x927:
  case 0x92a:
  case 0x92c:
  case 0x92d:
  case 0x932:
  case 0x935:
  case 0x938:
  case 0x93c:
  case 0x93f:
  case 0x943:
    goto switchD_00506644_caseD_8fc;
  case 0x8fd:
    CollectParameters(this,1);
    CPostEffects::ScriptHeatHazeFXSwitch(ScriptParams[0] != 0);
    break;
  case 0x8fe:
                    /* Begin: lexical_block_1
                       Unresolved local var: int nNumQueuedMessages@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CWidgetHelpText * pWidgetHelpText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa2] == (CWidget *)0x0) {
      LatestResult = 0;
    }
    else {
      iVar15 = CWidgetHelpText::GetNumQueuedMessages
                         ((CWidgetHelpText *)CTouchInterface::m_pWidgets[0xa2]);
      LatestResult = 0 < iVar15;
    }
    goto LAB_00507f40;
  case 0x8ff:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if (((ScriptParams[0] < 0) ||
        (uVar16 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pObjectPool->m_aFlags[uVar16] != (ScriptParams[0] & 0xffU))) ||
       (CPools::ms_pObjectPool->m_aStorage + uVar16 == (StorageType *)0x0)) {
      LatestResult = 0;
    }
    else {
      iVar15 = (int)(char)CPools::ms_pObjectPool->m_aStorage[uVar16][0x1ac];
      if ((ScriptParams[1] | 1U) == 0x39) {
        LatestResult = CDarkel::CheckDamagedWeaponType(iVar15,ScriptParams[1]);
      }
      else {
        LatestResult = ScriptParams[1] == iVar15;
      }
    }
    goto LAB_00507f40;
  case 0x900:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar16 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pObjectPool->m_aFlags[uVar16] == (ScriptParams[0] & 0xffU))) {
      IVar12 = '\0';
      if (CPools::ms_pObjectPool->m_aStorage + uVar16 != (StorageType *)0x0) {
        CPools::ms_pObjectPool->m_aStorage[uVar16][0x1ac] = 0xff;
      }
      goto switchD_00506644_caseD_8fc;
    }
    break;
  case 0x901:
    CollectParameters(this,2);
    bVar11 = ScriptParams[1] == 0;
    pCVar18 = CPad::GetPad(ScriptParams[0]);
    IVar12 = '\0';
    pCVar18->bDisablePlayerJump = bVar11;
    goto switchD_00506644_caseD_8fc;
  case 0x904:
                    /* Begin: lexical_block_6
                       Unresolved local var: CRGBA rgba@[???] */
    CollectParameters(this,1);
    CHudColours::GetRGBA(&HudColour,(uint8)ScriptParams[0]);
    IVar14 = 4;
    ScriptParams[0] = (Int32)local_98.m_red._0_1_;
    ScriptParams[1] = (Int32)local_98.m_red._1_1_;
    ScriptParams[2] = (Int32)local_98.m_red._2_1_;
    ScriptParams[3] = (Int32)local_98.m_red._3_1_;
    goto LAB_00507ec8;
  case 0x905:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_00 = (CObject *)0x0;
    }
    else {
      this_00 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      CVar2 = (this_00->super_CPhysical).m_nPhysicalFlags;
      pp_Var22 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
      (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.0;
      (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
      (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
      (this_00->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xfffffff3);
      (*pp_Var22[5])(this_00,1);
    }
    else {
      CObject::LockDoor(this_00);
    }
    break;
  case 0x906:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void SetMass(CPhysical * this, float fMass) */
    IVar12 = '\0';
    *(Int32 *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xb0) =
         ScriptParams[1];
    goto switchD_00506644_caseD_8fc;
  case 0x907:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline float GetMass(CPhysical * this) */
    ScriptParams[0] =
         *(Int32 *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xb0);
    goto LAB_00507ec4;
  case 0x908:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void SetTurnMass(CPhysical * this, float fTurnMass) */
    IVar12 = '\0';
    *(Int32 *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xb4) =
         ScriptParams[1];
    goto switchD_00506644_caseD_8fc;
  case 0x909:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline float GetTurnMass(CPhysical * this) */
    ScriptParams[0] =
         *(Int32 *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xb4);
    goto LAB_00507ec4;
  case 0x90c:
                    /* Begin: lexical_block_21
                       Unresolved local var: int32 index@[???] */
    ReadTextLabelFromScript(this,(Char *)local_78,'\b');
    IVar14 = CTheZones::FindZoneByLabelAndReturnIndex((Char *)local_78,ZONE_INFORMATION);
    CGangWars::SetSpecificZoneToTriggerGangWar((int)IVar14);
    break;
  case 0x90d:
    CGangWars::ClearSpecificZonesToTriggerGangWar();
    break;
  case 0x90e:
                    /* Begin: lexical_block_22
                       Unresolved local var: int8 MenuIndex@[???]
                       Unresolved local var: int8 ItemIndex@[???] */
    CollectParameters(this,2);
    CMenuSystem::SetActiveMenuItem((uint8)ScriptParams[0],(int8)ScriptParams[1]);
    break;
  case 0x90f:
    CollectParameters(this,1);
    IVar14 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
    ScriptParams[0] = (Int32)IVar14;
                    /* Begin: inline void SetMissionDoesntRequireScript(int32 index) */
    CStreaming::SetMissionDoesntRequireModel(ScriptParams[0] + 0x6676);
    break;
  case 0x910:
    CollectParameters(this,1);
    IVar14 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
    ScriptParams[0] = (Int32)IVar14;
                    /* Begin: inline void RemoveScript(int32 index) */
    CStreaming::RemoveModel(ScriptParams[0] + 0x6676);
    break;
  case 0x912:
    CollectParameters(this,3);
    CTheScripts::bUseMessageFormatting = ScriptParams[0] != 0;
    CTheScripts::MessageCentre = (UInt16)ScriptParams[1];
    IVar12 = '\0';
    CTheScripts::MessageWidth = (UInt16)ScriptParams[2];
    goto switchD_00506644_caseD_8fc;
  case 0x913:
                    /* Begin: lexical_block_25
                       Unresolved local var: CRunningScript * pNewOne@[???] */
    CollectParameters(this,1);
    IVar14 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
    ScriptParams[0] = (Int32)IVar14;
    pNewScript = CStreamedScripts::StartNewStreamedScript
                           (&CTheScripts::StreamedScripts,ScriptParams[0]);
    ReadParametersForNewlyStartedScript(this,pNewScript);
    break;
  case 0x914:
    IVar14 = 1;
    goto LAB_00507450;
  case 0x915:
    CWeather::SetWeatherToAppropriateTypeNow();
    break;
  case 0x916:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar12 = '\0';
    uVar3 = *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1a4);
    uVar16 = uVar3 | 0x40000;
    if (ScriptParams[1] == 0) {
      uVar16 = uVar3 & 0xfffbffff;
    }
    *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1a4) = uVar16;
    goto switchD_00506644_caseD_8fc;
  case 0x917:
    ReadTextLabelFromScript(this,(Char *)local_78,'\b');
    CollectParameters(this,1);
    CAudioZones::SwitchAudioZone((char *)local_78,ScriptParams[0] != 0);
    break;
  case 0x918:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar24 = (StorageType *)0x0;
      uVar25 = uRam0000000000000568;
      if ((uRam0000000000000568 >> 0x29 & 1) == 0) goto LAB_00507c24;
LAB_00506c08:
      uVar25 = uVar25 & 0xffffffffffffffef;
    }
    else {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
      uVar25 = *(ulong *)(*pauVar24 + 0x568);
      if ((uVar25 >> 0x29 & 1) != 0) goto LAB_00506c08;
LAB_00507c24:
      uVar25 = uVar25 & 0xffffffffffffffe0 | uVar25 & 0xf | (ulong)(ScriptParams[1] != 0) << 4;
    }
    IVar12 = '\0';
    *(ulong *)(*pauVar24 + 0x568) = uVar25;
    goto switchD_00506644_caseD_8fc;
  case 0x919:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = '\0';
    uVar25 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) =
         uVar25 & 0xffffffffffffff80 | uVar25 & 0x3f | (ulong)(ScriptParams[1] != 0) << 6;
    goto switchD_00506644_caseD_8fc;
  case 0x91a:
                    /* Begin: lexical_block_33
                       Unresolved local var: Int32 * pGlobalVar@[???] */
    GetPointerToScriptVariable(this,'\x02');
    break;
  case 0x91c:
                    /* Begin: lexical_block_34 - Disjoint
                       Unresolved local var: C2dEffect * pNearestEffect@[???]
                       Unresolved local var: CEntity * pNearestEntity@[???] */
    CollectParameters(this,5);
    iVar17 = ScriptParams[4];
    IVar9 = ScriptParams[3];
    IVar8 = ScriptParams[1];
    IVar6 = ScriptParams[0];
    local_9c = (float)ScriptParams[2];
    ReadTextLabelFromScript(this,(Char *)&local_98,'\b');
    local_a8._4_4_ = (RwReal)IVar8;
    local_a8._0_4_ = (RwReal)IVar6;
    local_a0 = local_9c;
    if (iVar17 == 0) {
      iVar17 = -1;
    }
    else if (iVar17 < 0) {
      iVar17 = CTheScripts::UsedObjectArray[-iVar17].Index;
    }
    local_b8 = (C2dEffect *)0x0;
    local_78[0] = (CEntity *)0x0;
    CAttractorScanner::GetClosestAttractorOfType
              ((CVector *)&local_a8,(float)IVar9,iVar17,5,(char *)&local_98,false,(C2dEffect *)0x0,
               (C2dEffect **)&local_b8,local_78);
    ScriptParams[0] = -1;
    if (local_b8 != (C2dEffect *)0x0) {
      this_02 = GetPedAttractorManager();
      pCVar20 = CPedAttractorManager::GetPedUsingEffect(this_02,local_b8,local_78[0]);
      if (pCVar20 != (CPed *)0x0) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
        iVar15 = (int)((long)pCVar20 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
        ScriptParams[0] =
             (uint)CPools::ms_pPedPool->m_aFlags[iVar15 * 0x39409d09] | iVar15 * 0x409d0900;
      }
    }
    goto LAB_00507ec4;
  case 0x91d:
                    /* Begin: lexical_block_35
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???] */
    CollectParameters(this,6);
    fVar28 = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      fVar28 = (float)ScriptParams[3];
    }
    fVar27 = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    fVar29 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar29 = (float)ScriptParams[4];
    }
    fVar30 = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    fVar32 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      fVar32 = (float)ScriptParams[5];
    }
    fVar31 = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    CPathFind::SwitchRoadsOffInArea
              (&ThePaths,fVar27,fVar28,fVar30,fVar29,fVar31,fVar32,false,true,true);
    break;
  case 0x91e:
                    /* Begin: lexical_block_36
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???] */
    CollectParameters(this,6);
    fVar28 = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      fVar28 = (float)ScriptParams[3];
    }
    fVar27 = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    fVar29 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar29 = (float)ScriptParams[4];
    }
    fVar30 = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    fVar32 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      fVar32 = (float)ScriptParams[5];
    }
    fVar31 = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    CPathFind::SwitchPedRoadsOffInArea
              (&ThePaths,fVar27,fVar28,fVar30,fVar29,fVar31,fVar32,false,true);
    break;
  case 0x91f:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    ScriptParams[0] =
         *(Int32 *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xc0c);
    goto LAB_00507ec4;
  case 0x920:
                    /* Begin: lexical_block_39
                       Unresolved local var: CVector FromVector@[???]
                       Unresolved local var: CVector ToVector@[???]
                       Unresolved local var: float FromX@[???]
                       Unresolved local var: float FromY@[???]
                       Unresolved local var: float FromZ@[???]
                       Unresolved local var: float ToX@[???]
                       Unresolved local var: float ToY@[???]
                       Unresolved local var: float ToZ@[???] */
    CollectParameters(this,8);
    local_a8._4_4_ = (RwReal)ScriptParams[1];
    local_a8._0_4_ = (RwReal)ScriptParams[0];
    local_a0 = (float)ScriptParams[2];
    local_98._0_8_ = CONCAT44(ScriptParams[4],ScriptParams[3]);
    local_98.m_blue = (float)ScriptParams[5];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CCamera::VectorTrackLinear
              (&TheCamera,(CVector *)&local_98,(CVector *)&local_a8,(float)ScriptParams[6],
               ScriptParams[7] != 0);
    break;
  case 0x922:
                    /* Begin: lexical_block_40
                       Unresolved local var: float fFrom@[???]
                       Unresolved local var: float fTo@[???] */
    CollectParameters(this,4);
    CCamera::LerpFOV(&TheCamera,(float)ScriptParams[0],(float)ScriptParams[1],(float)ScriptParams[2]
                     ,ScriptParams[3] != 0);
    break;
  case 0x923:
    CollectParameters(this,1);
    CPlane::SwitchAmbientPlanes(ScriptParams[0] != 0);
    break;
  case 0x924:
    CollectParameters(this,2);
    CPostEffects::ScriptDarknessFilterSwitch(ScriptParams[0] != 0,ScriptParams[1]);
    break;
  case 0x925:
    CCamera::InitialiseScriptableComponents(&TheCamera);
    break;
  case 0x926:
                    /* Begin: lexical_block_41
                       Unresolved local var: UInt8 number_of_running_scripts@[???] */
    CollectParameters(this,1);
    IVar14 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
                    /* Begin: inline UInt8 GetNumUsersOfStreamedScript(CStreamedScripts * this,
                       int32 StreamedScriptIndex) */
    ScriptParams[0] = (Int32)CTheScripts::StreamedScripts.ScriptStructures[IVar14].NumberOfUsers;
    goto LAB_00507ec4;
  case 0x928:
    CollectParameters(this,3);
    IVar14 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
    PedModelOrPedGeneratorIndex = (Int16)ScriptParams[1];
    UVar13 = (UInt16)ScriptParams[2];
    fVar28 = -1.0;
    IVar12 = -1;
    BrainType = '\0';
    goto LAB_00506fb4;
  case 0x929:
    CollectParameters(this,5);
    IVar14 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
    iVar17 = ScriptParams[1];
    if (ScriptParams[1] < 0) {
      iVar17 = CTheScripts::UsedObjectArray[-ScriptParams[1]].Index;
    }
    PedModelOrPedGeneratorIndex = (Int16)iVar17;
    UVar13 = (UInt16)ScriptParams[2];
    IVar12 = (Int8)ScriptParams[4];
    BrainType = '\x01';
    fVar28 = (float)ScriptParams[3];
LAB_00506fb4:
    ScriptParams[0] = (Int32)IVar14;
    CScriptsForBrains::AddNewScriptBrain
              (&CTheScripts::ScriptsForBrains,IVar14,PedModelOrPedGeneratorIndex,UVar13,BrainType,
               IVar12,fVar28);
    break;
  case 0x92b:
                    /* Begin: lexical_block_42
                       Unresolved local var: int32 nGroupID@[???]
                       Unresolved local var: int32 nMember@[???]
                       Unresolved local var: int32 nPedID@[???]
                       Unresolved local var: CPed * pMember@[???]
                       Unresolved local var: CPedGroup * pedGroup@[???] */
    CollectParameters(this,2);
    iVar17 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    pCVar20 = CPedGroupMembership::GetMember
                        (&CPedGroups::ms_groups[iVar17].m_membership,ScriptParams[1]);
    if (pCVar20 == (CPed *)0x0) {
      ScriptParams[0] = -1;
    }
    else {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
      iVar15 = (int)((long)pCVar20 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
      ScriptParams[0] =
           (uint)CPools::ms_pPedPool->m_aFlags[iVar15 * 0x39409d09] | iVar15 * 0x409d0900;
    }
    goto LAB_00507ec4;
  case 0x92e:
    CollectParameters(this,3);
    if (ScriptParams[2] == 0) {
      bVar11 = CWaterLevel::GetWaterLevelNoWaves
                         ((float)ScriptParams[0],(float)ScriptParams[1],0.0,&local_9c,(float *)0x0,
                          (float *)0x0);
    }
    else {
      bVar11 = CWaterLevel::GetWaterLevel
                         ((float)ScriptParams[0],(float)ScriptParams[1],0.0,&local_9c,true,
                          (CVector *)0x0);
    }
    if (!bVar11) {
      local_9c = -1000.0;
    }
    ScriptParams[0] = (Int32)local_9c;
    goto LAB_00507ec4;
  case 0x92f:
    CollectParameters(this,1);
                    /* Begin: inline void PersistLookAt(CCamera * this, bool bSet) */
    IVar12 = '\0';
    TheCamera.m_bPersistCamLookAt = ScriptParams[0] != 0;
    goto switchD_00506644_caseD_8fc;
  case 0x930:
    CollectParameters(this,1);
                    /* Begin: inline void PersistPosition(CCamera * this, bool bSet) */
    IVar12 = '\0';
    TheCamera.m_bPersistCamPos = ScriptParams[0] != 0;
    goto switchD_00506644_caseD_8fc;
  case 0x931:
    CollectParameters(this,1);
                    /* Begin: inline void PersistFOV(CCamera * this, bool bSet) */
    IVar12 = '\0';
    TheCamera.m_bPersistFOV = ScriptParams[0] != 0;
    goto switchD_00506644_caseD_8fc;
  case 0x933:
    fVar28 = TheCamera.m_vectorMoveEndTime;
                    /* Begin: inline bool IsCamMoveScriptRunning(CCamera * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    goto LAB_00507154;
  case 0x934:
                    /* Begin: inline bool IsCamTrackScriptRunning(CCamera * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar28 = TheCamera.m_vectorTrackEndTime;
LAB_00507154:
    fVar29 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
    LatestResult = fVar29 <= fVar28;
    goto LAB_00507f40;
  case 0x936:
                    /* Begin: lexical_block_48
                       Unresolved local var: CVector FromVector@[???]
                       Unresolved local var: CVector ToVector@[???]
                       Unresolved local var: float fTime@[???]
                       Unresolved local var: float FromX@[???]
                       Unresolved local var: float FromY@[???]
                       Unresolved local var: float FromZ@[???]
                       Unresolved local var: float ToX@[???]
                       Unresolved local var: float ToY@[???]
                       Unresolved local var: float ToZ@[???] */
    CollectParameters(this,8);
    local_a8._4_4_ = (RwReal)ScriptParams[1];
    local_a8._0_4_ = (RwReal)ScriptParams[0];
    local_a0 = (float)ScriptParams[2];
    local_98._0_8_ = CONCAT44(ScriptParams[4],ScriptParams[3]);
    local_98.m_blue = (float)ScriptParams[5];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CCamera::VectorMoveLinear
              (&TheCamera,(CVector *)&local_98,(CVector *)&local_a8,(float)ScriptParams[6],
               ScriptParams[7] != 0);
    break;
  case 0x937:
                    /* Begin: lexical_block_49
                       Unresolved local var: char[10] pTitle@[DW_OP_breg31(sp): +40]
                       Unresolved local var: float fPosXTop@[???]
                       Unresolved local var: float fPosYTop@[???]
                       Unresolved local var: float fPosXBottom@[???]
                       Unresolved local var: float fPosYBottom@[???]
                       Unresolved local var: int32 nSwirl@[???] */
    CollectParameters(this,4);
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    IVar8 = ScriptParams[1];
    IVar6 = ScriptParams[0];
    ReadTextLabelFromScript(this,(Char *)local_78,'\b');
    local_98._0_8_ = local_98._0_8_ & 0xffffffffffffff00;
    iVar15 = strcasecmp((char *)local_78,"DUMMY");
    if (iVar15 != 0) {
      strcpy((char *)&local_98,(char *)local_78);
    }
    CollectParameters(this,1);
    IVar7 = ScriptParams[0];
    uVar25 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
    fVar28 = (float)RsGlobal.screenWidth;
    fVar29 = (float)RsGlobal.screenHeight;
    CTheScripts::IntroRectangles[uVar25].eWindowType = WINDOW_HEADER_NO_TEXT;
    CTheScripts::IntroRectangles[uVar25].ScriptSpriteIndex = -1;
    CTheScripts::IntroRectangles[uVar25].ScriptRectMinX = (float)IVar6 * (fVar28 / 640.0);
    CTheScripts::IntroRectangles[uVar25].ScriptRectMinY = (float)IVar8 * (fVar29 / 448.0);
    CTheScripts::IntroRectangles[uVar25].ScriptRectMaxX = (float)IVar9 * (fVar28 / 640.0);
    CTheScripts::IntroRectangles[uVar25].ScriptRectMaxY = (float)IVar10 * (fVar29 / 448.0);
    CTheScripts::IntroRectangles[uVar25].ScriptRectRotation = 0.0;
    CRGBA::CRGBA((CRGBA *)&local_a8,'\0','\0','\0',0xbe);
    uVar25 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    CTheScripts::IntroRectangles[uVar25].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.red = (undefined1)local_a8;
    CTheScripts::IntroRectangles[uVar25].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.green = local_a8._1_1_;
    CTheScripts::IntroRectangles[uVar25].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.blue = local_a8._2_1_;
    CTheScripts::IntroRectangles[uVar25].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.alpha = local_a8._3_1_;
    strcpy(CTheScripts::IntroRectangles[uVar25].pTitle,(char *)&local_98);
    uVar25 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
    IVar12 = '\0';
    CTheScripts::NumberOfIntroRectanglesThisFrame =
         CTheScripts::NumberOfIntroRectanglesThisFrame + 1;
    CTheScripts::IntroRectangles[uVar25].pMessage[0] = '\0';
    CTheScripts::IntroRectangles[uVar25].nAlignment = 1;
    CTheScripts::IntroRectangles[uVar25].nSwirl = IVar7;
    goto switchD_00506644_caseD_8fc;
  case 0x939:
    CollectParameters(this,8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_01 = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00507c4c;
LAB_00507da8:
      pEnt = (CEntity *)0x0;
    }
    else {
      this_01 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (ScriptParams[1] < 0) goto LAB_00507da8;
LAB_00507c4c:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_00507da8;
      pEnt = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    local_b0 = (RwReal)ScriptParams[4];
    vecPos.super_RwV3d.y = (RwReal)ScriptParams[3];
    vecPos.super_RwV3d.x = (RwReal)ScriptParams[2];
    vecPos.super_RwV3d.z = (RwReal)ScriptParams[4];
    local_b8 = (C2dEffect *)CONCAT44(ScriptParams[3],ScriptParams[2]);
    vecTilt.super_RwV3d.x = ((float)ScriptParams[5] * 3.1415927) / 180.0;
    vecTilt.super_RwV3d.y = ((float)ScriptParams[6] * 3.1415927) / 180.0;
    vecTilt.super_RwV3d.z = ((float)ScriptParams[7] * 3.1415927) / 180.0;
    local_a8._4_4_ = vecTilt.super_RwV3d.y;
    local_a8._0_4_ = vecTilt.super_RwV3d.x;
    local_a0 = vecTilt.super_RwV3d.z;
    CPhysical::AttachEntityToEntity(this_01,pEnt,vecPos,vecTilt);
    break;
  case 0x93a:
                    /* Begin: lexical_block_53
                       Unresolved local var: int32 GarageIndex@[???] */
    ReadTextLabelFromScript(this,(Char *)local_78,'\b');
    CollectParameters(this,1);
    IVar14 = CGarages::FindGarageIndex((char *)local_78);
    iVar15 = (int)IVar14;
    if (-1 < iVar15) {
      IVar12 = '\0';
      CGarages::aGarages[iVar15].Flags =
           (CGarageFlags)
           ((byte)CGarages::aGarages[iVar15].Flags & 0x7f | (ScriptParams[0] != 0) << 7);
      goto switchD_00506644_caseD_8fc;
    }
    break;
  case 0x93b:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar12 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar25 = *(ulong *)puVar1;
    *(ulong *)puVar1 =
         uVar25 & 0xfffffffe00000000 | uVar25 & 0xffffffff | (ulong)(ScriptParams[1] != 0) << 0x20;
    goto switchD_00506644_caseD_8fc;
  case 0x93d:
    CollectParameters(this,1);
                    /* Begin: inline void ForceCinemaCam(CCamera * this, bool bSet) */
    IVar12 = '\0';
    TheCamera.m_bForceCinemaCam = ScriptParams[0] != 0;
    goto switchD_00506644_caseD_8fc;
  case 0x93e:
    IVar14 = 2;
LAB_00507450:
    CollectParameters(this,IVar14);
    break;
  case 0x940:
                    /* Begin: lexical_block_57
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
    uVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    if (uVar16 < 8) {
      IVar12 = '\0';
      *(bool *)((long)(int)uVar16 * 0x4a0 + 0xd89c28) = ScriptParams[1] != 0;
      goto switchD_00506644_caseD_8fc;
    }
    break;
  case 0x941:
                    /* Begin: lexical_block_58
                       Unresolved local var: int32 ActualSearchlightIndex@[???] */
    CollectParameters(this,2);
    iVar17 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    if (-1 < iVar17) {
      IVar12 = '\0';
      *(bool *)((long)iVar17 * 0x98 + 0xaff839) = ScriptParams[1] != 0;
      goto switchD_00506644_caseD_8fc;
    }
    break;
  case 0x942:
                    /* Begin: lexical_block_59
                       Unresolved local var: UInt32 ItemID@[???] */
    CollectParameters(this,1);
    LatestResult = CShopping::HasPlayerBought(ScriptParams[0]);
    goto LAB_00507f40;
  case 0x944:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar20 = (CPed *)0x0;
    }
    else {
      pCVar20 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(&TheCamera,pCVar20);
    break;
  case 0x945:
    CollectParameters(this,1);
    ScriptParams[0] = (Int32)CWorld::Players[ScriptParams[0]].MaxArmour;
    goto LAB_00507ec4;
  case 0x946:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar12 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar25 = *(ulong *)puVar1;
    *(ulong *)puVar1 =
         uVar25 & 0xfffffff800000000 | uVar25 & 0x3ffffffff | (ulong)(ScriptParams[1] != 0) << 0x22;
    goto switchD_00506644_caseD_8fc;
  case 0x947:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar20 = (CPed *)0x0;
    }
    else {
      pCVar20 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    IVar14 = CPed::Say(pCVar20,(UInt16)ScriptParams[1],0,1.0,'\0','\0','\0');
    ScriptParams[0] = (Int32)IVar14;
    goto LAB_00507ec4;
  case 0x948:
    CollectParameters(this,5);
    local_b0 = (RwReal)ScriptParams[2];
    vecExplosionPosition.super_RwV3d.y = (RwReal)ScriptParams[1];
    vecExplosionPosition.super_RwV3d.x = (RwReal)ScriptParams[0];
    vecExplosionPosition.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_b8 = (C2dEffect *)CONCAT44(ScriptParams[1],ScriptParams[0]);
    CExplosion::AddExplosion
              ((CEntity *)0x0,(CEntity *)0x0,ScriptParams[3],vecExplosionPosition,0,'\x01',
               (float)ScriptParams[4],'\0');
    break;
  case 0x949:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar20 = (CPed *)0x0;
    }
    else {
      pCVar20 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CAudioEngine::AttachMissionAudioToPed(&AudioEngine,(char)ScriptParams[0] + 0xff,pCVar20);
    break;
  case 0x94a:
    CollectParameters(this,2);
    CPickups::UpdateMoneyPerDay(ScriptParams[0],(UInt16)ScriptParams[1]);
    break;
  case 0x94b:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar26 = (StorageType *)0x0;
    }
    else {
      pauVar26 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    pIVar19 = GetPointerToScriptVariable(this,'\x02');
    if (*(char **)(*pauVar26 + 0x970) == (char *)0x0) {
      IVar12 = '\0';
      *(undefined1 *)pIVar19 = 0;
      goto switchD_00506644_caseD_8fc;
    }
    strcpy((char *)pIVar19,*(char **)(*pauVar26 + 0x970));
    break;
  case 0x94c:
                    /* Begin: lexical_block_70 - Disjoint
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CVector vTemp@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    lVar23 = *(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x970);
    if (lVar23 != 0) {
      if (*(long *)(lVar23 + 0x38) == 0) {
                    /* Begin: inline void GetCentre(CEntryExit * this, CVector * c)
                       Begin: inline void GetCentre(CRect * this, float * x, float * y) */
        pIVar19 = (Int32 *)(lVar23 + 0x18);
        ScriptParams[0] = (Int32)((*(float *)(lVar23 + 8) + *(float *)(lVar23 + 0x10)) * 0.5);
        ScriptParams[1] = (Int32)((*(float *)(lVar23 + 0xc) + *(float *)(lVar23 + 0x14)) * 0.5);
        ScriptParams[3] = 0;
      }
      else {
        ScriptParams[0] = *(Int32 *)(lVar23 + 0x20);
        ScriptParams[1] = *(Int32 *)(lVar23 + 0x24);
        pIVar19 = (Int32 *)(lVar23 + 0x28);
        ScriptParams[3] = (Int32)((*(float *)(lVar23 + 0x2c) * 3.1415927) / 180.0);
      }
      ScriptParams[2] = *pIVar19;
    }
    IVar14 = 4;
    goto LAB_00507ec8;
  case 0x94d:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar20 = (CPed *)0x0;
    }
    else {
      pCVar20 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    LatestResult = CPed::GetPedTalking(pCVar20);
    goto LAB_00507f40;
  case 0x94e:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar20 = (CPed *)0x0;
    }
    else {
      pCVar20 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPed::DisablePedSpeech(pCVar20,(Int16)ScriptParams[1]);
    break;
  case 0x94f:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar20 = (CPed *)0x0;
    }
    else {
      pCVar20 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPed::EnablePedSpeech(pCVar20);
    break;
  case 0x950:
    CollectParameters(this,4);
    local_b0 = (RwReal)ScriptParams[2];
    DestCoors.super_RwV3d.y = (RwReal)ScriptParams[1];
    DestCoors.super_RwV3d.x = (RwReal)ScriptParams[0];
    DestCoors.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_b8 = (C2dEffect *)CONCAT44(ScriptParams[1],ScriptParams[0]);
    CGameLogic::SetUpSkip(DestCoors,(float)ScriptParams[3],false,(CVehicle *)0x0,false);
    break;
  case 0x951:
    CGameLogic::ClearSkip(false);
    break;
  case 0x952:
    CollectParameters(this,1);
    CAudioEngine::PreloadBeatTrack(&AudioEngine,(Int16)ScriptParams[0]);
    break;
  case 0x953:
    IVar12 = CAudioEngine::GetBeatTrackStatus(&AudioEngine);
    ScriptParams[0] = (Int32)IVar12;
    goto LAB_00507ec4;
  case 0x954:
    CAudioEngine::PlayPreloadedBeatTrack(&AudioEngine,'\0');
    break;
  case 0x955:
    CAudioEngine::StopBeatTrack(&AudioEngine);
    break;
  case 0x956:
    ScriptParams[0] = CStats::FindMaxNumberOfGroupMembers();
    goto LAB_00507ec4;
  case 0x957:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = '\0';
    uVar25 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) =
         uVar25 & 0xfff8000000000000 |
         uVar25 & 0x3ffffffffffff | (ulong)(ScriptParams[1] != 0) << 0x32;
    goto switchD_00506644_caseD_8fc;
  case 0x958:
  case 0x959:
  case 0x95a:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 PickUpType@[???]
                       Unresolved local var: int32 PickupIndex@[???] */
    CollectParameters(this,3);
    fVar28 = (float)ScriptParams[2];
    IVar8 = ScriptParams[1];
    IVar6 = ScriptParams[0];
    uVar4 = MI_PICKUP_CAMERA;
    local_9c = (float)ScriptParams[2];
    Coors.super_RwV3d.y = (RwReal)ScriptParams[1];
    Coors.super_RwV3d.x = (RwReal)ScriptParams[0];
    if (CurrCommand == 0x959) {
      pUVar21 = &MI_HORSESHOE;
      UVar13 = 0xf2;
LAB_00507b94:
      uVar4 = *pUVar21;
      CStats::IncrementStat(UVar13,1.0);
      Type = '\x03';
    }
    else {
      if (CurrCommand != 0x958) {
        pUVar21 = &MI_OYSTER;
        UVar13 = 0xf4;
        goto LAB_00507b94;
      }
      CStats::IncrementStat(0xe8,1.0);
      Type = '\x14';
    }
    if (fVar28 <= -100.0) {
      fVar28 = CWorld::FindGroundZForCoord((float)IVar6,(float)IVar8);
      fVar28 = fVar28 + 0.5;
      local_9c = fVar28;
    }
    Coors.super_RwV3d.z = fVar28;
    ScriptParams[0] = CPickups::GenerateNewOne(Coors,(uint)uVar4,Type,0,0,false,(char *)0x0);
    goto LAB_00507ec4;
  case 0x95b:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    LatestResult = (*(ulong *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x28
                              ) & 0x40004) == 0;
    goto LAB_00507f40;
  case 0x95c:
                    /* Begin: lexical_block_82
                       Unresolved local var: float r@[???]
                       Unresolved local var: float g@[???]
                       Unresolved local var: float b@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float size@[???]
                       Unresolved local var: float life@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???] */
    CollectParameters(this,0xc);
    local_b8 = (C2dEffect *)CONCAT44(ScriptParams[1],ScriptParams[0]);
    local_b0 = (RwReal)ScriptParams[2];
    local_a0 = (float)ScriptParams[5];
    local_a8._4_4_ = (RwReal)ScriptParams[4];
    local_a8._0_4_ = (RwReal)ScriptParams[3];
    FxPrtMult_c::FxPrtMult_c
              (&local_98,(float)ScriptParams[6],(float)ScriptParams[7],(float)ScriptParams[8],
               (float)ScriptParams[9],(float)ScriptParams[10],1.0,(float)ScriptParams[0xb]);
    FxSystem_c::AddParticle
              (g_fx.m_fxSysSmokeHuge,(RwV3d *)&local_b8,(RwV3d *)&local_a8,0.0,&local_98,-1.0,1.2,
               0.6,'\0');
    break;
  case 0x95d:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    LatestResult = (byte)(*(ulong *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                                    0x58c) >> 0x23) & 1;
LAB_00507f40:
    UpdateCompareFlag(this,LatestResult);
    break;
  case 0x95e:
                    /* Begin: lexical_block_85 - Disjoint
                       Unresolved local var: eDoors iDoor@[???]
                       Unresolved local var: uint32 nStatus@[???]
                       Unresolved local var: float fAngleRatio@[???] */
    CollectParameters(this,4);
    IVar8 = ScriptParams[2];
    IVar6 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_03 = (CAutomobile *)0x0;
    }
    else {
      this_03 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (5 < ScriptParams[1]) {
      if (-1 < ScriptParams[3]) {
        CDoor::Open(&this_03->ChassisDoor,(float)ScriptParams[3]);
      }
      IVar12 = '\0';
      (this_03->ChassisDoor).m_nDoorState = (uint8)IVar8;
      goto switchD_00506644_caseD_8fc;
    }
    if (-1 < ScriptParams[3]) {
      CDoor::Open(this_03->Door + (uint)ScriptParams[1],(float)ScriptParams[3]);
    }
    CDamageManager::SetDoorStatus(&this_03->Damage,IVar6,IVar8);
    CAutomobile::SetDoorDamage(this_03,IVar6,false);
    break;
  case 0x95f:
                    /* Begin: lexical_block_86 - Disjoint
                       Unresolved local var: eDoors iDoor@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar24 = (StorageType *)0x0;
    }
    else {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    puVar1 = *pauVar24 + (ulong)(uint)ScriptParams[1] * 0x18 + 0x770;
    if (5 < ScriptParams[1]) {
      puVar1 = *pauVar24 + 0x928;
    }
    ScriptParams[0] = *(Int32 *)(puVar1 + 0xc);
LAB_00507ec4:
    IVar14 = 1;
LAB_00507ec8:
    StoreParameters(this,IVar14);
    break;
  default:
    IVar12 = -1;
    goto switchD_00506644_caseD_8fc;
  }
  IVar12 = '\0';
switchD_00506644_caseD_8fc:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x506610` | **CALLOTHER** | `(unique, 0x1000054f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x506614` | **INT_ADD** | `(unique, 0x100016d8, 8)` | `(unique, 0x1000054f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x506614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x506614` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100016d8, 8)` | Type cast without changing bit representation |
| 4 | `0x50663c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x506644` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x506650` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 7 | `0x506650` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x506650` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x506650` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x506650` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x506650` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x506650` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x506650` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x506650` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x506650` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x506650` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x506650` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x506650` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x506650` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x506650` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x506650` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x506650` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x506650` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x506650` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x506650` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x506650` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x506650` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x506650` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x506650` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x506650` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x506650` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x506650` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x506650` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x506650` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x506650` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x506650` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x506650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x506650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x506650` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x506650` | **COPY** | `(unique, 0x1000161a, 2)` | `(ram, 0x986232, 2)` | Direct copy/assignment of a value |
| 48 | `0x506650` | **COPY** | `(unique, 0x1000161c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 49 | `0x506650` | **COPY** | `(unique, 0x1000162c, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 50 | `0x506650` | **COPY** | `(unique, 0x1000163c, 4)` | `(unique, 0x10001758, 4)` | Direct copy/assignment of a value |
| 51 | `0x506650` | **CAST** | `(unique, 0x10001758, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 52 | `0x50665c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x959, 4)` | Integer equality comparison (==) |
| 53 | `0x506660` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x1000175c, 4)` | Direct copy/assignment of a value |
| 54 | `0x506660` | **CAST** | `(unique, 0x1000175c, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 55 | `0x506664` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 56 | `0x506664` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001760, 4)` | Direct copy/assignment of a value |
| 57 | `0x506664` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10001764, 4)` | Direct copy/assignment of a value |
| 58 | `0x506664` | **CAST** | `(unique, 0x10001760, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 59 | `0x506664` | **CAST** | `(unique, 0x10001764, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 60 | `0x506670` | **CBRANCH** | `` | `(ram, 0x507b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x506674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x958, 4)` | Integer inequality comparison (!=) |
| 62 | `0x506678` | **CBRANCH** | `` | `(ram, 0x507b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x506690` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xe8, 2), (const, 0x3f800000, 4)` | Direct function call |
| 64 | `0x506690` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x506690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x506690` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x506690` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x506690` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x506690` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x506690` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x506690` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x506690` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x506690` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x506690` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x506690` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x506690` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x506690` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x506690` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x506690` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x506690` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x506690` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x506690` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x506690` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x506690` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x506690` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x506690` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x506690` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x506690` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x506690` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x506690` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x506690` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x506690` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x506690` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x506690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x506690` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x506690` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x506694` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 106 | `0x506698` | **BRANCH** | `` | `(ram, 0x507ba0, 1)` | Unconditional jump to target address |
| 107 | `0x50669c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 108 | `0x5066a0` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 109 | `0x5066ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 110 | `0x5066ac` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5066ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5066ac` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5066ac` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5066ac` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5066ac` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5066ac` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5066ac` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5066ac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5066ac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5066ac` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5066ac` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5066ac` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5066ac` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5066ac` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5066ac` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5066ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5066ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5066ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5066ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5066ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5066ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5066bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x5066c4` | **CALL** | `` | `(ram, 0x31e970, 8), (register, 0x108, 1)` | Direct function call |
| 153 | `0x5066c4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5066c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5066c4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5066c4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5066c4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5066c4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5066c4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5066c4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5066c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5066c4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5066c4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5066c4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5066c4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5066c4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5066c4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5066c4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5066c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5066c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5066c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5066c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5066c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5066c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5066c8` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 195 | `0x5066d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x5066d8` | **CBRANCH** | `` | `(ram, 0x507e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5066dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e990, 8), (unique, 0x10001b53, 8)` | Direct function call |
| 198 | `0x5066dc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5066dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5066dc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5066dc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5066dc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5066dc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5066dc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5066dc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5066dc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5066dc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5066dc` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5066dc` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5066dc` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5066dc` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5066dc` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5066dc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5066dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5066dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5066dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5066dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5066dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5066dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5066dc` | **CAST** | `(unique, 0x10001b53, 8)` | `(ram, 0x9d2520, 8)` | Type cast without changing bit representation |
| 240 | `0x5066e4` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 241 | `0x5066e8` | **BRANCH** | `` | `(ram, 0x507f3c, 1)` | Unconditional jump to target address |
| 242 | `0x5066f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 243 | `0x5066f4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5066f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5066f4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5066f4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5066f4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5066f4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5066f4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5066f4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5066f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5066f4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5066f4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5066f4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5066f4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5066f4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5066f4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5066f4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5066f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5066f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5066f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5066f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5066f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5066f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x506704` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 285 | `0x506704` | **CBRANCH** | `` | `(ram, 0x507bf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x506714` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b4e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x506714` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x506714` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x506714` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x506714` | **CAST** | `(unique, 0x10001b4e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 291 | `0x506718` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x506718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x50671c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x50671c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 295 | `0x506720` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 296 | `0x506720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 297 | `0x506720` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x506724` | **CBRANCH** | `` | `(ram, 0x507bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x506728` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b56, 8)` | Load value from memory address |
| 300 | `0x506728` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x506730` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x506734` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 303 | `0x506734` | **CBRANCH** | `` | `(ram, 0x507bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x506744` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x506744` | **PTRADD** | `(unique, 0x1000110f, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x506744` | **PTRSUB** | `(unique, 0x10001117, 8)` | `(unique, 0x1000110f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x506744` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001117, 8), (const, 0x1ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x506748` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise OR |
| 309 | `0x50674c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| 310 | `0x506750` | **CBRANCH** | `` | `(ram, 0x507f30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x506750` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x10001b52, 1)` | Sign-extend integer to a larger bit-width |
| 312 | `0x506750` | **CAST** | `(unique, 0x10001b52, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 313 | `0x506754` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b910, 8), (register, 0x4000, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 314 | `0x506754` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x506754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x506754` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x506754` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x506754` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x506754` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x506754` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x506754` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x506754` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x506754` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x506754` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x506754` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x506754` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x506754` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x506754` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x506754` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x506754` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x506754` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x506754` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x506754` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x506754` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x506754` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x506754` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x506754` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x506754` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x506754` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x506754` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x506754` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x506754` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x506754` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x506754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x506754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x506754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x50675c` | **BRANCH** | `` | `(ram, 0x507f3c, 1)` | Unconditional jump to target address |
| 356 | `0x506768` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 357 | `0x506768` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x506768` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x506768` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x506768` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x506768` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x506768` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x506768` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x506768` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x506768` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x506768` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x506768` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x506768` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x506768` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x506768` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x506768` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x506768` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x506768` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x506768` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x506768` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x506768` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x506768` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x506768` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x506768` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x506768` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x506768` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x506768` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x506768` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x506768` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x506768` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x506768` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x506768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x506768` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x506768` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x506778` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 399 | `0x506778` | **CBRANCH** | `` | `(ram, 0x507f44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x506788` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b4a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x506788` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x506788` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x506788` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x506788` | **CAST** | `(unique, 0x10001b4a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 405 | `0x50678c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x50678c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x506790` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x506790` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x506794` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 410 | `0x506794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 411 | `0x506794` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x506798` | **CBRANCH** | `` | `(ram, 0x507f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x50679c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b66, 8)` | Load value from memory address |
| 414 | `0x50679c` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5067a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 416 | `0x5067a8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x5067ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 418 | `0x5067ac` | **CBRANCH** | `` | `(ram, 0x507f48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 419 | `0x5067bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 420 | `0x5067bc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5067bc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5067bc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5067bc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5067bc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5067bc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5067bc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5067bc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5067bc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5067bc` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5067bc` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5067bc` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5067bc` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5067bc` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5067bc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5067bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5067bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5067bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5067bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5067bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5067bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5067bc` | **PTRADD** | `(unique, 0x10001137, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x5067bc` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x10001137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5067bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000113f, 8), (const, 0x1ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x5067c0` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 456 | `0x5067cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 457 | `0x5067cc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5067cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5067cc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5067cc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5067cc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5067cc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5067cc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5067cc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5067cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5067cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5067cc` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5067cc` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5067cc` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5067cc` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5067cc` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5067cc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5067cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5067cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5067cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5067cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5067cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5067cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5067dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 499 | `0x5067e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 500 | `0x5067e4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5067e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5067e4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5067e4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5067e4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5067e4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5067e4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5067e4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5067e4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5067e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5067e4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5067e4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5067e4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5067e4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5067e4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5067e4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5067e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5067e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5067e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5067e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5067e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5067e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5067ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 542 | `0x5067f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 543 | `0x5067f0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5067f0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5067f0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5067f0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5067f0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5067f0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5067f0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5067f0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5067f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5067f0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5067f0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5067f0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5067f0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5067f0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5067f0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5067f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5067f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5067f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5067f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5067f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5067f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5067f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x132, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5067f4` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 577 | `0x506800` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 578 | `0x506800` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x506800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x506800` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x506800` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x506800` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x506800` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x506800` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x506800` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x506800` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x506800` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x506800` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x506800` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x506800` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x506800` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x506800` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x506800` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x506800` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x506800` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x506800` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x506800` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x506800` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x506800` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x506800` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x506800` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x506800` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x506800` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x506800` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x506800` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x506800` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x506800` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x506800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x506800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x506800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x50681c` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000b36, 8), (register, 0x4008, 1)` | Direct function call |
| 620 | `0x50681c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 621 | `0x50681c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x50681c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x50681c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x50681c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x50681c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x50681c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x50681c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x50681c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x50681c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x50681c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x50681c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x50681c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x50681c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x50681c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x50681c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x50681c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x50681c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x50681c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x50681c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x50681c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x50681c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x50681c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x50681c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x50681c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x50681c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x50681c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x50681c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x50681c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x50681c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x50681c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x50681c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x50681c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x50681c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x50681c` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x506820` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 664 | `0x506824` | **SUBPIECE** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x506828` | **SUBPIECE** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 666 | `0x50682c` | **SUBPIECE** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 667 | `0x506830` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 668 | `0x506834` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff68, 1)` | Zero-extend integer to a larger bit-width |
| 669 | `0x506834` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff69, 1)` | Zero-extend integer to a larger bit-width |
| 670 | `0x506838` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff6a, 1)` | Zero-extend integer to a larger bit-width |
| 671 | `0x506838` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff6b, 1)` | Zero-extend integer to a larger bit-width |
| 672 | `0x50683c` | **BRANCH** | `` | `(ram, 0x507ec8, 1)` | Unconditional jump to target address |
| 673 | `0x506848` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 674 | `0x506848` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x506848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x506848` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x506848` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x506848` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x506848` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x506848` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x506848` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x506848` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x506848` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x506848` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x506848` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x506848` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x506848` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x506848` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x506848` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x506848` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x506848` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x506848` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x506848` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x506848` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x506848` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x506848` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x506848` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x506848` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x506848` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x506848` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x506848` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x506848` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x506848` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x506848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x506848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x506848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x506858` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 716 | `0x506858` | **CBRANCH** | `` | `(ram, 0x507c04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 717 | `0x506864` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b36, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 718 | `0x506864` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 719 | `0x506864` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 720 | `0x506864` | **CAST** | `(unique, 0x10001b36, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 721 | `0x50686c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 722 | `0x50686c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x506870` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x506870` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 725 | `0x506874` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 726 | `0x506874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 727 | `0x506874` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 728 | `0x506878` | **CBRANCH** | `` | `(ram, 0x507c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 729 | `0x50687c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 730 | `0x50687c` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x506884` | **PTRADD** | `(unique, 0x10001b3a, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x506884` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001b3a, 8)` | Type cast without changing bit representation |
| 733 | `0x506890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 734 | `0x506890` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x506890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b86, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x506894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000155a, 8)` | Load value from memory address |
| 737 | `0x506894` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x506894` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x10000b96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x506894` | **PTRSUB** | `(unique, 0x1000150a, 8)` | `(unique, 0x1000115f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x506894` | **PTRSUB** | `(unique, 0x1000155a, 8)` | `(unique, 0x1000150a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x506898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001167, 8), (const, 0x0, 4)` | Store value to memory address |
| 742 | `0x506898` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x506898` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x506898` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x506898` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x506898` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x506898` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x506898` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x506898` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x506898` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x506898` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x506898` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x506898` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x506898` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x506898` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x506898` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x506898` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x506898` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x506898` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x506898` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x506898` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x506898` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x506898` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x506898` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x506898` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x506898` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x506898` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x506898` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x506898` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x506898` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x506898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x506898` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x506898` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x506898` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x506898` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x506898` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x10000bae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x506898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9e, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x50689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 779 | `0x50689c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x50689c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x50689c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x50689c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x50689c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x50689c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x50689c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x50689c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x50689c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x50689c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x50689c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x50689c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x50689c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x50689c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x50689c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50689c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50689c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50689c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50689c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x50689c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x50689c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50689c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50689c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50689c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x50689c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x50689c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x50689c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x50689c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x50689c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x50689c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x50689c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x50689c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x50689c` | **PTRSUB** | `(unique, 0x100015ca, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x50689c` | **PTRSUB** | `(unique, 0x100015d2, 8)` | `(unique, 0x100015ca, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x50689c` | **PTRSUB** | `(unique, 0x100015da, 8)` | `(unique, 0x100015d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x50689c` | **PTRSUB** | `(unique, 0x100015e2, 8)` | `(unique, 0x100015da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x50689c` | **PTRSUB** | `(unique, 0x100015ea, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x50689c` | **PTRSUB** | `(unique, 0x100015f2, 8)` | `(unique, 0x100015ea, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x50689c` | **PTRSUB** | `(unique, 0x100015fa, 8)` | `(unique, 0x100015f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x50689c` | **PTRSUB** | `(unique, 0x10001602, 8)` | `(unique, 0x100015fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x50689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001602, 8), (const, 0x0, 4)` | Store value to memory address |
| 820 | `0x5068a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001b42, 4), (const, 0xfffffff3, 4)` | Bitwise AND |
| 821 | `0x5068a0` | **CAST** | `(unique, 0x10001b42, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 822 | `0x5068a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001b46, 4)` | Store value to memory address |
| 823 | `0x5068a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5068a4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5068a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5068a4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5068a4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5068a4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5068a4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5068a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5068a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5068a4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5068a4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5068a4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5068a4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5068a4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5068a4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5068a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5068a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5068a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5068a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5068a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5068a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5068a4` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x5068a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc6, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5068a4` | **CAST** | `(unique, 0x10001b46, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 858 | `0x5068a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 859 | `0x5068a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x5068b0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008c1, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 861 | `0x5068b0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5068b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5068b0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5068b0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5068b0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5068b0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5068b0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5068b0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5068b0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5068b0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5068b0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5068b0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5068b0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5068b0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5068b0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5068b0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5068b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5068b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5068b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5068b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5068b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5068b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5068b4` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 903 | `0x5068c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 904 | `0x5068c0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5068c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5068c0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5068c0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5068c0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5068c0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5068c0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5068c0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5068c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5068c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5068c0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5068c0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5068c0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5068c0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5068c0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5068c0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5068c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5068c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5068c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5068c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5068c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5068c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5068d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 946 | `0x5068e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd6, 8)` | Load value from memory address |
| 947 | `0x5068e0` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x5068e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b2a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 949 | `0x5068e8` | **CAST** | `(unique, 0x10001b2a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 950 | `0x5068ec` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 951 | `0x5068f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b2e, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 952 | `0x5068f0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5068f0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5068f0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5068f0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5068f0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5068f0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5068f0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5068f0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5068f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5068f0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5068f0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5068f0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5068f0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5068f0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5068f0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5068f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5068f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5068f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5068f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5068f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5068f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x108b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5068f0` | **PTRADD** | `(unique, 0x10001197, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x5068f0` | **PTRSUB** | `(unique, 0x1000119f, 8)` | `(unique, 0x10001197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5068f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000119f, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x5068f0` | **CAST** | `(unique, 0x10001b2e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 988 | `0x5068f4` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 989 | `0x506900` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 990 | `0x506900` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x506900` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x506900` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x506900` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x506900` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x506900` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x506900` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x506900` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x506900` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x506900` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x506900` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x506900` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x506900` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x506900` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x506900` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x506900` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x506900` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x506900` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x506900` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x506900` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x506900` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x506900` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x506900` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x506900` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x506900` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x506900` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x506900` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x506900` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x506900` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x506900` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x506900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x506900` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x506900` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x50691c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bde, 8)` | Load value from memory address |
| 1032 | `0x50691c` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x506924` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b1e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1034 | `0x506924` | **CAST** | `(unique, 0x10001b1e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1035 | `0x506928` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1036 | `0x50692c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b22, 8)` | Load value from memory address |
| 1037 | `0x50692c` | **PTRADD** | `(unique, 0x100011b7, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1038 | `0x50692c` | **PTRSUB** | `(unique, 0x100011bf, 8)` | `(unique, 0x100011b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x50692c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011bf, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x50692c` | **CAST** | `(unique, 0x10001b22, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1041 | `0x506934` | **BRANCH** | `` | `(ram, 0x507ec4, 1)` | Unconditional jump to target address |
| 1042 | `0x506940` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1043 | `0x506940` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x506940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x506940` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x506940` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x506940` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x506940` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x506940` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x506940` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x506940` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x506940` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x506940` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x506940` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x506940` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x506940` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x506940` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x506940` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x506940` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x506940` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x506940` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x506940` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x506940` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x506940` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x506940` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x506940` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x506940` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x506940` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x506940` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x506940` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x506940` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x506940` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x506940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x506940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x506940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x506954` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1085 | `0x506960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be6, 8)` | Load value from memory address |
| 1086 | `0x506960` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x506968` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b12, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1088 | `0x506968` | **CAST** | `(unique, 0x10001b12, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1089 | `0x50696c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1090 | `0x506970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b16, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 1091 | `0x506970` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x506970` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x506970` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x506970` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x506970` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x506970` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x506970` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x506970` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x506970` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x506970` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x506970` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x506970` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x506970` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x506970` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x506970` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x506970` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x506970` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x506970` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x506970` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x506970` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x506970` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x506970` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x506970` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x506970` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x506970` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x506970` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x506970` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x506970` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x506970` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x506970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x506970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x506970` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x506970` | **PTRADD** | `(unique, 0x100011d7, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x506970` | **PTRSUB** | `(unique, 0x100011df, 8)` | `(unique, 0x100011d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x506970` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011df, 8), (const, 0xb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x506970` | **CAST** | `(unique, 0x10001b16, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1127 | `0x506974` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 1128 | `0x506980` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1129 | `0x506980` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x506980` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x506980` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x506980` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x506980` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x506980` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x506980` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x506980` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x506980` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x506980` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x506980` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x506980` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x506980` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x506980` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x506980` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x506980` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x506980` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x506980` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x506980` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x506980` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x506980` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x506980` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x506980` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x506980` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x506980` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x506980` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x506980` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x506980` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x506980` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x506980` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x506980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x506980` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x506980` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1010, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x50699c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bee, 8)` | Load value from memory address |
| 1171 | `0x50699c` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x5069a4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b06, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1173 | `0x5069a4` | **CAST** | `(unique, 0x10001b06, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1174 | `0x5069a8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1175 | `0x5069ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b0a, 8)` | Load value from memory address |
| 1176 | `0x5069ac` | **PTRADD** | `(unique, 0x100011f7, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x5069ac` | **PTRSUB** | `(unique, 0x100011ff, 8)` | `(unique, 0x100011f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x5069ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011ff, 8), (const, 0xb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1179 | `0x5069ac` | **CAST** | `(unique, 0x10001b0a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1180 | `0x5069b4` | **BRANCH** | `` | `(ram, 0x507ec4, 1)` | Unconditional jump to target address |
| 1181 | `0x5069b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x5069c4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001af6, 8), (...` | Direct function call |
| 1183 | `0x5069c4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5069c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5069c4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5069c4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5069c4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5069c4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5069c4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5069c4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5069c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5069c4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5069c4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5069c4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5069c4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5069c4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5069c4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5069c4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5069c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5069c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5069c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5069c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5069c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5069c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5069c4` | **CAST** | `(unique, 0x10001af6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1225 | `0x5069c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5069d0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x327e70, 8), (unique, 0x10001afe, 8), (const, 0x2, 4)` | Direct function call |
| 1227 | `0x5069d0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5069d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5069d0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5069d0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5069d0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5069d0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5069d0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5069d0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5069d0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5069d0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5069d0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5069d0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5069d0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5069d0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5069d0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5069d0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5069d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5069d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5069d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5069d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5069d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5069d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5069d0` | **CAST** | `(unique, 0x10001afe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1269 | `0x5069d4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1270 | `0x5069d8` | **CALL** | `` | `(ram, 0x3314a0, 8), (unique, 0x7cb00, 4)` | Direct function call |
| 1271 | `0x5069d8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5069d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5069d8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5069d8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5069d8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5069d8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5069d8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5069d8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5069d8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5069d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5069d8` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5069d8` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5069d8` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5069d8` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5069d8` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5069d8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5069d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5069d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5069d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5069d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5069d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5069d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5069dc` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 1313 | `0x5069e0` | **CALL** | `` | `(ram, 0x329960, 8)` | Direct function call |
| 1314 | `0x5069e0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5069e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5069e0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5069e0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5069e0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5069e0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5069e0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5069e0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5069e0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5069e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5069e0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5069e0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5069e0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5069e0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5069e0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5069e0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5069e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5069e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5069e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5069e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5069e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5069e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5069e4` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 1356 | `0x5069f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1357 | `0x5069f0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5069f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5069f0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5069f0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5069f0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5069f0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5069f0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5069f0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5069f0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5069f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5069f0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5069f0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5069f0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5069f0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5069f0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5069f0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5069f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5069f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5069f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5069f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5069f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5069f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x506a00` | **CALL** | `` | `(ram, 0x3198f0, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1399 | `0x506a00` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1400 | `0x506a00` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1401 | `0x506a00` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x506a00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x506a00` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x506a00` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x506a00` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x506a00` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x506a00` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x506a00` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x506a00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x506a00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x506a00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x506a00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x506a00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x506a00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x506a00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x506a00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x506a00` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x506a00` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x506a00` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x506a00` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x506a00` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x506a00` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x506a00` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x506a00` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x506a00` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x506a00` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x506a00` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x506a00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x506a00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x506a00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x506a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x506a00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x506a00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x506a04` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 1443 | `0x506a10` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1444 | `0x506a10` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x506a10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x506a10` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x506a10` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x506a10` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x506a10` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x506a10` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x506a10` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x506a10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x506a10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x506a10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x506a10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x506a10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x506a10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x506a10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x506a10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x506a10` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x506a10` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x506a10` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x506a10` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x506a10` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x506a10` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x506a10` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x506a10` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x506a10` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x506a10` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x506a10` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x506a10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x506a10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x506a10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x506a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x506a10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x506a10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x506a28` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x10000986, 8), (register, 0x4008, 2)` | Direct function call |
| 1486 | `0x506a28` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1487 | `0x506a28` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x506a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x506a28` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x506a28` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x506a28` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x506a28` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x506a28` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x506a28` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x506a28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x506a28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x506a28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x506a28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x506a28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x506a28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x506a28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x506a28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x506a28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x506a28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x506a28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x506a28` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x506a28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x506a28` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x506a28` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x506a28` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x506a28` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x506a28` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x506a28` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x506a28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x506a28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x506a28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x506a28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x506a28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x506a28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x506a28` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x506a2c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1530 | `0x506a34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7cb00, 4), (const, 0x6676, 4)` | Integer addition |
| 1531 | `0x506a3c` | **CALL** | `` | `(ram, 0x320d80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 1532 | `0x506a3c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x506a3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x506a3c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x506a3c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x506a3c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x506a3c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x506a3c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x506a3c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x7cb00, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x506a3c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x506a3c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x506a3c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x506a3c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x506a3c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x506a3c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x506a3c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x506a3c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x506a3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x506a3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x506a3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x506a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x506a3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x506a3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x506a40` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 1574 | `0x506a4c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1575 | `0x506a4c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x506a4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x506a4c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x506a4c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x506a4c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x506a4c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x506a4c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x506a4c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x506a4c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x506a4c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x506a4c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x506a4c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x506a4c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x506a4c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x506a4c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x506a4c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x506a4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x506a4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x506a4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x506a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x506a4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x506a4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x506a64` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x1000098e, 8), (register, 0x4008, 2)` | Direct function call |
| 1617 | `0x506a64` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1618 | `0x506a64` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x506a64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x506a64` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x506a64` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x506a64` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x506a64` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x506a64` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x506a64` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x506a64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x506a64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x506a64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x506a64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x506a64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x506a64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x506a64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x506a64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x506a64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x506a64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x506a64` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x506a64` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x506a64` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x506a64` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x506a64` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x506a64` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x506a64` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x506a64` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x506a64` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x506a64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x506a64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x506a64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x506a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x506a64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x506a64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x506a64` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x506a68` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1661 | `0x506a70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7cb00, 4), (const, 0x6676, 4)` | Integer addition |
| 1662 | `0x506a78` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 1663 | `0x506a78` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x506a78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x506a78` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x506a78` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x506a78` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x506a78` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x506a78` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x506a78` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x506a78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x7cb00, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x506a78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x506a78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x506a78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x506a78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x506a78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x506a78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x506a78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x506a78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x506a78` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x506a78` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x506a78` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x506a78` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x506a78` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x506a78` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x506a78` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x506a78` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x506a78` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x506a78` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x506a78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x506a78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x506a78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x506a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x506a78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x506a78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x506a7c` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 1705 | `0x506a88` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1706 | `0x506a88` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x506a88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x506a88` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x506a88` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x506a88` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x506a88` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x506a88` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x506a88` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x506a88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x506a88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x506a88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x506a88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x506a88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x506a88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x506a88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x506a88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x506a88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x506a88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x506a88` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x506a88` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x506a88` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x506a88` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x506a88` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x506a88` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x506a88` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x506a88` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x506a88` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x506a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x506a88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x506a88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x506a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x506a88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x506a88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x506ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1748 | `0x506ab8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1749 | `0x506ac0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1750 | `0x506ac8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1751 | `0x506acc` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 1752 | `0x506ad8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1753 | `0x506ad8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x506ad8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x506ad8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x506ad8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x506ad8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x506ad8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x506ad8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x506ad8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x506ad8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x506ad8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x506ad8` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x506ad8` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x506ad8` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x506ad8` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x506ad8` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x506ad8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x506ad8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x506ad8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x506ad8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x506ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x506ad8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x506ad8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x506af4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x10000996, 8), (register, 0x4008, 2)` | Direct function call |
| 1795 | `0x506af4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1796 | `0x506af4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x506af4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x506af4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x506af4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x506af4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x506af4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x506af4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x506af4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x506af4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x506af4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x506af4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x506af4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x506af4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x506af4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x506af4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x506af4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x506af4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x506af4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x506af4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x506af4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x506af4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x506af4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x506af4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x506af4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x506af4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x506af4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x506af4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x506af4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x506af4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x506af4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x506af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x506af4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x506af4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x506af4` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x506af8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1839 | `0x506b04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326f50, 8), (unique, 0x1000099e, 8), (unique, 0x7cb00, 4)` | Direct function call |
| 1840 | `0x506b04` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x506b04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x506b04` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x506b04` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x506b04` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x506b04` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x506b04` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x506b04` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x506b04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x7cb00, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x506b04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x506b04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x506b04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x506b04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x506b04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x506b04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x506b04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x506b04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x506b04` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x506b04` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x506b04` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x506b04` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x506b04` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x506b04` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x506b04` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x506b04` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x506b04` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x506b04` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x506b04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x506b04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x506b04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x506b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x506b04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x506b04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x506b04` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x506b10` | **CALL** | `` | `(ram, 0x31ab20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1883 | `0x506b10` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x506b10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x506b10` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x506b10` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x506b10` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x506b10` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x506b10` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x506b10` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x506b10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x506b10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x506b10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x506b10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x506b10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x506b10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x506b10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x506b10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x506b10` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x506b10` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x506b10` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x506b10` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x506b10` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x506b10` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x506b10` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x506b10` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x506b10` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x506b10` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x506b10` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x506b10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x506b10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x506b10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x506b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x506b10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x506b10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x506b14` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 1925 | `0x506b18` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1926 | `0x506b1c` | **BRANCH** | `` | `(ram, 0x507450, 1)` | Unconditional jump to target address |
| 1927 | `0x506b20` | **CALL** | `` | `(ram, 0x324d40, 8)` | Direct function call |
| 1928 | `0x506b20` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x506b20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x506b20` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x506b20` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x506b20` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x506b20` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x506b20` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x506b20` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x506b20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x506b20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x506b20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x506b20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x506b20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x506b20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x506b20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x506b20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x506b20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x506b20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x506b20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x506b20` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x506b20` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x506b20` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x506b20` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x506b20` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x506b20` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x506b20` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x506b20` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x506b20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x506b20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x506b20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x506b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x506b20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x506b20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x506b24` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 1970 | `0x506b30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1971 | `0x506b30` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x506b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x506b30` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x506b30` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x506b30` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x506b30` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x506b30` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x506b30` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x506b30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x506b30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x506b30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x506b30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x506b30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x506b30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x506b30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x506b30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x506b30` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x506b30` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x506b30` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x506b30` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x506b30` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x506b30` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x506b30` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x506b30` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x506b30` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x506b30` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x506b30` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x506b30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x506b30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x506b30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x506b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x506b30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x506b30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x506b44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2013 | `0x506b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c06, 8)` | Load value from memory address |
| 2014 | `0x506b50` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x506b58` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001ae2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2016 | `0x506b58` | **CAST** | `(unique, 0x10001ae2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2017 | `0x506b5c` | **INT_ZEXT** | `(unique, 0x1000122f, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2018 | `0x506b5c` | **INT_ZEXT** | `(unique, 0x10001237, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2019 | `0x506b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ae6, 8)` | Load value from memory address |
| 2020 | `0x506b60` | **PTRADD** | `(unique, 0x1000123f, 8)` | `(register, 0x4040, 8), (unique, 0x1000122f, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2021 | `0x506b60` | **PTRSUB** | `(unique, 0x10001247, 8)` | `(unique, 0x1000123f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x506b60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001247, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2023 | `0x506b60` | **CAST** | `(unique, 0x10001ae6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2024 | `0x506b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2025 | `0x506b68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 2026 | `0x506b6c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40000, 4)` | Bitwise OR |
| 2027 | `0x506b70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2028 | `0x506b70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001654, 4), (unique, 0x10001658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x506b70` | **COPY** | `(unique, 0x10001654, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 2030 | `0x506b70` | **COPY** | `(unique, 0x10001658, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 2031 | `0x506b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aee, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 2032 | `0x506b74` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x506b74` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x506b74` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x506b74` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x506b74` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x506b74` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x506b74` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x506b74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x506b74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x506b74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x506b74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x506b74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x506b74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x506b74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x506b74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x506b74` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x506b74` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x506b74` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x506b74` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x506b74` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x506b74` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x506b74` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x506b74` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x506b74` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x506b74` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x506b74` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x506b74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x506b74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x506b74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x506b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x506b74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x506b74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x506b74` | **PTRADD** | `(unique, 0x10001257, 8)` | `(register, 0x4040, 8), (unique, 0x10001237, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2065 | `0x506b74` | **PTRSUB** | `(unique, 0x1000125f, 8)` | `(unique, 0x10001257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x506b74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000125f, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2067 | `0x506b74` | **CAST** | `(unique, 0x10001aee, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2068 | `0x506b78` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 2069 | `0x506b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x506b88` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001ad2, 8), (...` | Direct function call |
| 2071 | `0x506b88` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x506b88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x506b88` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x506b88` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x506b88` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x506b88` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x506b88` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x506b88` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x506b88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x506b88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x506b88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x506b88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x506b88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x506b88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x506b88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x506b88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x506b88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x506b88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x506b88` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x506b88` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x506b88` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x506b88` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x506b88` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x506b88` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x506b88` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x506b88` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x506b88` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x506b88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x506b88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x506b88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x506b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x506b88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x506b88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x506b88` | **CAST** | `(unique, 0x10001ad2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2113 | `0x506b94` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2114 | `0x506b94` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x506b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x506b94` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x506b94` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x506b94` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x506b94` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x506b94` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x506b94` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x506b94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x506b94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x506b94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x506b94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x506b94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x506b94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x506b94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x506b94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x506b94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x506b94` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x506b94` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x506b94` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x506b94` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x506b94` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x506b94` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x506b94` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x506b94` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x506b94` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x506b94` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x506b94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x506b94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x506b94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x506b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x506b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x506b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x506ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x506ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2157 | `0x506bb0` | **CALL** | `` | `(ram, 0x331730, 8), (unique, 0x10001ada, 8), (register, 0x108, 1)` | Direct function call |
| 2158 | `0x506bb0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x506bb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x506bb0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x506bb0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x506bb0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x506bb0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x506bb0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x506bb0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x506bb0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x506bb0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x506bb0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x506bb0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x506bb0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x506bb0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x506bb0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x506bb0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x506bb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x506bb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x506bb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x506bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x506bb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x506bb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x506bb0` | **CAST** | `(unique, 0x10001ada, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2200 | `0x506bb4` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 2201 | `0x506bc0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2202 | `0x506bc0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x506bc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x506bc0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x506bc0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x506bc0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x506bc0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x506bc0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x506bc0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x506bc0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x506bc0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x506bc0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x506bc0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x506bc0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x506bc0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x506bc0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x506bc0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x506bc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x506bc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x506bc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x506bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x506bc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x506bc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x506bd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2244 | `0x506bd0` | **CBRANCH** | `` | `(ram, 0x507c18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2245 | `0x506bdc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001abe, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2246 | `0x506bdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2247 | `0x506bdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2248 | `0x506bdc` | **CAST** | `(unique, 0x10001abe, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2249 | `0x506be4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2250 | `0x506be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x506be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2252 | `0x506be8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2253 | `0x506bec` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2254 | `0x506bec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2255 | `0x506bec` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2256 | `0x506bf0` | **CBRANCH** | `` | `(ram, 0x507c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2257 | `0x506bf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c26, 8)` | Load value from memory address |
| 2258 | `0x506bf4` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x506bfc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2260 | `0x506c00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ac2, 8)` | Load value from memory address |
| 2261 | `0x506c00` | **PTRSUB** | `(unique, 0x10001277, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x506c00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001277, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2263 | `0x506c00` | **CAST** | `(unique, 0x10001ac2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2264 | `0x506c04` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4050, 8), (const, 0x29, 4)` | Unsigned (logical) right bit shift |
| 2265 | `0x506c04` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 2266 | `0x506c04` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2267 | `0x506c04` | **CBRANCH** | `` | `(ram, 0x507c24, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 2268 | `0x506c04` | **COPY** | `(unique, 0x1000166c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2269 | `0x506c04` | **COPY** | `(unique, 0x1000167c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2270 | `0x506c08` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 2271 | `0x506c08` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x506c08` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000167c, 8), (unique, 0x10001674, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x506c0c` | **BRANCH** | `` | `(ram, 0x507c34, 1)` | Unconditional jump to target address |
| 2274 | `0x506c18` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2275 | `0x506c18` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x506c18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x506c18` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x506c18` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x506c18` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x506c18` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x506c18` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x506c18` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x506c18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x506c18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x506c18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x506c18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x506c18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x506c18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x506c18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x506c18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x506c18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x506c18` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x506c18` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x506c18` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x506c18` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x506c18` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x506c18` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x506c18` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x506c18` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x506c18` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x506c18` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x506c18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x506c18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x506c18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x506c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x506c18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x506c18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x506c2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2317 | `0x506c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c2e, 8)` | Load value from memory address |
| 2318 | `0x506c38` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x506c40` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001aaa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2320 | `0x506c40` | **CAST** | `(unique, 0x10001aaa, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2321 | `0x506c44` | **INT_ZEXT** | `(unique, 0x100012a7, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2322 | `0x506c44` | **INT_ZEXT** | `(unique, 0x100012af, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2323 | `0x506c48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aae, 8)` | Load value from memory address |
| 2324 | `0x506c48` | **PTRADD** | `(unique, 0x100012b7, 8)` | `(register, 0x4040, 8), (unique, 0x100012a7, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2325 | `0x506c48` | **PTRSUB** | `(unique, 0x100012bf, 8)` | `(unique, 0x100012b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x506c48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100012bf, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2327 | `0x506c48` | **CAST** | `(unique, 0x10001aae, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2328 | `0x506c4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2329 | `0x506c50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2330 | `0x506c54` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Left bit shift |
| 2331 | `0x506c54` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffff80, 8)` | Bitwise AND |
| 2332 | `0x506c54` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000719, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 2333 | `0x506c54` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 2334 | `0x506c54` | **INT_AND** | `(unique, 0x10000719, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 2335 | `0x506c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab6, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2336 | `0x506c58` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x506c58` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x506c58` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x506c58` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x506c58` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x506c58` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x506c58` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x506c58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x506c58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x506c58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x506c58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x506c58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x506c58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x506c58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x506c58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x506c58` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x506c58` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x506c58` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x506c58` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x506c58` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x506c58` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x506c58` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x506c58` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x506c58` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x506c58` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x506c58` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x506c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x506c58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x506c58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x506c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x506c58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x506c58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x506c58` | **PTRADD** | `(unique, 0x100012cf, 8)` | `(register, 0x4040, 8), (unique, 0x100012af, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x506c58` | **PTRSUB** | `(unique, 0x100012d7, 8)` | `(unique, 0x100012cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x506c58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100012d7, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2371 | `0x506c58` | **CAST** | `(unique, 0x10001ab6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2372 | `0x506c5c` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 2373 | `0x506c68` | **CALL** | `` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 2374 | `0x506c68` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x506c68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x506c68` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x506c68` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x506c68` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x506c68` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x506c68` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x506c68` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x506c68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x506c68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x506c68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x506c68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x506c68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x506c68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x506c68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x506c68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x506c68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x506c68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x506c68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x506c68` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x506c68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x506c68` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x506c68` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x506c68` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x506c68` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x506c68` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x506c68` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x506c68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x506c68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x506c68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x506c68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x506c68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x506c68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x506c6c` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 2416 | `0x506c78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2417 | `0x506c78` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x506c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x506c78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x506c78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x506c78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x506c78` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x506c78` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x506c78` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x506c78` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x506c78` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x506c78` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x506c78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x506c78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x506c78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x506c78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x506c78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x506c78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x506c78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x506c78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x506c78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x506c78` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x506c78` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x506c78` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x506c78` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x506c78` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x506c78` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x506c78` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x506c78` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x506c78` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x506c78` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x506c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x506c78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x506c78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x506c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x506c78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x506c78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x506c78` | **COPY** | `(unique, 0x10001620, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2454 | `0x506c78` | **COPY** | `(unique, 0x10001630, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2455 | `0x506c78` | **COPY** | `(unique, 0x10001648, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2456 | `0x506c78` | **COPY** | `(unique, 0x10001650, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2457 | `0x506c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x506c90` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001a6a, 4)` | Direct copy/assignment of a value |
| 2459 | `0x506c90` | **CAST** | `(unique, 0x10001a6a, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2460 | `0x506ca4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001a6e, 8), (...` | Direct function call |
| 2461 | `0x506ca4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x506ca4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x506ca4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x506ca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x506ca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x506ca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x506ca4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x506ca4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x506ca4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x506ca4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x506ca4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x506ca4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x506ca4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x506ca4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x506ca4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x506ca4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x506ca4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x506ca4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x506ca4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x506ca4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x506ca4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x506ca4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x506ca4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x506ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x506ca4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x506ca4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x506ca4` | **CAST** | `(unique, 0x10001a6e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2499 | `0x506cac` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 2500 | `0x506cac` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10001a76, 4)` | Direct copy/assignment of a value |
| 2501 | `0x506cac` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001a7a, 4)` | Direct copy/assignment of a value |
| 2502 | `0x506cac` | **CAST** | `(unique, 0x10001a76, 4)` | `(unique, 0x10001630, 4)` | Type cast without changing bit representation |
| 2503 | `0x506cac` | **CAST** | `(unique, 0x10001a7a, 4)` | `(unique, 0x10001620, 4)` | Type cast without changing bit representation |
| 2504 | `0x506cb4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 2505 | `0x506cb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10001650, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2506 | `0x506cb8` | **CBRANCH** | `` | `(ram, 0x507e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2507 | `0x506cbc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001650, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2508 | `0x506cbc` | **CBRANCH** | `` | `(ram, 0x507e30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2509 | `0x506cc8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x10001650, 4)` | Two's complement negation (unary minus) |
| 2510 | `0x506cd0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 2511 | `0x506cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2512 | `0x506cd4` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 2513 | `0x506cd4` | **PTRADD** | `(unique, 0x10000ede, 8)` | `(unique, 0x100009ce, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2514 | `0x506cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ede, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x506cd8` | **BRANCH** | `` | `(ram, 0x507e30, 1)` | Unconditional jump to target address |
| 2516 | `0x506ce4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2517 | `0x506ce4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x506ce4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x506ce4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x506ce4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x506ce4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x506ce4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x506ce4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x506ce4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x506ce4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x506ce4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x506ce4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x506ce4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x506ce4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x506ce4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x506ce4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x506ce4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x506ce4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x506ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x506ce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x506ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x506ce4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x506ce4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x506d10` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001a2e, 4), (unique, 0x10001a32, 4)` | Floating-point less-than-or-equal |
| 2559 | `0x506d10` | **CBRANCH** | `` | `(ram, 0x506d14, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2560 | `0x506d10` | **COPY** | `(unique, 0x100016ac, 4)` | `(unique, 0x10001a3a, 4)` | Direct copy/assignment of a value |
| 2561 | `0x506d10` | **COPY** | `(unique, 0x100016b0, 4)` | `(unique, 0x10001a36, 4)` | Direct copy/assignment of a value |
| 2562 | `0x506d10` | **CAST** | `(unique, 0x10001a2e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2563 | `0x506d10` | **CAST** | `(unique, 0x10001a32, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2564 | `0x506d10` | **CAST** | `(unique, 0x10001a36, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2565 | `0x506d10` | **CAST** | `(unique, 0x10001a3a, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2566 | `0x506d14` | **CALLOTHER** | `(unique, 0x10001a3e, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2567 | `0x506d14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100016b0, 4), (unique, 0x100016ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x506d14` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001a3e, 4)` | Type cast without changing bit representation |
| 2569 | `0x506d18` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001a42, 4), (unique, 0x10001a46, 4)` | Floating-point less-than-or-equal |
| 2570 | `0x506d18` | **CBRANCH** | `` | `(ram, 0x506d1c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2571 | `0x506d18` | **COPY** | `(unique, 0x10001694, 4)` | `(unique, 0x10001a4e, 4)` | Direct copy/assignment of a value |
| 2572 | `0x506d18` | **COPY** | `(unique, 0x10001698, 4)` | `(unique, 0x10001a4a, 4)` | Direct copy/assignment of a value |
| 2573 | `0x506d18` | **CAST** | `(unique, 0x10001a42, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2574 | `0x506d18` | **CAST** | `(unique, 0x10001a46, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2575 | `0x506d18` | **CAST** | `(unique, 0x10001a4a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2576 | `0x506d18` | **CAST** | `(unique, 0x10001a4e, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2577 | `0x506d1c` | **CALLOTHER** | `(unique, 0x10001a52, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2578 | `0x506d1c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001698, 4), (unique, 0x10001694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x506d1c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001a52, 4)` | Type cast without changing bit representation |
| 2580 | `0x506d20` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001a56, 4), (unique, 0x10001a5a, 4)` | Floating-point less-than-or-equal |
| 2581 | `0x506d20` | **CBRANCH** | `` | `(ram, 0x506d24, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2582 | `0x506d20` | **COPY** | `(unique, 0x100016a4, 4)` | `(unique, 0x10001a62, 4)` | Direct copy/assignment of a value |
| 2583 | `0x506d20` | **COPY** | `(unique, 0x100016a8, 4)` | `(unique, 0x10001a5e, 4)` | Direct copy/assignment of a value |
| 2584 | `0x506d20` | **CAST** | `(unique, 0x10001a56, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2585 | `0x506d20` | **CAST** | `(unique, 0x10001a5a, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2586 | `0x506d20` | **CAST** | `(unique, 0x10001a5e, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2587 | `0x506d20` | **CAST** | `(unique, 0x10001a62, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2588 | `0x506d24` | **CALLOTHER** | `(unique, 0x10001a66, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2589 | `0x506d24` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100016a8, 4), (unique, 0x100016a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x506d24` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001a66, 4)` | Type cast without changing bit representation |
| 2591 | `0x506d28` | **CALL** | `` | `(ram, 0x32fde0, 8), (unique, 0x1000096e, 8), (register, 0x5000, 4), (...` | Direct function call |
| 2592 | `0x506d28` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x506d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x506d28` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x506d28` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x506d28` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x506d28` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x506d28` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x506d28` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x506d28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x506d28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x506d28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x506d28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x506d28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x506d28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x506d28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x506d28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x506d28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x506d28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x506d28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x506d28` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x506d28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x506d28` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x506d28` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x506d28` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x506d28` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x506d28` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x506d28` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x506d28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x506d28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x506d28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x506d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x506d28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x506d28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x506d28` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x506d2c` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 2635 | `0x506d38` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2636 | `0x506d38` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x506d38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x506d38` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x506d38` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x506d38` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x506d38` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x506d38` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x506d38` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x506d38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x506d38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x506d38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x506d38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x506d38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x506d38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x506d38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x506d38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x506d38` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x506d38` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x506d38` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x506d38` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x506d38` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x506d38` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x506d38` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x506d38` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x506d38` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x506d38` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x506d38` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x506d38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x506d38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x506d38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x506d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x506d38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x506d38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x506d60` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100019f2, 4), (unique, 0x100019f6, 4)` | Floating-point less-than-or-equal |
| 2678 | `0x506d60` | **CBRANCH** | `` | `(ram, 0x506d64, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2679 | `0x506d60` | **COPY** | `(unique, 0x100016b4, 4)` | `(unique, 0x100019fe, 4)` | Direct copy/assignment of a value |
| 2680 | `0x506d60` | **COPY** | `(unique, 0x100016b8, 4)` | `(unique, 0x100019fa, 4)` | Direct copy/assignment of a value |
| 2681 | `0x506d60` | **CAST** | `(unique, 0x100019f2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2682 | `0x506d60` | **CAST** | `(unique, 0x100019f6, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2683 | `0x506d60` | **CAST** | `(unique, 0x100019fa, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2684 | `0x506d60` | **CAST** | `(unique, 0x100019fe, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2685 | `0x506d64` | **CALLOTHER** | `(unique, 0x10001a02, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2686 | `0x506d64` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100016b8, 4), (unique, 0x100016b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x506d64` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001a02, 4)` | Type cast without changing bit representation |
| 2688 | `0x506d68` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001a06, 4), (unique, 0x10001a0a, 4)` | Floating-point less-than-or-equal |
| 2689 | `0x506d68` | **CBRANCH** | `` | `(ram, 0x506d6c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2690 | `0x506d68` | **COPY** | `(unique, 0x1000168c, 4)` | `(unique, 0x10001a12, 4)` | Direct copy/assignment of a value |
| 2691 | `0x506d68` | **COPY** | `(unique, 0x10001690, 4)` | `(unique, 0x10001a0e, 4)` | Direct copy/assignment of a value |
| 2692 | `0x506d68` | **CAST** | `(unique, 0x10001a06, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2693 | `0x506d68` | **CAST** | `(unique, 0x10001a0a, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2694 | `0x506d68` | **CAST** | `(unique, 0x10001a0e, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2695 | `0x506d68` | **CAST** | `(unique, 0x10001a12, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2696 | `0x506d6c` | **CALLOTHER** | `(unique, 0x10001a16, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2697 | `0x506d6c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001690, 4), (unique, 0x1000168c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x506d6c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001a16, 4)` | Type cast without changing bit representation |
| 2699 | `0x506d70` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001a1a, 4), (unique, 0x10001a1e, 4)` | Floating-point less-than-or-equal |
| 2700 | `0x506d70` | **CBRANCH** | `` | `(ram, 0x506d74, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2701 | `0x506d70` | **COPY** | `(unique, 0x1000169c, 4)` | `(unique, 0x10001a26, 4)` | Direct copy/assignment of a value |
| 2702 | `0x506d70` | **COPY** | `(unique, 0x100016a0, 4)` | `(unique, 0x10001a22, 4)` | Direct copy/assignment of a value |
| 2703 | `0x506d70` | **CAST** | `(unique, 0x10001a1a, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2704 | `0x506d70` | **CAST** | `(unique, 0x10001a1e, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2705 | `0x506d70` | **CAST** | `(unique, 0x10001a22, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2706 | `0x506d70` | **CAST** | `(unique, 0x10001a26, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2707 | `0x506d74` | **CALLOTHER** | `(unique, 0x10001a2a, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2708 | `0x506d74` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100016a0, 4), (unique, 0x1000169c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x506d74` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001a2a, 4)` | Type cast without changing bit representation |
| 2710 | `0x506d78` | **CALL** | `` | `(ram, 0x32f260, 8), (unique, 0x10000976, 8), (register, 0x5000, 4), (...` | Direct function call |
| 2711 | `0x506d78` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x506d78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x506d78` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x506d78` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x506d78` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x506d78` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x506d78` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x506d78` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x506d78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x506d78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x506d78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x506d78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x506d78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x506d78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x506d78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x506d78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x506d78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x506d78` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x506d78` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x506d78` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x506d78` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x506d78` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x506d78` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x506d78` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x506d78` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x506d78` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x506d78` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x506d78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x506d78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x506d78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x506d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x506d78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x506d78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x506d78` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2753 | `0x506d7c` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 2754 | `0x506d88` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2755 | `0x506d88` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x506d88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x506d88` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x506d88` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x506d88` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x506d88` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x506d88` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x506d88` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x506d88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x506d88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x506d88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x506d88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x506d88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x506d88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x506d88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x506d88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x506d88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x506d88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x506d88` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x506d88` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x506d88` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x506d88` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x506d88` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x506d88` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x506d88` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x506d88` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x506d88` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x506d88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x506d88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x506d88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x506d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x506d88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x506d88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x506da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c46, 8)` | Load value from memory address |
| 2797 | `0x506da4` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x506dac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100019e6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2799 | `0x506dac` | **CAST** | `(unique, 0x100019e6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2800 | `0x506db0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2801 | `0x506db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100019ea, 8)` | Load value from memory address |
| 2802 | `0x506db4` | **PTRADD** | `(unique, 0x100012ef, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2803 | `0x506db4` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(unique, 0x100012ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2804 | `0x506db4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012f7, 8), (const, 0xc0c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2805 | `0x506db4` | **CAST** | `(unique, 0x100019ea, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2806 | `0x506dbc` | **BRANCH** | `` | `(ram, 0x507ec4, 1)` | Unconditional jump to target address |
| 2807 | `0x506dc8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 2808 | `0x506dc8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x506dc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x506dc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x506dc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x506dc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x506dc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x506dc8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x506dc8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x506dc8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x506dc8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x506dc8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x506dc8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x506dc8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x506dc8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x506dc8` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x506dc8` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x506dc8` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x506dc8` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x506dc8` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x506dc8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x506dc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x506dc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x506dc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x506dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x506dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x506dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x506dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x506ddc` | **PTRSUB** | `(unique, 0x100019c6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x506ddc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019c6, 8)` | Type cast without changing bit representation |
| 2848 | `0x506de0` | **PIECE** | `(unique, 0x100008da, 8)` | `(unique, 0x100008de, 4), (unique, 0x100008da, 4)` | Concatenate two values into a larger one |
| 2849 | `0x506de0` | **COPY** | `(unique, 0x100008de, 4)` | `(unique, 0x100019ce, 4)` | Direct copy/assignment of a value |
| 2850 | `0x506de0` | **COPY** | `(unique, 0x100008da, 4)` | `(unique, 0x100019d2, 4)` | Direct copy/assignment of a value |
| 2851 | `0x506de0` | **CAST** | `(unique, 0x100019ce, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2852 | `0x506de0` | **CAST** | `(unique, 0x100019d2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2853 | `0x506de4` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x100019d6, 4)` | Direct copy/assignment of a value |
| 2854 | `0x506de4` | **CAST** | `(unique, 0x100019d6, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2855 | `0x506de8` | **PIECE** | `(unique, 0x10000926, 8)` | `(ram, 0xb001bc, 4), (ram, 0xb001b8, 4)` | Concatenate two values into a larger one |
| 2856 | `0x506dec` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x100019da, 4)` | Direct copy/assignment of a value |
| 2857 | `0x506dec` | **CAST** | `(unique, 0x100019da, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2858 | `0x506e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2859 | `0x506e10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001c4, 4)` | P-code operation |
| 2860 | `0x506e18` | **CALL** | `` | `(ram, 0x32df20, 8), (unique, 0x10000afe, 8), (unique, 0x100019de, 8),...` | Direct function call |
| 2861 | `0x506e18` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100008da, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000926, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x506e18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x506e18` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x506e18` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x506e18` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x506e18` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x506e18` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x506e18` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x506e18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x506e18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x506e18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x506e18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x506e18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x506e18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x506e18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x506e18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x506e18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x506e18` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x506e18` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x506e18` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x506e18` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x506e18` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x506e18` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x506e18` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x506e18` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x506e18` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x506e18` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x506e18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x506e18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x506e18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x506e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x506e18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x506e18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x506e18` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x506e18` | **CAST** | `(unique, 0x100019de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2904 | `0x506e1c` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 2905 | `0x506e28` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2906 | `0x506e28` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x506e28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x506e28` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x506e28` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x506e28` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x506e28` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x506e28` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x506e28` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x506e28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x506e28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x506e28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x506e28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x506e28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x506e28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x506e28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x506e28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x506e28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x506e28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x506e28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x506e28` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x506e28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x506e28` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x506e28` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x506e28` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x506e28` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x506e28` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x506e28` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x506e28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x506e28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x506e28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x506e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x506e28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x506e28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x506e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2948 | `0x506e4c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xb001b4, 4)` | P-code operation |
| 2949 | `0x506e54` | **CALL** | `` | `(ram, 0x320790, 8), (unique, 0x10000b06, 8), (unique, 0x100019be, 4),...` | Direct function call |
| 2950 | `0x506e54` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x506e54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x506e54` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x506e54` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x506e54` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x506e54` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x506e54` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x506e54` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x506e54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x506e54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x506e54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x506e54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x506e54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x506e54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x506e54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x506e54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x506e54` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x506e54` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x506e54` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x506e54` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x506e54` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x506e54` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x506e54` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x506e54` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x506e54` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x506e54` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x506e54` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x506e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x506e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x506e54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x506e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x506e54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x506e54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x506e54` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x506e54` | **CAST** | `(unique, 0x100019be, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2993 | `0x506e54` | **CAST** | `(unique, 0x100019c2, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2994 | `0x506e58` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 2995 | `0x506e64` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2996 | `0x506e64` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x506e64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x506e64` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x506e64` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x506e64` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x506e64` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x506e64` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x506e64` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x506e64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x506e64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x506e64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x506e64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x506e64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x506e64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x506e64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x506e64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x506e64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x506e64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x506e64` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x506e64` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x506e64` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x506e64` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x506e64` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x506e64` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x506e64` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x506e64` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x506e64` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x506e64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x506e64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x506e64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x506e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x506e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x506e64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x506e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3038 | `0x506e7c` | **CALL** | `` | `(ram, 0x32fc40, 8), (register, 0x108, 1)` | Direct function call |
| 3039 | `0x506e7c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x506e7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x506e7c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x506e7c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x506e7c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x506e7c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x506e7c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x506e7c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x506e7c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x506e7c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x506e7c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x506e7c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x506e7c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x506e7c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x506e7c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x506e7c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x506e7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x506e7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x506e7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x506e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x506e7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x506e7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x506e80` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 3081 | `0x506e8c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3082 | `0x506e8c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x506e8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x506e8c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x506e8c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x506e8c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x506e8c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x506e8c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x506e8c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x506e8c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x506e8c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x506e8c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x506e8c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x506e8c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x506e8c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x506e8c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x506e8c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x506e8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x506e8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x506e8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x506e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x506e8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x506e8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x506e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3124 | `0x506ea4` | **CALL** | `` | `(ram, 0x31d240, 8), (register, 0x108, 1), (ram, 0xb001b0, 4)` | Direct function call |
| 3125 | `0x506ea4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x506ea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x506ea4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x506ea4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x506ea4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x506ea4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x506ea4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x506ea4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x506ea4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x506ea4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x506ea4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x506ea4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x506ea4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x506ea4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x506ea4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x506ea4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x506ea4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x506ea4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x506ea4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x506ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x506ea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x506ea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x506ea8` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 3167 | `0x506eb4` | **CALL** | `` | `(ram, 0x31aa10, 8), (unique, 0x10000b0e, 8)` | Direct function call |
| 3168 | `0x506eb4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x506eb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x506eb4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x506eb4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x506eb4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x506eb4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x506eb4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x506eb4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x506eb4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x506eb4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x506eb4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x506eb4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x506eb4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x506eb4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x506eb4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x506eb4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x506eb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x506eb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x506eb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x506eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x506eb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x506eb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x506eb4` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x506eb8` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 3211 | `0x506ec4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3212 | `0x506ec4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x506ec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x506ec4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x506ec4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x506ec4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x506ec4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x506ec4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x506ec4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x506ec4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x506ec4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x506ec4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x506ec4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x506ec4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x506ec4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x506ec4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x506ec4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x506ec4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x506ec4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x506ec4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x506ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x506ec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x506ec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x506ee0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x100009a6, 8), (register, 0x4008, 2)` | Direct function call |
| 3254 | `0x506ee0` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3255 | `0x506ee0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x506ee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x506ee0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x506ee0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x506ee0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x506ee0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x506ee0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x506ee0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x506ee0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x506ee0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x506ee0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x506ee0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x506ee0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x506ee0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x506ee0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x506ee0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x506ee0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x506ee0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x506ee0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x506ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x506ee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x506ee0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x506ee0` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 3297 | `0x506ee4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3298 | `0x506ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3299 | `0x506ef0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3300 | `0x506ef0` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x506ef0` | **PTRSUB** | `(unique, 0x10000eee, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3302 | `0x506ef0` | **PTRADD** | `(unique, 0x10001307, 8)` | `(unique, 0x10000eee, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 3303 | `0x506ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001307, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x506ef4` | **BRANCH** | `` | `(ram, 0x507eb4, 1)` | Unconditional jump to target address |
| 3305 | `0x506f00` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3306 | `0x506f00` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x506f00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x506f00` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x506f00` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x506f00` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x506f00` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x506f00` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x506f00` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x506f00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x506f00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x506f00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x506f00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x506f00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x506f00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x506f00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x506f00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x506f00` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x506f00` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x506f00` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x506f00` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x506f00` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x506f00` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x506f00` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x506f00` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x506f00` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x506f00` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x506f00` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x506f00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x506f00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x506f00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x506f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x506f00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x506f00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x506f18` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x100009ae, 8), (register, 0x4008, 2)` | Direct function call |
| 3348 | `0x506f18` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3349 | `0x506f18` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x506f18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x506f18` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x506f18` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x506f18` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x506f18` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x506f18` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x506f18` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x506f18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x506f18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x506f18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x506f18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x506f18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x506f18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x506f18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x506f18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x506f18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x506f18` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x506f18` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x506f18` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x506f18` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x506f18` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x506f18` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x506f18` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x506f18` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x506f18` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x506f18` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x506f18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x506f18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x506f18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x506f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x506f18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x506f18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x506f18` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x506f2c` | **SUBPIECE** | `(unique, 0x48000, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3392 | `0x506f2c` | **SUBPIECE** | `(unique, 0x47c00, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3393 | `0x506f34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 3394 | `0x506f38` | **COPY** | `(register, 0x4028, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3395 | `0x506f40` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3396 | `0x506f44` | **BRANCH** | `` | `(ram, 0x506fb4, 1)` | Unconditional jump to target address |
| 3397 | `0x506f50` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 3398 | `0x506f50` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x506f50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x506f50` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x506f50` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x506f50` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x506f50` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x506f50` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x506f50` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x506f50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x506f50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x506f50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x506f50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x506f50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x506f50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x506f50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x506f50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x506f50` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x506f50` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x506f50` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x506f50` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x506f50` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x506f50` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x506f50` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x506f50` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x506f50` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x506f50` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x506f50` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x506f50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x506f50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x506f50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x506f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x506f50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x506f50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x506f68` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x100009b6, 8), (register, 0x4008, 2)` | Direct function call |
| 3440 | `0x506f68` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3441 | `0x506f68` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x506f68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x506f68` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x506f68` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x506f68` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x506f68` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x506f68` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x506f68` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x506f68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x506f68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x506f68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x506f68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x506f68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x506f68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x506f68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x506f68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x506f68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x506f68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x506f68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x506f68` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x506f68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x506f68` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x506f68` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x506f68` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x506f68` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x506f68` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x506f68` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x506f68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x506f68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x506f68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x506f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x506f68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x506f68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x506f68` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x506f74` | **INT_SEXT** | `(ram, 0xb001ac, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3484 | `0x506f7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3485 | `0x506f7c` | **CBRANCH** | `` | `(ram, 0x506f98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3486 | `0x506f7c` | **COPY** | `(unique, 0x100016c0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3487 | `0x506f88` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001b0, 4)` | Two's complement negation (unary minus) |
| 3488 | `0x506f90` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 3489 | `0x506f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3490 | `0x506f94` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 3491 | `0x506f94` | **PTRADD** | `(unique, 0x10000efe, 8)` | `(unique, 0x100009de, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3492 | `0x506f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3493 | `0x506f98` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x100016c0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x506f98` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3495 | `0x506fa0` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3496 | `0x506fa4` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3497 | `0x506fac` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3498 | `0x506fb0` | **COPY** | `(unique, 0x100016bc, 4)` | `(unique, 0x100019ba, 4)` | Direct copy/assignment of a value |
| 3499 | `0x506fb0` | **CAST** | `(unique, 0x100019ba, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3500 | `0x506fb4` | **CALL** | `` | `(ram, 0x328160, 8), (unique, 0x1000097e, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3501 | `0x506fb4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x506fb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100016bc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x506fb4` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(unique, 0x48f00, 2), (unique, 0x48000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x506fb4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x506fb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x506fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x506fb4` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x48f00, 2), (unique, 0x47c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x506fb4` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x506fb4` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(unique, 0x48f00, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x506fb4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x506fb4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x506fb4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (ram, 0xafca3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x506fb4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (ram, 0xafca40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x506fb4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (ram, 0xafca42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x506fb4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3550 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3552 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3554 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3556 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3558 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x506fb4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3562 | `0x506fb4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x506fb4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (ram, 0xcbb564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x506fb4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (ram, 0xcbb5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x506fb4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (ram, 0xcbb5f1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x506fb4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (ram, 0xcbb5f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x506fb4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (ram, 0xcbb5f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x506fb4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x506fb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x506fb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x506fb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x506fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x506fb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3586 | `0x506fb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x506fb4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3588 | `0x506fb4` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 3589 | `0x506fb8` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 3590 | `0x506fc4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3591 | `0x506fc4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x506fc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x506fc4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x506fc4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x506fc4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x506fc4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x506fc4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x506fc4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x506fc4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x506fc4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x506fc4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x506fc4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x506fc4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x506fc4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x506fc4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x506fc4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x506fc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x506fc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x506fc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x506fc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x506fc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x506fc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x506fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 3633 | `0x506fd8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x506fd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x506fd8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x506fd8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x506fd8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x506fd8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x506fd8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x506fd8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x506fd8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x506fd8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x506fd8` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x506fd8` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x506fd8` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x506fd8` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x506fd8` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x506fd8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x506fd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x506fd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x506fd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x506fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x506fd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x506fd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x506fec` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3675 | `0x506ff0` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x506ff0` | **PTRADD** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10000b3e, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3677 | `0x506ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f0e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3678 | `0x506ff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (ram, 0xb001b0, 4)` | Direct function call |
| 3679 | `0x506ff4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x506ff4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x506ff4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x506ff4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x506ff4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x506ff4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x506ff4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x506ff4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x506ff4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x506ff4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x506ff4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x506ff4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x506ff4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x506ff4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x506ff4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x506ff4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x506ff4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x506ff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x506ff4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x506ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x506ff4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x506ff4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x506ff8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3721 | `0x506ff8` | **CBRANCH** | `` | `(ram, 0x507ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3722 | `0x507018` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c76, 8)` | Load value from memory address |
| 3723 | `0x507018` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3724 | `0x507018` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3725 | `0x507018` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x50701c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100019aa, 8), (unique, 0x100019b2, 8)` | Integer subtraction |
| 3727 | `0x50701c` | **CAST** | `(unique, 0x100019aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3728 | `0x50701c` | **CAST** | `(unique, 0x100019b2, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3729 | `0x507020` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 3730 | `0x507024` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000610, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 3731 | `0x507028` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 3732 | `0x507028` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3733 | `0x507028` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3734 | `0x507028` | **SUBPIECE** | `(unique, 0x10000610, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3735 | `0x50702c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x10000620, 4)` | Bitwise OR |
| 3736 | `0x50702c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3737 | `0x50702c` | **INT_MULT** | `(unique, 0x10000620, 4)` | `(unique, 0x10000610, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 3738 | `0x507034` | **BRANCH** | `` | `(ram, 0x507ec4, 1)` | Unconditional jump to target address |
| 3739 | `0x507040` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3740 | `0x507040` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x507040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x507040` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x507040` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x507040` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x507040` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x507040` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x507040` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x507040` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x507040` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x507040` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x507040` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x507040` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x507040` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x507040` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x507040` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x507040` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x507040` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x507040` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x507040` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x507040` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x507040` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x507040` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x507040` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x507040` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x507040` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x507040` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x507040` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x507040` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x507040` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x507040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x507040` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x507040` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x507050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 3782 | `0x50705c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3783 | `0x50705c` | **CBRANCH** | `` | `(ram, 0x507ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3784 | `0x507068` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (unique, 0x1000199e, 4), (unique, 0x100019a2, 4),...` | Direct function call |
| 3785 | `0x507068` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x507068` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x507068` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x507068` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x507068` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x507068` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x507068` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x507068` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x507068` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x507068` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x507068` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x507068` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x507068` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x507068` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x507068` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x507068` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x507068` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x507068` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x507068` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x507068` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x507068` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x507068` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x507068` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x507068` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x507068` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x507068` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x507068` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x507068` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x507068` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x507068` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x507068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x507068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x507068` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x507068` | **CAST** | `(unique, 0x1000199e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3827 | `0x507068` | **CAST** | `(unique, 0x100019a2, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3828 | `0x507074` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 3829 | `0x507078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10001067, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x50707c` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x100019a6, 4)` | Direct copy/assignment of a value |
| 3831 | `0x50707c` | **CAST** | `(unique, 0x100019a6, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 3832 | `0x507080` | **BRANCH** | `` | `(ram, 0x507ec4, 1)` | Unconditional jump to target address |
| 3833 | `0x50708c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3834 | `0x50708c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x50708c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x50708c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x50708c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x50708c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x50708c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x50708c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x50708c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x50708c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x50708c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x50708c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x50708c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x50708c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x50708c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x50708c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x50708c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x50708c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x50708c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x50708c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x50708c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x50708c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x50708c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x50708c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x50708c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x50708c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x50708c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x50708c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x50708c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x50708c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x50708c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x50708c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x50708c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x50708c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x50709c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3876 | `0x5070a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3877 | `0x5070b4` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 3878 | `0x5070c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3879 | `0x5070c0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5070c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5070c0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5070c0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5070c0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5070c0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5070c0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5070c0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5070c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5070c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5070c0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5070c0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5070c0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5070c0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5070c0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5070c0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5070c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5070c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5070c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5070c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5070c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5070c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5070d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3921 | `0x5070dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3922 | `0x5070e8` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 3923 | `0x5070f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3924 | `0x5070f4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x5070f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x5070f4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x5070f4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5070f4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5070f4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5070f4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5070f4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5070f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5070f4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5070f4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5070f4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5070f4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5070f4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5070f4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x5070f4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x5070f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x5070f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5070f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x5070f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x5070f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x5070f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x507104` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3966 | `0x507110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3967 | `0x50711c` | **BRANCH** | `` | `(ram, 0x507f48, 1)` | Unconditional jump to target address |
| 3968 | `0x507138` | **BRANCH** | `` | `(ram, 0x507154, 1)` | Unconditional jump to target address |
| 3969 | `0x507138` | **COPY** | `(unique, 0x100016c4, 4)` | `(ram, 0xcbb5c4, 4)` | Direct copy/assignment of a value |
| 3970 | `0x507150` | **COPY** | `(unique, 0x100016c8, 4)` | `(ram, 0xcbb564, 4)` | Direct copy/assignment of a value |
| 3971 | `0x507154` | **CALLOTHER** | `(unique, 0x10001992, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3972 | `0x507154` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100016c8, 4), (unique, 0x100016c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x507154` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001992, 4)` | Type cast without changing bit representation |
| 3974 | `0x507158` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 3975 | `0x507160` | **BRANCH** | `` | `(ram, 0x507f3c, 1)` | Unconditional jump to target address |
| 3976 | `0x50716c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3977 | `0x50716c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x50716c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x50716c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x50716c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x50716c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x50716c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x50716c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x50716c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x50716c` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x50716c` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x50716c` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x50716c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x50716c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x50716c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x50716c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x50716c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x50716c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x50716c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x50716c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x50716c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x50716c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x50716c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x50716c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x50716c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x50716c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x50716c` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x50716c` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x50716c` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x50716c` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x50716c` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x50716c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x50716c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x50716c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x50716c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x50716c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x50716c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x50716c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x50717c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 4015 | `0x507180` | **PTRSUB** | `(unique, 0x10001972, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 4016 | `0x507180` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001972, 8)` | Type cast without changing bit representation |
| 4017 | `0x507184` | **PIECE** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008e6, 4), (unique, 0x100008e2, 4)` | Concatenate two values into a larger one |
| 4018 | `0x507184` | **COPY** | `(unique, 0x100008e6, 4)` | `(unique, 0x1000197a, 4)` | Direct copy/assignment of a value |
| 4019 | `0x507184` | **COPY** | `(unique, 0x100008e2, 4)` | `(unique, 0x1000197e, 4)` | Direct copy/assignment of a value |
| 4020 | `0x507184` | **CAST** | `(unique, 0x1000197a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4021 | `0x507184` | **CAST** | `(unique, 0x1000197e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4022 | `0x507188` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001982, 4)` | Direct copy/assignment of a value |
| 4023 | `0x507188` | **CAST** | `(unique, 0x10001982, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4024 | `0x50718c` | **PIECE** | `(unique, 0x1000092e, 8)` | `(ram, 0xb001bc, 4), (ram, 0xb001b8, 4)` | Concatenate two values into a larger one |
| 4025 | `0x507190` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001986, 4)` | Direct copy/assignment of a value |
| 4026 | `0x507190` | **CAST** | `(unique, 0x10001986, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 4027 | `0x5071b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4028 | `0x5071b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001c4, 4)` | P-code operation |
| 4029 | `0x5071bc` | **CALL** | `` | `(ram, 0x324e80, 8), (unique, 0x10000b16, 8), (unique, 0x1000198a, 8),...` | Direct function call |
| 4030 | `0x5071bc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100008e2, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000092e, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5071bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5071bc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5071bc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5071bc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5071bc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5071bc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5071bc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5071bc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5071bc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5071bc` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5071bc` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5071bc` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5071bc` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5071bc` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5071bc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5071bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5071bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5071bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5071bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5071bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5071bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5071bc` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4072 | `0x5071bc` | **CAST** | `(unique, 0x1000198a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4073 | `0x5071c0` | **BRANCH** | `` | `(ram, 0x507f44, 1)` | Unconditional jump to target address |
| 4074 | `0x5071cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 4075 | `0x5071cc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5071cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5071cc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5071cc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5071cc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5071cc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5071cc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5071cc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5071cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5071cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5071cc` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5071cc` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5071cc` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5071cc` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5071cc` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5071cc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5071cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5071cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5071cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5071cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5071cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5071cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5071cc` | **COPY** | `(unique, 0x10001624, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4117 | `0x5071cc` | **COPY** | `(unique, 0x10001634, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4118 | `0x5071cc` | **COPY** | `(unique, 0x10001640, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 4119 | `0x5071cc` | **COPY** | `(unique, 0x1000164c, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 4120 | `0x5071d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 4121 | `0x5071ec` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001912, 8), (...` | Direct function call |
| 4122 | `0x5071ec` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x5071ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x5071ec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5071ec` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x5071ec` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x5071ec` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x5071ec` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x5071ec` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x5071ec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x5071ec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x5071ec` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x5071ec` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x5071ec` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x5071ec` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x5071ec` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x5071ec` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x5071ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x5071ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x5071ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x5071ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x5071ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x5071ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x5071ec` | **CAST** | `(unique, 0x10001912, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4164 | `0x5071f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 4165 | `0x5071fc` | **INT_AND** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 4166 | `0x507200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000191a, 8), (unique, 0x10000946, 8)` | Direct function call |
| 4167 | `0x507200` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x507200` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x507200` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x507200` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x507200` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x507200` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x507200` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x507200` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x507200` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x507200` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x507200` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x507200` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x507200` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x507200` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x507200` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x507200` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x507200` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x507200` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x507200` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x507200` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x507200` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x507200` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x507200` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x507200` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x507200` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x507200` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x507200` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x507200` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x507200` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x507200` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x507200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x507200` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x507200` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x507200` | **COPY** | `(unique, 0x10000946, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 4209 | `0x507200` | **CAST** | `(unique, 0x1000191a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4210 | `0x507204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4211 | `0x507204` | **CBRANCH** | `` | `(ram, 0x507214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4212 | `0x507208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 4213 | `0x50720c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 4214 | `0x507210` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10001922, 8), (unique, 0x1000192a, 8)` | Direct function call |
| 4215 | `0x507210` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x507210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x507210` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x507210` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x507210` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x507210` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x507210` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x507210` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x507210` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x507210` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x507210` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x507210` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x507210` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x507210` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x507210` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x507210` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x507210` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x507210` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x507210` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x507210` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x507210` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x507210` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x507210` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x507210` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x507210` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x507210` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x507210` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x507210` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x507210` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x507210` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x507210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x507210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x507210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x507210` | **CAST** | `(unique, 0x10001922, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4257 | `0x507210` | **CAST** | `(unique, 0x1000192a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4258 | `0x507214` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x507214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x507214` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x507214` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x507214` | **MULTIEQUAL** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (ram, 0xafca3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x507214` | **MULTIEQUAL** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (ram, 0xafca40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x507214` | **MULTIEQUAL** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (ram, 0xafca42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x507214` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x507214` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (ram, 0xcbb564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (ram, 0xcbb5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (ram, 0xcbb5f1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (ram, 0xcbb5f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (ram, 0xcbb5f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x507214` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x507214` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x507214` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x507220` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4300 | `0x507220` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x507220` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x507220` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x507220` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x507220` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x507220` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x507220` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x507220` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x507220` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x507220` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x507220` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x507220` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x507220` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x507220` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x507220` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x507220` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x507220` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x507220` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x507220` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x507220` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x507220` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x507220` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x507220` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x507220` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x507220` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x507220` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x507220` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x507220` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x507220` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x507220` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x507220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x507220` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x507220` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x507220` | **COPY** | `(unique, 0x10001628, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4342 | `0x507250` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafe844, 2)` | Zero-extend integer to a larger bit-width |
| 4343 | `0x507258` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 4344 | `0x50725c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 4345 | `0x507260` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4346 | `0x507268` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 4347 | `0x507270` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4348 | `0x507270` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100009ee, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4349 | `0x507274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001317, 8), (const, 0x2, 4)` | Store value to memory address |
| 4350 | `0x507274` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x507274` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x507274` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x507274` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x507274` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x507274` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x507274` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x507274` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x507274` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x507274` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x507274` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x507274` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x507274` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x507274` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x507274` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x507274` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x507274` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x507274` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x507274` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x507274` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x507274` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x507274` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x507274` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x507274` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x507274` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x507274` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x507274` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x507274` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x507274` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x507274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x507274` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x507274` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x507274` | **PTRSUB** | `(unique, 0x10001317, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4383 | `0x50727c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10001932, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4384 | `0x50727c` | **CAST** | `(unique, 0x10001932, 4)` | `(unique, 0x10001624, 4)` | Type cast without changing bit representation |
| 4385 | `0x507280` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001936, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4386 | `0x507280` | **CAST** | `(unique, 0x10001936, 4)` | `(unique, 0x10001640, 4)` | Type cast without changing bit representation |
| 4387 | `0x507284` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000193a, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4388 | `0x507284` | **CAST** | `(unique, 0x1000193a, 4)` | `(unique, 0x10001634, 4)` | Type cast without changing bit representation |
| 4389 | `0x507288` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000193e, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4390 | `0x507288` | **CAST** | `(unique, 0x1000193e, 4)` | `(unique, 0x1000164c, 4)` | Type cast without changing bit representation |
| 4391 | `0x50728c` | **PTRSUB** | `(unique, 0x10001942, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 4392 | `0x50728c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001942, 8)` | Type cast without changing bit representation |
| 4393 | `0x5072a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 4394 | `0x5072a0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5072a0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5072a0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x5072a0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x5072a0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5072a0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5072a0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5072a0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5072a0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x5072a0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x5072a0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x5072a0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x5072a0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x5072a0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x5072a0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x5072a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5072a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5072a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5072a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5072a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5072a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5072a0` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4427 | `0x5072a0` | **PTRADD** | `(unique, 0x10000f1e, 8)` | `(unique, 0x100009f6, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4428 | `0x5072a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f1e, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4429 | `0x5072a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4430 | `0x5072a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 4431 | `0x5072a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5072a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5072a4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5072a4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5072a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5072a4` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5072a4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5072a4` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5072a4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5072a4` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x5072a4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5072a4` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5072a4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5072a4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x5072a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x5072a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x5072a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x5072a4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x5072a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x5072a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x5072a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x5072a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x5072a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x5072a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x5072a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x5072a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x5072a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5072a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x5072a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x5072a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x5072a4` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4496 | `0x5072a4` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4497 | `0x5072a4` | **PTRADD** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000a06, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4498 | `0x5072a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4499 | `0x5072a4` | **PTRADD** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000a16, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4500 | `0x5072a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000f3e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4501 | `0x5072a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4502 | `0x5072a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4503 | `0x5072a8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5072a8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5072a8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x5072a8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5072a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5072a8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5072a8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x5072a8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5072a8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5072a8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x5072a8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x5072a8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x5072a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x5072a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x5072a8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x5072a8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x5072a8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x5072a8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x5072a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x5072a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x5072a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x5072a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x5072a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x5072a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x5072a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x5072a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x5072a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x5072a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x5072a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x5072a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x5072a8` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4568 | `0x5072a8` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4569 | `0x5072a8` | **PTRADD** | `(unique, 0x10000f4e, 8)` | `(unique, 0x10000a26, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4570 | `0x5072a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f4e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4571 | `0x5072a8` | **PTRADD** | `(unique, 0x10000f5e, 8)` | `(unique, 0x10000a36, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4572 | `0x5072a8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000f5e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4573 | `0x5072ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4574 | `0x5072ac` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x5072ac` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x5072ac` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x5072ac` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x5072ac` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x5072ac` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x5072ac` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x5072ac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x5072ac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x5072ac` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x5072ac` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x5072ac` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x5072ac` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x5072ac` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x5072ac` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x5072ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x5072ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x5072ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x5072ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x5072ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x5072ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x5072ac` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4607 | `0x5072ac` | **PTRADD** | `(unique, 0x10000f6e, 8)` | `(unique, 0x10000a46, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4608 | `0x5072ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4609 | `0x5072b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 4610 | `0x5072b0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x5072b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x5072b0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x5072b0` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x5072b0` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x5072b0` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x5072b0` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x5072b0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x5072b0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x5072b0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x5072b0` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x5072b0` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x5072b0` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x5072b0` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x5072b0` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x5072b0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x5072b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x5072b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x5072b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x5072b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x5072b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x5072b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x5072b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafe844, 2)` | Zero-extend integer to a larger bit-width |
| 4652 | `0x5072b8` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4653 | `0x5072bc` | **SUBPIECE** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4654 | `0x5072c0` | **SUBPIECE** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4655 | `0x5072c4` | **SUBPIECE** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4656 | `0x5072d0` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4657 | `0x5072d0` | **PTRADD** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000a96, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4658 | `0x5072d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f7e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4659 | `0x5072d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 4660 | `0x5072d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015aa, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 4661 | `0x5072d8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x5072d8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x5072d8` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x5072d8` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x5072d8` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x5072d8` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x5072d8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x5072d8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x5072d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x5072d8` | **INDIRECT** | `(ram, 0xcbb564, 4)` | `(ram, 0xcbb564, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x5072d8` | **INDIRECT** | `(ram, 0xcbb5c4, 4)` | `(ram, 0xcbb5c4, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x5072d8` | **INDIRECT** | `(ram, 0xcbb5f1, 1)` | `(ram, 0xcbb5f1, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x5072d8` | **INDIRECT** | `(ram, 0xcbb5f2, 1)` | `(ram, 0xcbb5f2, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x5072d8` | **INDIRECT** | `(ram, 0xcbb5f3, 1)` | `(ram, 0xcbb5f3, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x5072d8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x5072d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x5072d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x5072d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x5072d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x5072d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x5072d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x5072d8` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 4694 | `0x5072d8` | **PTRADD** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000a56, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 4695 | `0x5072d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f8e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4696 | `0x5072d8` | **PTRSUB** | `(unique, 0x1000131f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4697 | `0x5072d8` | **PTRSUB** | `(unique, 0x10001522, 8)` | `(unique, 0x1000131f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4698 | `0x5072d8` | **PTRSUB** | `(unique, 0x1000156a, 8)` | `(unique, 0x10001522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4699 | `0x5072d8` | **PTRSUB** | `(unique, 0x100015aa, 8)` | `(unique, 0x1000194a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4700 | `0x5072d8` | **PTRSUB** | `(unique, 0x1000194a, 8)` | `(unique, 0x1000156a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4701 | `0x5072dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff59, 1)` | Store value to memory address |
| 4702 | `0x5072dc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x5072dc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x5072dc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x5072dc` | **INDIRECT** | `(ram, 0xafca3f, 1)` | `(ram, 0xafca3f, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x5072dc` | **INDIRECT** | `(ram, 0xafca40, 2)` | `(ram, 0xafca40, 2), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x5072dc` | **INDIRECT** | `(ram, 0xafca42, 2)` | `(ram, 0xafca42, 2), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x5072dc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x5072dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands2300To2399_0x5065f0_2.md)