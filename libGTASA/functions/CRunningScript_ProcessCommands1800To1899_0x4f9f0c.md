_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands1800To1899_0x4f9f0c_2.md)

---

# Function: `ProcessCommands1800To1899`

> **Qualified Name:** `CRunningScript::ProcessCommands1800To1899`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9f0c` |
| **Signature** | `Int8 ProcessCommands1800To1899(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2316 |
| **Body Range** | `0x4f9f0c` .. `0x4fc33b` |

## Function Metadata

**Comment:**

script10.cpp:988
DWARF DIE: 62215d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1800To1899(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9f0c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1800To1899(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: AddEventResponse @ 0x32ec30 | CDecisionMakerTypes
 * CALLEE: FlameInAngledAreaCheckCommand @ 0x331710 | CRunningScript
 * CALLEE: FlushDecisionMakerEventResponse @ 0x325a10 | CDecisionMakerTypes
 * CALLEE: ScriptTaskPickUpObject @ 0x4f8a3c | CRunningScript
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: FindNearestObjectOfType @ 0x31e790 | CWorld
 * CALLEE: DoneSettingUpConversation @ 0x330370 | CConversations
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexUseMobilePhone @ 0x32e160 | CTaskComplexUseMobilePhone
 * CALLEE: AddCarToCheck @ 0x3277b0 | CStuckCarCheck
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: GetKeyDown @ 0x330280 | CPCKeyboard
 * CALLEE: GetKeyJustDown @ 0x325a60 | CPCKeyboard
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: IsPedDead @ 0x3210a0 | CRunningScript
 * CALLEE: ThisIsAValidRandomPed @ 0x31ec00 | CRunningScript
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: SetPedTypeAsAcquaintance @ 0x323e80 | CPedType
 * CALLEE: ClearPedTypeAsAcquaintance @ 0x328d20 | CPedType
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CTaskComplexUseEffect @ 0x319400 | CTaskComplexUseEffect
 * TYPE: long * | long
 * TYPE: CEntity * | CEntity
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CObjectInfo * | CObjectInfo
 * TYPE: char[20] | char[20
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: Int32 * | Int32
 * TYPE: CMatrix * | CMatrix
 * TYPE: _func_int * * | _func_int
 * TYPE: ulong | ulong
 * TYPE: CPlane * | CPlane
 * TYPE: CObject * | CObject
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script10.cpp:988
   DWARF DIE: 62215d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1800To1899(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1800To1899(CRunningScript *this,Int32 CurrCommand)

{
  ushort uVar1;
  uint8 *puVar2;
  float *pfVar3;
  RwV3d *pRVar4;
  CPhysicalFlags CVar5;
  CObjectFlags CVar6;
  ushort uVar7;
  long lVar8;
  int iVar9;
  short sVar10;
  Int32 IVar11;
  Int32 IVar12;
  Int32 IVar13;
  Int32 IVar14;
  Int32 IVar15;
  Int32 fStealCarDist;
  bool bVar16;
  Int8 IVar17;
  bool8 bVar18;
  Bool8 BVar19;
  Int16 IVar20;
  eVehicleAppearance eVar21;
  uint32 uVar22;
  uint uVar23;
  int iVar24;
  int32 iVar25;
  uint uVar26;
  CDecisionMakerTypes *pCVar27;
  CPedGroup *pCVar28;
  CTaskComplexFleeAnyMeans *this_00;
  CAnimBlock *pAnimBlock;
  CAnimBlendHierarchy *pHier;
  CVehicle *pCVar29;
  CTaskSimpleHoldEntity *pCVar30;
  CTaskComplexUseMobilePhone *this_01;
  CPed *pCVar31;
  tComponent Component;
  uint8 uVar32;
  long lVar33;
  CObjectInfo *pCVar34;
  CEntity *pCVar35;
  CFlags CVar36;
  Int32 *pIVar37;
  undefined8 uVar38;
  CFlags CVar39;
  byte bVar40;
  ulong uVar41;
  ulong uVar42;
  _func_int **pp_Var43;
  CMatrix *pCVar44;
  CAutomobile *pCVar45;
  CObject *pObject;
  CPlane *this_02;
  Int32 IVar46;
  StorageType *pauVar47;
  CEntity *pCVar48;
  long lVar49;
  long *plVar50;
  StorageType *pauVar51;
  StorageType *pauVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_108;
  float fStack_104;
  float local_100;
  Int32 local_fc;
  char local_f0 [20];
  Char aCStack_dc [16];
  Int32 local_cc;
  Int32 IStack_c8;
  Char aCStack_b4 [12];
  long local_a8;
  
                    /* Unresolved local var: Char[10] ZoneLabel@[DW_OP_breg31(sp): +92]
                       Unresolved local var: Char[24] AnimName@[DW_OP_breg31(sp): +68]
                       Unresolved local var: Char[16] AnimGroupName@[DW_OP_breg31(sp): +52]
                       Unresolved local var: Int32 loop@[???]
                       Unresolved local var: Int32 test_total@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float fDirection@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: Int32 CarPoolIndex@[???]
                       Unresolved local var: float ClosestDistance@[???]
                       Unresolved local var: Int32 RandomCarIndex@[???]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: Int32 RandomPedIndex@[???]
                       Unresolved local var: Int32 PedPoolIndex@[???]
                       Unresolved local var: float Width@[???]
                       Unresolved local var: float Height@[???]
                       Unresolved local var: float Rotation@[???]
                       Unresolved local var: float CentreX@[???]
                       Unresolved local var: float CentreY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: UInt32 ItemID@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float fMinHeightAboveTerrain@[???]
                       Unresolved local var: float fLowestFlightHeight@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CEntity * pEntityBeingHeld@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: CVehicle * pSecondVehicle@[???]
                       Unresolved local var: CVector CentreVec@[???]
                       Unresolved local var: CVector VecDiff@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: Int16 ZoneIndex@[???] */
  lVar8 = tpidr_el0;
  local_a8 = *(long *)(lVar8 + 0x28);
  IVar17 = '\0';
  switch(CurrCommand) {
  case 0x708:
  case 0x749:
    CollectParameters(this,2);
    uVar26 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\a');
    IVar46 = ScriptParams[1];
    if (uVar26 < 0x14) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int iEventType@[???]
                       Unresolved local var: int iDecisionMakerIndex@[???]
                       Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
      if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
        pCVar27 = operator_new(0xf1c0);
        CDecisionMakerTypes::CDecisionMakerTypes(pCVar27);
        CDecisionMakerTypes::m_pPedDecisionTypes = pCVar27;
      }
      CDecisionMakerTypes::FlushDecisionMakerEventResponse
                (CDecisionMakerTypes::m_pPedDecisionTypes,uVar26,IVar46);
    }
    break;
  case 0x709:
  case 0x74a:
    CollectParameters(this,9);
    uVar26 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\a');
    IVar11 = ScriptParams[2];
    IVar46 = ScriptParams[1];
    local_100 = (float)ScriptParams[3];
    local_fc = ScriptParams[4];
    fStack_104 = (float)ScriptParams[5];
    local_108.field_0.red = (RwUInt8)ScriptParams[6];
    local_108.field_0.green = (RwUInt8)((uint)ScriptParams[6] >> 8);
    local_108.field_0.blue = (RwUInt8)((uint)ScriptParams[6] >> 0x10);
    local_108.field_0.alpha = (RwUInt8)((uint)ScriptParams[6] >> 0x18);
    IStack_c8 = ScriptParams[7];
    local_cc = ScriptParams[8];
    if (uVar26 < 0x14) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float[4] probs@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int[2] bools@[DW_OP_breg31(sp): +68]
                       Unresolved local var: int iDecisionMakerIndex@[???]
                       Unresolved local var: int iEventType@[???]
                       Unresolved local var: int iTaskType@[???]
                       Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
      if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
        pCVar27 = operator_new(0xf1c0);
        CDecisionMakerTypes::CDecisionMakerTypes(pCVar27);
        CDecisionMakerTypes::m_pPedDecisionTypes = pCVar27;
      }
      CDecisionMakerTypes::AddEventResponse
                (CDecisionMakerTypes::m_pPedDecisionTypes,uVar26,IVar46,IVar11,(float *)&local_108,
                 &local_cc);
    }
    break;
  case 0x70a:
    ScriptTaskPickUpObject(this,0x70a);
    break;
  case 0x70b:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool bAtSpeed@[???] */
    CollectParameters(this,2);
    IVar46 = ScriptParams[1];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar31 = (CPed *)0x0;
    }
    else {
      pCVar31 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar30 = CPedIntelligence::GetTaskHold(pCVar31->m_pPedIntelligence,false);
    IVar17 = '\0';
    if (pCVar30 == (CTaskSimpleHoldEntity *)0x0) goto switchD_004f9f6c_caseD_711;
    pCVar30 = CPedIntelligence::GetTaskHold(pCVar31->m_pPedIntelligence,false);
    CTaskSimpleHoldEntity::DropEntity(pCVar30,pCVar31,IVar46 != 0);
    break;
  case 0x70c:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    pauVar51 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline void SetCanBeDamaged(CVehicle * this, bool DamageFlag) */
    lVar33 = *(long *)*pauVar51;
    *(ulong *)(*pauVar51 + 0x568) = *(ulong *)(*pauVar51 + 0x568) | 0x200000;
    (**(code **)(lVar33 + 0x150))(pauVar51,0,1);
    break;
  case 0x70d:
    CollectParameters(this,1);
    CClothes::RebuildPlayer(CWorld::Players[ScriptParams[0]].pPed,false);
    break;
  case 0x70e:
    CollectParameters(this,3);
    IVar46 = ScriptParams[2];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    pauVar51 = CPools::ms_pVehiclePool->m_aStorage;
    uVar26 = (uint)ScriptParams[0] >> 8;
    if (1 < pauVar51[uVar26][0x4ea] - 0x39) {
      pauVar51[uVar26][0x4ea] = '#';
    }
    IVar17 = '\0';
    *(Int32 *)(pauVar51[uVar26] + 0xbf0) = IVar46;
    goto switchD_004f9f6c_caseD_711;
  case 0x70f:
    CollectParameters(this,4);
    IVar11 = ScriptParams[3];
    IVar46 = ScriptParams[2];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar51 = CPools::ms_pVehiclePool->m_aStorage;
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    uVar26 = (uint)ScriptParams[0] >> 8;
    fVar53 = ((float)ScriptParams[1] * 3.1415927) / 180.0;
    if (1 < pauVar51[uVar26][0x4ea] - 0x39) {
      pauVar51[uVar26][0x4ea] = '$';
    }
    IVar17 = '\0';
    *(float *)(pauVar51[uVar26] + 0xbf4) = fVar53;
    *(float *)(pauVar51[uVar26] + 0xbf8) = fVar53;
    *(Int32 *)(pauVar51[uVar26] + 0xbf0) = IVar46;
    *(Int32 *)(pauVar51[uVar26] + 0xbe8) = IVar11;
    goto switchD_004f9f6c_caseD_711;
  case 0x710:
    CollectParameters(this,4);
    IVar46 = ScriptParams[3];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar51 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_004fb7d8;
LAB_004fb998:
      pCVar48 = (CEntity *)0x0;
    }
    else {
      pauVar51 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      if (ScriptParams[1] < 0) goto LAB_004fb998;
LAB_004fb7d8:
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_004fb998;
      pCVar48 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (-1 < ScriptParams[2]) {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[2] >> 8] ==
          (ScriptParams[2] & 0xffU)) {
        pCVar48 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[2] >> 8));
      }
      else {
        pCVar48 = (CEntity *)0x0;
      }
    }
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < (*pauVar51)[0x4ea] - 0x39) {
      (*pauVar51)[0x4ea] = '%';
    }
    if (*(CEntity **)(*pauVar51 + 0x550) != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*(CEntity **)(*pauVar51 + 0x550),(CEntity **)(*pauVar51 + 0x550))
      ;
    }
    *(CEntity **)(*pauVar51 + 0x550) = pCVar48;
    CEntity::RegisterReference(pCVar48,(CEntity **)(*pauVar51 + 0x550));
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
    uVar42 = *(ulong *)(*pauVar51 + 0x568);
    IVar17 = '\0';
    *(Int32 *)(*pauVar51 + 0xbf0) = IVar46;
    uVar41 = uVar42 | 0x10;
    if ((uVar42 & 0x20000000000) != 0) {
      uVar41 = uVar42 & 0xffffffffffffffef;
    }
    *(ulong *)(*pauVar51 + 0x568) = uVar41;
  case 0x711:
  case 0x712:
  case 0x718:
  case 0x71b:
  case 0x71c:
  case 0x71d:
  case 0x720:
  case 0x721:
  case 0x722:
  case 0x725:
  case 0x728:
  case 0x738:
  case 0x739:
  case 0x73a:
  case 0x73d:
  case 0x740:
  case 0x744:
  case 0x748:
  case 0x758:
  case 0x759:
  case 0x764:
  case 0x765:
  case 0x766:
    goto switchD_004f9f6c_caseD_711;
  case 0x713:
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iTargetVehicleID@[???]
                       Unresolved local var: float fAbortRange@[???]
                       Unresolved local var: int iFrequencyPercentage@[???]
                       Unresolved local var: bool bAlreadydoingDriveBy@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: int8 DrivebyStyle@[???]
                       Unresolved local var: bool bSeatRHS@[???] */
    CollectParameters(this,10);
    IVar14 = ScriptParams[9];
    IVar13 = ScriptParams[8];
    IVar12 = ScriptParams[7];
    IVar11 = ScriptParams[6];
    IVar46 = ScriptParams[0];
    local_100 = (float)ScriptParams[5];
    local_108.field_0.red = (RwUInt8)ScriptParams[3];
    local_108.field_0.green = (RwUInt8)((uint)ScriptParams[3] >> 8);
    local_108.field_0.blue = (RwUInt8)((uint)ScriptParams[3] >> 0x10);
    local_108.field_0.alpha = (RwUInt8)((uint)ScriptParams[3] >> 0x18);
    fStack_104 = (float)ScriptParams[4];
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar48 = (CEntity *)0x0;
    }
    else {
      pCVar48 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    pCVar35 = pCVar48;
    if (-1 < ScriptParams[2]) {
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[2] >> 8] ==
          (ScriptParams[2] & 0xffU)) {
        pCVar35 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[2] >> 8));
      }
      else {
        pCVar35 = (CEntity *)0x0;
      }
    }
                    /* Begin: lexical_block_16_4
                       Unresolved local var: CTask * pCurrent@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: lexical_block_16_4_4
                       Unresolved local var: CTaskSimpleGangDriveBy * pTaskDriveBy@[???] */
    if ((((ScriptParams[0] == -1) ||
         (plVar50 = *(long **)(*(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8]
                                        + 0x538) + 0x20), plVar50 == (long *)0x0)) ||
        (iVar24 = (**(code **)(*plVar50 + 0x28))(plVar50), iVar24 != 0x3fe)) ||
       ((CEntity *)plVar50[9] != pCVar48)) {
      this_00 = CTask::operator_new(0x60);
      CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                ((CTaskSimpleGangDriveBy *)this_00,pCVar35,(CVector *)&local_108.field_0,
                 (float)IVar11,(int8)IVar14,(int8)IVar12,IVar13 != 0);
      iVar25 = 0x713;
      *(undefined1 *)
       ((long)&(this_00->super_CTaskComplexSmartFleeEntity).super_CTaskComplex.m_pSubTask + 6) = 1;
      goto LAB_004fc258;
    }
    break;
  case 0x714:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar17 = '\0';
    puVar2 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x50b;
    uVar7 = *(ushort *)puVar2;
    uVar1 = uVar7 | 0x10;
    if (ScriptParams[1] == 0) {
      uVar1 = uVar7 & 0xffef;
    }
    *(ushort *)puVar2 = uVar1;
    goto switchD_004f9f6c_caseD_711;
  case 0x715:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CRemote::TakeRemoteControlOfCar(pCVar29);
    break;
  case 0x716:
                    /* Begin: lexical_block_21
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: CEntity * pClosestObj@[???] */
    CollectParameters(this,7);
    IVar46 = ScriptParams[0];
    fStack_104 = (float)ScriptParams[1];
    local_100 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_100 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    iVar25 = ScriptParams[4];
    if (ScriptParams[4] < 0) {
      iVar25 = CTheScripts::UsedObjectArray[-ScriptParams[4]].Index;
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_108.field_0.red = (RwUInt8)IVar46;
    local_108.field_0.green = (RwUInt8)((uint)IVar46 >> 8);
    local_108.field_0.blue = (RwUInt8)((uint)IVar46 >> 0x10);
    local_108.field_0.alpha = (RwUInt8)((uint)IVar46 >> 0x18);
    pCVar48 = CWorld::FindNearestObjectOfType
                        (iVar25,(CVector *)&local_108.field_0,(float)ScriptParams[3],false,false,
                         false,false,true,true);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((pCVar48 == (CEntity *)0x0) || (((byte)pCVar48->m_info & 7) != 4)) {
LAB_004fbe68:
      bVar16 = false;
    }
    else {
                    /* Begin: inline bool8 IsObjectDamaged(CObject * this) */
      bVar16 = (bool)(ScriptParams[5] != 0 & *(byte *)((long)&pCVar48[4].m_pRwObject + 5) >> 2 |
                     (((ulong)pCVar48->m_nFlags & 0x280) != 0x80 && ScriptParams[6] != 0));
    }
    goto LAB_004fbf40;
  case 0x717:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar31 = (CPed *)0x0;
    }
    else {
      pCVar31 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CConversations::StartSettingUpConversation(pCVar31);
    break;
  case 0x719:
    CConversations::DoneSettingUpConversation(false);
    break;
  case 0x71a:
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: char[8] TestNode@[DW_OP_breg31(sp): +8] */
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar31 = (CPed *)0x0;
    }
    else {
      pCVar31 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    ReadTextLabelFromScript(this,local_108.col,'\b');
    bVar16 = CConversations::IsConversationAtNode((char *)local_108.col,pCVar31);
    goto LAB_004fbf40;
  case 0x71e:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    uVar26 = (int)*(float *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1b8)
    ;
    goto LAB_004fc2e8;
  case 0x71f:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar17 = '\0';
    *(float *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1b8) =
         (float)ScriptParams[1];
    goto switchD_004f9f6c_caseD_711;
  case 0x723:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pObject = (CObject *)0x0;
    }
    else {
      pObject = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((byte)(pObject->super_CPhysical).super_CEntity.m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar26 = (*CModelInfo::ms_modelInfoPtrs
                 [(pObject->super_CPhysical).super_CEntity.m_nModelIndex]->_vptr_CBaseModelInfo[2])
                         ();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
      if (((ulong)uVar26 != 0) && ((*(ushort *)((ulong)uVar26 + 0x2c) & 0x7000 | 0x800) == 0x2800))
      {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar44 = (pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pRVar4 = (RwV3d *)&(pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar44 != (CMatrix *)0x0) {
          pRVar4 = (RwV3d *)&pCVar44->tx;
        }
        CGlass::WindowRespondsToCollision
                  ((CEntity *)pObject,99999.9,(CVector)ZEXT412(0),(CVector)*pRVar4,false);
        IVar17 = '\0';
        pObject->m_nObjectFlags = (CObjectFlags)((uint)pObject->m_nObjectFlags | 0x400);
        goto switchD_004f9f6c_caseD_711;
      }
    }
                    /* Begin: lexical_block_33 - Disjoint
                       Unresolved local var: RwV3d vel@[???] */
    pCVar34 = pObject->m_pObjectInfo;
    fVar53 = pCVar34->m_breakVelX;
    local_108.field_0.red = SUB41(fVar53,0);
    local_108.field_0.green = (RwUInt8)((uint)fVar53 >> 8);
    local_108.field_0.blue = (RwUInt8)((uint)fVar53 >> 0x10);
    local_108.field_0.alpha = (RwUInt8)((uint)fVar53 >> 0x18);
    fStack_104 = pCVar34->m_breakVelY;
    local_100 = pCVar34->m_breakVelZ;
    BreakManager_c::Add(&g_breakMan,pObject,(RwV3d *)&local_108.field_0,pCVar34->m_breakVelRand,
                        (uint)(ScriptParams[1] != 0));
    CVar39 = (pObject->super_CPhysical).super_CEntity.m_nFlags;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    CVar36 = (CFlags)((ulong)CVar39 & 0xffffffffffffff7e);
    (pObject->super_CPhysical).super_CEntity.m_nFlags = CVar36;
    if (((ulong)CVar39 & 0x40004) == 0) {
      CPhysical::RemoveFromMovingList(&pObject->super_CPhysical);
      CVar36 = (pObject->super_CPhysical).super_CEntity.m_nFlags;
    }
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
    CVar5 = (pObject->super_CPhysical).m_nPhysicalFlags;
    CVar6 = pObject->m_nObjectFlags;
    pp_Var43 = (pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    (pObject->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar36 | 4);
    *(undefined8 *)&(pObject->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
    (pObject->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
    (pObject->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
    (pObject->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pObject->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pObject->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar5 | 0x800000);
    pObject->m_nObjectFlags = (CObjectFlags)((uint)CVar6 | 0x400);
    (*pp_Var43[9])(pObject);
    break;
  case 0x724:
    CollectParameters(this,3);
    IVar46 = ScriptParams[2];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    pauVar51 = CPools::ms_pVehiclePool->m_aStorage;
    uVar26 = (uint)ScriptParams[0] >> 8;
    if (1 < pauVar51[uVar26][0x4ea] - 0x39) {
      pauVar51[uVar26][0x4ea] = '\x17';
    }
    IVar17 = '\0';
    *(Int32 *)(pauVar51[uVar26] + 0xbf0) = IVar46;
    pauVar51[uVar26][0x500] = 'd';
    goto switchD_004f9f6c_caseD_711;
  case 0x726:
    CollectParameters(this,4);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar51 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_004fb850;
LAB_004fb9c8:
      pCVar48 = (CEntity *)0x0;
    }
    else {
      pauVar51 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      if (ScriptParams[1] < 0) goto LAB_004fb9c8;
LAB_004fb850:
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_004fb9c8;
      pCVar48 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (-1 < ScriptParams[2]) {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[2] >> 8] ==
          (ScriptParams[2] & 0xffU)) {
        pCVar48 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[2] >> 8));
      }
      else {
        pCVar48 = (CEntity *)0x0;
      }
    }
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    IVar46 = ScriptParams[3];
    if (1 < (*pauVar51)[0x4ea] - 0x39) {
      uVar32 = '\'';
LAB_004fc178:
      IVar46 = ScriptParams[3];
      (*pauVar51)[0x4ea] = uVar32;
    }
    goto LAB_004fc17c;
  case 0x727:
    CollectParameters(this,4);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar51 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_004fb894;
LAB_004fb9f8:
      pCVar48 = (CEntity *)0x0;
    }
    else {
      pauVar51 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      if (ScriptParams[1] < 0) goto LAB_004fb9f8;
LAB_004fb894:
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_004fb9f8;
      pCVar48 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (-1 < ScriptParams[2]) {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[2] >> 8] ==
          (ScriptParams[2] & 0xffU)) {
        pCVar48 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[2] >> 8));
      }
      else {
        pCVar48 = (CEntity *)0x0;
      }
    }
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    IVar46 = ScriptParams[3];
    if (1 < (*pauVar51)[0x4ea] - 0x39) {
      uVar32 = '(';
      goto LAB_004fc178;
    }
LAB_004fc17c:
    if (*(CEntity **)(*pauVar51 + 0x550) != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*(CEntity **)(*pauVar51 + 0x550),(CEntity **)(*pauVar51 + 0x550))
      ;
    }
    *(CEntity **)(*pauVar51 + 0x550) = pCVar48;
    CEntity::RegisterReference(pCVar48,(CEntity **)(*pauVar51 + 0x550));
    IVar17 = '\0';
    *(Int32 *)(*pauVar51 + 0xbf0) = IVar46;
    (*pauVar51)[0x500] = 'd';
    goto switchD_004f9f6c_caseD_711;
  case 0x729:
                    /* Begin: lexical_block_45 - Disjoint
                       Unresolved local var: int state@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    IVar46 = ScriptParams[0];
    if (0 < ScriptParams[1]) {
      this_00 = CTask::operator_new(0x30);
      CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone
                ((CTaskComplexUseMobilePhone *)this_00,-1);
      iVar25 = 0x729;
      goto LAB_004fc258;
    }
                    /* Begin: lexical_block_45_0 - Disjoint
                       Unresolved local var: CTask * pTaskPrimary@[???]
                       Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar31 = (CPed *)0x0;
    }
    else {
      pCVar31 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline CTask * FindTaskPrimaryByType(CPedIntelligence * this, int
                       iType) */
    this_01 = (CTaskComplexUseMobilePhone *)
              CTaskManager::FindTaskByType(&pCVar31->m_pPedIntelligence->m_taskManager,3,0x640);
    IVar17 = '\0';
    if (this_01 == (CTaskComplexUseMobilePhone *)0x0) goto switchD_004f9f6c_caseD_711;
    iVar24 = (*(this_01->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_01);
    if (iVar24 == 0x640) {
                    /* Begin: lexical_block_45_0_4
                       Unresolved local var: CTaskComplexUseMobilePhone * pTaskPhone@[???] */
      CTaskComplexUseMobilePhone::Stop(this_01,pCVar31);
    }
    break;
  case 0x72a:
                    /* Begin: lexical_block_46 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsDriver * pTask@[???] */
    CollectParameters(this,2);
    IVar46 = ScriptParams[0];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_00 = CTask::operator_new(0x38);
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)this_00,pCVar29,(CTaskUtilityLineUpPedWithCar *)0x0
              );
                    /* Begin: inline void SetIsWarpingPedIntoCar(CTaskSimpleCarSetPedInAsDriver *
                       this) */
    *(undefined1 *)&(this_00->super_CTaskComplexSmartFleeEntity).m_fSafeDistance = 1;
    iVar25 = 0x72a;
    goto LAB_004fc258;
  case 0x72b:
                    /* Begin: lexical_block_47 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: int iSeat@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger * pTask@[???] */
    CollectParameters(this,3);
    IVar46 = ScriptParams[0];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
      if (ScriptParams[2] < 0) goto LAB_004fa818;
LAB_004fbbd8:
      iVar24 = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(pCVar29,ScriptParams[2]);
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      if (-1 < ScriptParams[2]) goto LAB_004fbbd8;
LAB_004fa818:
      iVar24 = 0;
    }
    this_00 = CTask::operator_new(0x40);
    CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)this_00,pCVar29,iVar24,
               (CTaskUtilityLineUpPedWithCar *)0x0);
                    /* Begin: inline void SetIsWarpingPedIntoCar(CTaskSimpleCarSetPedInAsPassenger *
                       this) */
    iVar25 = 0x72b;
    *(undefined1 *)&(this_00->super_CTaskComplexSmartFleeEntity).m_iEntityPosCheckPeriod = 1;
    goto LAB_004fc258;
  case 0x72c:
    CollectParameters(this,1);
    CStreaming::DisableCopBikes(ScriptParams[0] == 0);
    break;
  case 0x72d:
  case 0x72e:
    FlameInAngledAreaCheckCommand(this,CurrCommand);
    break;
  case 0x72f:
                    /* Begin: lexical_block_48
                       Unresolved local var: Bool8 bStuckFlag@[???]
                       Unresolved local var: Int32 NumberOfNodesToCheck@[???]
                       Unresolved local var: Bool8 bUpsideDownFlag@[???]
                       Unresolved local var: Bool8 bInWaterFlag@[???] */
    CollectParameters(this,7);
    CStuckCarCheck::AddCarToCheck
              (&CTheScripts::StuckCars,ScriptParams[0],(float)ScriptParams[1],ScriptParams[2],'\x01'
               ,ScriptParams[3] != 0,ScriptParams[4] != 0,ScriptParams[5] != 0,(Int8)ScriptParams[6]
              );
    break;
  case 0x730:
    CollectParameters(this,2);
                    /* Begin: lexical_block_49 - Disjoint
                       Unresolved local var: ePanels iPanel@[???] */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar45 = (CAutomobile *)0x0;
    }
    else {
      pCVar45 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    Component = ScriptParams[1] + CT_PANEL_FRONT_LEFT;
    goto LAB_004fbd58;
  case 0x731:
    CollectParameters(this,2);
    IVar46 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar51 = (StorageType *)0x0;
    }
    else {
      pauVar51 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar44 = *(CMatrix **)(*pauVar51 + 0x18);
    pfVar3 = (float *)(*pauVar51 + 8);
    if (pCVar44 != (CMatrix *)0x0) {
      pfVar3 = &pCVar44->tx;
    }
    local_100 = pfVar3[2];
    uVar38 = *(undefined8 *)pfVar3;
    local_108.field_0.red = (RwUInt8)uVar38;
    local_108.field_0.green = (RwUInt8)((ulong)uVar38 >> 8);
    local_108.field_0.blue = (RwUInt8)((ulong)uVar38 >> 0x10);
    local_108.field_0.alpha = (RwUInt8)((ulong)uVar38 >> 0x18);
    fStack_104 = (float)((ulong)uVar38 >> 0x20);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    if (pCVar44 == (CMatrix *)0x0) {
      fVar53 = *(float *)(*pauVar51 + 0x14);
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar53 = atan2f(-pCVar44->xy,pCVar44->yy);
    }
    CMatrix::SetRotateZ(pCVar44,fVar53);
    CMatrix::RotateY(*(CMatrix **)(*pauVar51 + 0x18),((float)IVar46 * 3.1415927) / 180.0);
    lVar33 = *(long *)(*pauVar51 + 0x18);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v) */
    IVar17 = '\0';
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    *(float *)(lVar33 + 0x30) =
         (float)CONCAT13(local_108.field_0.alpha,
                         CONCAT12(local_108.field_0.blue,
                                  CONCAT11(local_108.field_0.green,local_108.field_0.red))) +
         *(float *)(lVar33 + 0x30);
    *(float *)(lVar33 + 0x34) = fStack_104 + *(float *)(lVar33 + 0x34);
    *(float *)(lVar33 + 0x38) = local_100 + *(float *)(lVar33 + 0x38);
    goto switchD_004f9f6c_caseD_711;
  case 0x732:
    CollectParameters(this,1);
    uVar41 = 0;
    pIVar37 = CTheScripts::SuppressedVehicleModels;
    do {
                    /* Begin: inline void AddToSuppressedCarModelArray(Int32 NewCarModel)
                       Unresolved local var: Bool8 bFound@[???]
                       Begin: inline Bool8 HasCarModelBeenSuppressed(Int32 CarModel)
                       Unresolved local var: UInt8 loop@[???] */
      if (CTheScripts::SuppressedVehicleModels[uVar41] == ScriptParams[0]) goto LAB_004fc2f4;
      uVar41 = uVar41 + 1;
    } while (uVar41 < 0x28);
    bVar40 = 0;
    do {
      iVar24 = *pIVar37;
      if (iVar24 != -1) {
        bVar40 = bVar40 + 1;
      }
      pIVar37 = CTheScripts::SuppressedVehicleModels + bVar40;
    } while ((iVar24 != -1) && (bVar40 < 0x28));
    IVar17 = '\0';
    *pIVar37 = ScriptParams[0];
    goto switchD_004f9f6c_caseD_711;
  case 0x733:
    CollectParameters(this,1);
    IVar46 = ScriptParams[0];
                    /* Begin: inline void RemoveFromSuppressedCarModelArray(Int32 CarModelToRemove)
                       Unresolved local var: UInt8 loop@[???] */
    lVar33 = 0;
    do {
      uVar38 = *(undefined8 *)((long)CTheScripts::SuppressedVehicleModels + lVar33);
      if ((int)uVar38 == IVar46) {
        *(undefined4 *)((long)CTheScripts::SuppressedVehicleModels + lVar33) = 0xffffffff;
      }
      if ((int)((ulong)uVar38 >> 0x20) == IVar46) {
        *(undefined4 *)((long)CTheScripts::SuppressedVehicleModels + lVar33 + 4) = 0xffffffff;
      }
      lVar33 = lVar33 + 8;
      IVar17 = '\0';
    } while (lVar33 != 0xa0);
    goto switchD_004f9f6c_caseD_711;
  case 0x734:
                    /* Begin: inline void ClearAllSuppressedCarModels(void)
                       Unresolved local var: UInt8 loop@[???] */
    memset(CTheScripts::SuppressedVehicleModels,0xff,0xa0);
    break;
  case 0x735:
    CollectParameters(this,1);
    bVar16 = false;
    if ((ScriptParams[0] == 0x53) && (CCheat::m_nLastScriptBypasstime != 0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      bVar16 = CTimer::m_snTimeInMilliseconds - CCheat::m_nLastScriptBypasstime >> 3 < 0x271;
    }
    bVar18 = CPCKeyboard::GetKeyDown(&PS2Keyboard,(uint16)ScriptParams[0],'\x01',"Used in script");
    goto LAB_004faaec;
  case 0x736:
    CollectParameters(this,1);
    bVar16 = false;
    if ((ScriptParams[0] == 0x53) && (CCheat::m_nLastScriptBypasstime != 0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      bVar16 = CTimer::m_snTimeInMilliseconds - CCheat::m_nLastScriptBypasstime >> 3 < 0x271;
    }
    bVar18 = CPCKeyboard::GetKeyJustDown
                       (&PS2Keyboard,(uint16)ScriptParams[0],'\x01',"Used in script");
LAB_004faaec:
    if (bVar18 != '\0') {
      bVar16 = true;
    }
    goto LAB_004fbf40;
  case 0x737:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar52 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_004fbc38;
LAB_004fbed8:
      pCVar48 = (CEntity *)0x0;
    }
    else {
      pauVar52 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      if (ScriptParams[1] < 0) goto LAB_004fbed8;
LAB_004fbc38:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_004fbed8;
      pCVar48 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (pauVar52 == (StorageType *)0x0) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
      iVar24 = CPools::ms_pPedPool->m_nSize;
      lVar33 = (long)iVar24;
      if (iVar24 != 0) {
        lVar49 = lVar33 * 0x9c8 + -0x490;
        iVar24 = -iVar24;
        do {
          iVar24 = iVar24 + 1;
          lVar33 = lVar33 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
          if ((char)CPools::ms_pPedPool->m_aFlags[lVar33] < '\0') {
LAB_004fbd18:
            bVar16 = false;
          }
          else {
            pauVar52 = CPools::ms_pPedPool->m_aStorage;
            if (pauVar52[-1] + lVar49 + 0x490 == (uint8 *)0x0) goto LAB_004fbd18;
            pCVar30 = CPedIntelligence::GetTaskHold
                                (*(CPedIntelligence **)(*pauVar52 + lVar49),false);
            if (pCVar30 == (CTaskSimpleHoldEntity *)0x0) {
LAB_004fbd28:
              pCVar35 = (CEntity *)0x0;
              if (pCVar48 != (CEntity *)0x0) goto LAB_004fbd30;
LAB_004fbd08:
              bVar16 = pCVar35 != (CEntity *)0x0;
            }
            else {
              pCVar30 = CPedIntelligence::GetTaskHold
                                  (*(CPedIntelligence **)(*pauVar52 + lVar49),false);
              uVar26 = (*(pCVar30->super_CTaskSimple).super_CTask._vptr_CTask[10])
                                 (pCVar30,pauVar52[-1] + lVar49 + 0x490);
              if ((uVar26 & 1) == 0) goto LAB_004fbd28;
              pCVar30 = CPedIntelligence::GetTaskHold
                                  (*(CPedIntelligence **)(*pauVar52 + lVar49),false);
              pCVar35 = pCVar30->m_pHoldEntity;
              if (pCVar48 == (CEntity *)0x0) goto LAB_004fbd08;
LAB_004fbd30:
              bVar16 = pCVar35 == pCVar48;
            }
          }
          if ((iVar24 == 0) || (bVar16 != false)) goto LAB_004fbf40;
          lVar49 = lVar49 + -0x9c8;
        } while( true );
      }
      goto LAB_004fbe68;
    }
    pCVar30 = CPedIntelligence::GetTaskHold(*(CPedIntelligence **)(*pauVar52 + 0x538),false);
    if (pCVar30 == (CTaskSimpleHoldEntity *)0x0) {
LAB_004fbf30:
      pCVar35 = (CEntity *)0x0;
    }
    else {
      pCVar30 = CPedIntelligence::GetTaskHold(*(CPedIntelligence **)(*pauVar52 + 0x538),false);
      uVar26 = (*(pCVar30->super_CTaskSimple).super_CTask._vptr_CTask[10])(pCVar30,pauVar52);
      if ((uVar26 & 1) == 0) goto LAB_004fbf30;
      pCVar30 = CPedIntelligence::GetTaskHold(*(CPedIntelligence **)(*pauVar52 + 0x538),false);
      pCVar35 = pCVar30->m_pHoldEntity;
    }
    if (pCVar48 == (CEntity *)0x0) {
      bVar16 = pCVar35 != (CEntity *)0x0;
    }
    else {
      bVar16 = pCVar35 == pCVar48;
    }
    goto LAB_004fbf40;
  case 0x73b:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar17 = '\0';
    puVar2 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x50b;
    uVar7 = *(ushort *)puVar2;
    uVar1 = uVar7 & 0xffbf;
    if (ScriptParams[1] == 0) {
      uVar1 = uVar7 | 0x40;
    }
    *(ushort *)puVar2 = uVar1;
    goto switchD_004f9f6c_caseD_711;
  case 0x73c:
                    /* Begin: lexical_block_74 - Disjoint
                       Unresolved local var: eDoors iDoor@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar45 = (CAutomobile *)0x0;
    }
    else {
      pCVar45 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    Component = ScriptParams[1] + CT_DOOR_BONNET;
LAB_004fbd58:
    CDamageManager::ApplyDamage(&pCVar45->Damage,pCVar45,Component,150.0,1.0);
    break;
  case 0x73e:
    CollectParameters(this,5);
    IVar13 = ScriptParams[3];
    IVar12 = ScriptParams[2];
    IVar11 = ScriptParams[1];
    IVar46 = ScriptParams[0];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    iVar24 = CPools::ms_pVehiclePool->m_nSize;
    lVar33 = (long)iVar24;
    if (iVar24 == 0) {
      uVar26 = -1;
    }
    else {
      fVar53 = 9999.9;
      iVar24 = -iVar24;
      uVar26 = 0xffffffff;
      lVar49 = lVar33 * 0xc68;
      do {
        iVar24 = iVar24 + 1;
        lVar33 = lVar33 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (-1 < (char)CPools::ms_pVehiclePool->m_aFlags[lVar33]) {
          pauVar51 = CPools::ms_pVehiclePool->m_aStorage;
          pCVar29 = (CVehicle *)(pauVar51[-1] + lVar49);
          if (((pCVar29 != (CVehicle *)0x0) &&
              (((eVar21 = CVehicle::GetVehicleAppearance(pCVar29), eVar21 == APR_CAR ||
                (eVar21 = CVehicle::GetVehicleAppearance(pCVar29), eVar21 == APR_BIKE)) &&
               ((pauVar51[-1][lVar49 + 0x568] & 1) == 0)))) &&
             (((ScriptParams[4] == *(short *)(pauVar51[-1] + lVar49 + 0x32) || (ScriptParams[4] < 0)
               ) && (BVar19 = CVehicle::CanBeDeleted(pCVar29), BVar19 != '\0')))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar2 = pauVar51[-1] + lVar49 + 8;
            if (*(long *)(pauVar51[-1] + lVar49 + 0x18) != 0) {
              puVar2 = (uint8 *)(*(long *)(pauVar51[-1] + lVar49 + 0x18) + 0x30);
            }
            uVar38 = *(undefined8 *)puVar2;
            local_108.field_0.red = (RwUInt8)uVar38;
            local_108.field_0.green = (RwUInt8)((ulong)uVar38 >> 8);
            local_108.field_0.blue = (RwUInt8)((ulong)uVar38 >> 0x10);
            local_108.field_0.alpha = (RwUInt8)((ulong)uVar38 >> 0x18);
            fStack_104 = (float)((ulong)uVar38 >> 0x20);
            local_100 = *(float *)(puVar2 + 8);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar54 = (float)uVar38 - (float)IVar46;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar54 = SQRT((fStack_104 - (float)IVar11) * (fStack_104 - (float)IVar11) +
                          fVar54 * fVar54 +
                          (local_100 - (float)IVar12) * (local_100 - (float)IVar12));
            if ((fVar54 < (float)IVar13) && (fVar54 < fVar53)) {
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
              iVar9 = (int)((long)pCVar29 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
              uVar26 = (uint)CPools::ms_pVehiclePool->m_aFlags[iVar9 * -0x513fd6bb] |
                       iVar9 * -0x3fd6bb00;
              fVar53 = fVar54;
            }
          }
        }
        lVar49 = lVar49 + -0xc68;
      } while (iVar24 != 0);
    }
    goto LAB_004fc2e8;
  case 0x73f:
    CollectParameters(this,7);
    IVar13 = ScriptParams[3];
    IVar12 = ScriptParams[2];
    IVar11 = ScriptParams[1];
    IVar46 = ScriptParams[0];
                    /* Begin: inline CPedPool * GetPedPool(void) */
    iVar24 = CPools::ms_pPedPool->m_nSize;
    lVar33 = (long)iVar24;
    if (iVar24 == 0) {
      uVar26 = -1;
    }
    else {
      fVar53 = 9999.9;
      iVar24 = -iVar24;
      uVar26 = 0xffffffff;
      lVar49 = lVar33 * 0x9c8;
      do {
        iVar24 = iVar24 + 1;
        lVar33 = lVar33 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)CPools::ms_pPedPool->m_aFlags[lVar33]) {
          pauVar52 = CPools::ms_pPedPool->m_aStorage;
          pCVar31 = (CPed *)(pauVar52[-1] + lVar49);
                    /* Begin: inline int32 GetPedType(CPed * this) */
          if ((((((pCVar31 != (CPed *)0x0) && (pCVar31->CharCreatedBy == '\x01')) &&
                ((pauVar52[-1][lVar49 + 0x29] >> 3 & 1) == 0)) &&
               (((pauVar52[-1][lVar49 + 0x588] >> 3 & 1) == 0 &&
                (BVar19 = IsPedDead(this,pCVar31), BVar19 == '\0')))) &&
              (bVar16 = ThisIsAValidRandomPed
                                  (this,*(uint32 *)(pauVar52[-1] + lVar49 + 0x720),ScriptParams[4],
                                   ScriptParams[5],ScriptParams[6]), bVar16)) &&
             (pCVar28 = CPedGroups::GetPedsGroup(pCVar31), pCVar28 == (CPedGroup *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar2 = pauVar52[-1] + lVar49 + 8;
            if (*(long *)(pauVar52[-1] + lVar49 + 0x18) != 0) {
              puVar2 = (uint8 *)(*(long *)(pauVar52[-1] + lVar49 + 0x18) + 0x30);
            }
            uVar38 = *(undefined8 *)puVar2;
            local_108.field_0.red = (RwUInt8)uVar38;
            local_108.field_0.green = (RwUInt8)((ulong)uVar38 >> 8);
            local_108.field_0.blue = (RwUInt8)((ulong)uVar38 >> 0x10);
            local_108.field_0.alpha = (RwUInt8)((ulong)uVar38 >> 0x18);
            fStack_104 = (float)((ulong)uVar38 >> 0x20);
            local_100 = *(float *)(puVar2 + 8);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar54 = (float)uVar38 - (float)IVar46;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar54 = SQRT((fStack_104 - (float)IVar11) * (fStack_104 - (float)IVar11) +
                          fVar54 * fVar54 +
                          (local_100 - (float)IVar12) * (local_100 - (float)IVar12));
            if ((fVar54 < (float)IVar13) && (fVar54 < fVar53)) {
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
              iVar9 = (int)((long)pCVar31 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
              uVar26 = (uint)CPools::ms_pPedPool->m_aFlags[iVar9 * 0x39409d09] | iVar9 * 0x409d0900;
              fVar53 = fVar54;
            }
          }
        }
        lVar49 = lVar49 + -0x9c8;
      } while (iVar24 != 0);
      if (-1 < (int)uVar26) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
        if ((uint)CPools::ms_pPedPool->m_aFlags[uVar26 >> 8] == (uVar26 & 0xff)) {
          pCVar31 = (CPed *)(CPools::ms_pPedPool->m_aStorage + (uVar26 >> 8));
        }
        else {
          pCVar31 = (CPed *)0x0;
        }
        CPed::SetCharCreatedBy(pCVar31,'\x02');
        CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
        if (this->IsThisAMissionScript != '\0') {
          CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,uVar26,'\x02');
        }
      }
    }
    goto LAB_004fc2e8;
  case 0x741:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetPedState(CPed * this) */
    bVar16 = *(int *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x54c) == 0x3f;
    goto LAB_004fbf40;
  case 0x742:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar17 = '\0';
    *(Int32 *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xbd8) =
         ScriptParams[1];
    goto switchD_004f9f6c_caseD_711;
  case 0x743:
    CollectParameters(this,6);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar45 = (CAutomobile *)0x0;
    }
    else {
      pCVar45 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::TellHeliToGoToCoors
              (pCVar45,(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],
               (float)ScriptParams[4],(float)ScriptParams[5]);
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < (byte)(pCVar45->super_CVehicle).AutoPilot.Mission - 0x39) {
      IVar17 = '\0';
      (pCVar45->super_CVehicle).AutoPilot.Mission = '/';
      goto switchD_004f9f6c_caseD_711;
    }
    break;
  case 0x745:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_02 = (CPlane *)0x0;
    }
    else {
      this_02 = (CPlane *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPlane::IsAlreadyFlying(this_02);
    if ((this_02->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
        0x208) {
      IVar17 = '\0';
      (this_02->super_CAutomobile).m_nSuspensionHydraulics = 0;
      goto switchD_004f9f6c_caseD_711;
    }
    break;
  case 0x746:
                    /* Begin: lexical_block_106
                       Unresolved local var: int iAcquaintancePedType@[???]
                       Unresolved local var: int iRelationshipType@[???]
                       Unresolved local var: int iPedType@[???] */
    CollectParameters(this,3);
    IVar11 = ScriptParams[1];
    IVar46 = ScriptParams[0];
    uVar22 = CPedType::GetPedFlag(ScriptParams[2]);
    CPedType::SetPedTypeAsAcquaintance(IVar46,IVar11,uVar22);
    break;
  case 0x747:
                    /* Begin: lexical_block_107
                       Unresolved local var: int iAcquaintancePedType@[???]
                       Unresolved local var: int iRelationshipType@[???]
                       Unresolved local var: int iPedType@[???] */
    CollectParameters(this,3);
    IVar11 = ScriptParams[1];
    IVar46 = ScriptParams[0];
    uVar22 = CPedType::GetPedFlag(ScriptParams[2]);
    CPedType::ClearPedTypeAsAcquaintance(IVar46,IVar11,uVar22);
    break;
  case 0x74b:
    CollectParameters(this,10);
    IVar11 = ScriptParams[2];
    IVar46 = ScriptParams[1];
    fVar56 = (float)ScriptParams[3] * 0.5;
    fVar57 = (float)ScriptParams[4] * 0.5;
                    /* Begin: inline void CorrectAspect(float * x, float * y, float * width, float *
                       height)
                       Unresolved local var: float widthAdjust@[???] */
    OS_ScreenGetWidth();
    OS_ScreenGetHeight();
    uVar26 = OS_ScreenGetWidth();
    uVar23 = OS_ScreenGetHeight();
    fVar53 = 1.3333334 / ((float)uVar26 / (float)uVar23);
    fVar54 = (float)RsGlobal.screenWidth;
    fVar57 = fVar57 * ((float)RsGlobal.screenHeight / 448.0);
    fVar56 = fVar56 * (fVar54 / 640.0) * fVar53;
    uVar26 = OS_ScreenGetWidth();
    uVar23 = OS_ScreenGetHeight();
    IVar15 = ScriptParams[9];
    IVar14 = ScriptParams[8];
    IVar13 = ScriptParams[7];
    IVar12 = ScriptParams[6];
    uVar41 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
    fVar53 = (float)(uVar26 - (uVar23 << 2) / 3) * 0.5 + (float)IVar46 * fVar53 * (fVar54 / 640.0);
    fVar55 = (float)ScriptParams[5] * 3.1415927;
    fVar54 = (float)IVar11 * ((float)RsGlobal.screenHeight / 448.0);
    sVar10 = (short)ScriptParams[0];
    CTheScripts::IntroRectangles[uVar41].eWindowType = WINDOW_SPRITE_WITH_ROTATION;
    CTheScripts::IntroRectangles[uVar41].ScriptSpriteIndex = sVar10 + -1;
    CTheScripts::IntroRectangles[uVar41].ScriptRectMinX = fVar53 - fVar56;
    CTheScripts::IntroRectangles[uVar41].ScriptRectMinY = fVar54 - fVar57;
    CTheScripts::IntroRectangles[uVar41].ScriptRectMaxX = fVar56 + fVar53;
    CTheScripts::IntroRectangles[uVar41].ScriptRectMaxY = fVar57 + fVar54;
    CTheScripts::IntroRectangles[uVar41].ScriptRectRotation = fVar55 / 180.0;
    CRGBA::CRGBA((CRGBA *)&local_108.field_0,(UInt8)IVar12,(UInt8)IVar13,(UInt8)IVar14,(UInt8)IVar15
                );
    uVar41 = (ulong)CTheScripts::NumberOfIntroRectanglesThisFrame;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    CTheScripts::NumberOfIntroRectanglesThisFrame =
         CTheScripts::NumberOfIntroRectanglesThisFrame + 1;
    IVar17 = '\0';
    CTheScripts::IntroRectangles[uVar41].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.red = local_108.field_0.red;
    CTheScripts::IntroRectangles[uVar41].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.green = local_108.field_0.green;
    CTheScripts::IntroRectangles[uVar41].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.blue = local_108.field_0.blue;
    CTheScripts::IntroRectangles[uVar41].ScriptRectColour.super_RwRGBA.super_RwRGBA_Base.field_0.
    field_0.alpha = local_108.field_0.alpha;
    CTheScripts::IntroRectangles[uVar41].pTitle[0] = '\0';
    goto switchD_004f9f6c_caseD_711;
  case 0x74c:
                    /* Begin: lexical_block_110
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    IVar46 = ScriptParams[0];
    uVar26 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\x06');
    if (uVar26 < 0x40) {
      this_00 = CTask::operator_new(0x40);
      CTaskComplexUseEffect::CTaskComplexUseEffect
                ((CTaskComplexUseEffect *)this_00,CScripted2dEffects::ms_effects + (int)uVar26,
                 (CEntity *)0x0);
      iVar25 = 0x74c;
      goto LAB_004fc258;
    }
    break;
  case 0x74d:
                    /* Begin: lexical_block_111 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iTime@[???] */
    CollectParameters(this,3);
    IVar11 = ScriptParams[2];
    IVar46 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar48 = (CEntity *)0x0;
    }
    else {
      pCVar48 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_00 = CTask::operator_new(0x50);
    CTaskSimpleGunControl::CTaskSimpleGunControl
              ((CTaskSimpleGunControl *)this_00,pCVar48,(CVector *)0x0,(CVector *)0x0,'\x03',1,
               IVar11);
    iVar25 = 0x74d;
    goto LAB_004fc258;
  case 0x74e:
                    /* Begin: lexical_block_112
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iMaxNum@[???]
                       Unresolved local var: float fDist@[???] */
    CollectParameters(this,3);
    IVar46 = ScriptParams[2];
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    IVar17 = '\0';
    lVar33 = *(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x538);
                    /* Begin: inline void SetInformRespectedFriends(CPedIntelligence * this, float
                       f, int N) */
    *(Int32 *)(lVar33 + 0x174) = ScriptParams[1];
    *(Int32 *)(lVar33 + 0x170) = IVar46;
    goto switchD_004f9f6c_caseD_711;
  case 0x74f:
                    /* Begin: lexical_block_113
                       Unresolved local var: int iEventType@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    bVar16 = CPedIntelligence::IsRespondingToEvent
                       (*(CPedIntelligence **)
                         (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x538),
                        ScriptParams[1]);
    goto LAB_004fbf40;
  case 0x750:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar17 = '\0';
    uVar42 = *(ulong *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x28);
    uVar41 = uVar42 | 0x80;
    if (ScriptParams[1] == 0) {
      uVar41 = uVar42 & 0xffffffffffffff7f;
    }
    *(ulong *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x28) = uVar41;
    goto switchD_004f9f6c_caseD_711;
  case 0x751:
                    /* Begin: lexical_block_116 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: float fSafeDistance@[???]
                       Unresolved local var: int iTime@[???]
                       Unresolved local var: int iAttack@[???]
                       Unresolved local var: int iShootTime@[???]
                       Unresolved local var: int iShootRecoverTime@[???]
                       Unresolved local var: float fStealCarDist@[???] */
    CollectParameters(this,8);
    fStealCarDist = ScriptParams[7];
    IVar15 = ScriptParams[6];
    IVar14 = ScriptParams[5];
    IVar13 = ScriptParams[4];
    IVar12 = ScriptParams[3];
    IVar11 = ScriptParams[2];
    IVar46 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar48 = (CEntity *)0x0;
    }
    else {
      pCVar48 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_00 = CTask::operator_new(0x68);
    CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans
              (this_00,pCVar48,IVar13 != 0,(float)IVar11,IVar12,IVar14,IVar15,(float)fStealCarDist,
               1000,1.0);
    iVar25 = 0x751;
    goto LAB_004fc258;
  case 0x752:
    CollectParameters(this,1);
    break;
  default:
    IVar17 = -1;
    goto switchD_004f9f6c_caseD_711;
  case 0x754:
                    /* Begin: inline void Clear(CPatrolRoute * this) */
    IVar17 = '\0';
    CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_iRouteSize = 0;
    goto switchD_004f9f6c_caseD_711;
  case 0x755:
                    /* Begin: lexical_block_118 - Disjoint
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: CVector vTarget@[???] */
    CollectParameters(this,3);
    IVar12 = ScriptParams[2];
    IVar11 = ScriptParams[1];
    IVar46 = ScriptParams[0];
    ReadTextLabelFromScript(this,(Char *)&local_cc,'\x18');
    ReadTextLabelFromScript(this,aCStack_dc,'\x10');
    iVar24 = strcmp((char *)&local_cc,"NONE");
    if (iVar24 == 0) {
                    /* Begin: lexical_block_118_1
                       Unresolved local var: CAnimNameDescriptor animNameDescriptor@[???]
                       Begin: inline bool Add(CPatrolRoute * this, CVector * routeElement,
                       CAnimNameDescriptor * animNameDescriptor) */
                    /* Begin: inline void CAnimNameDescriptor(CAnimNameDescriptor * this)
                       Begin: inline void Clear(CAnimNameDescriptor * this) */
      local_108.field_0.red = '\0';
      local_f0[0] = '\0';
      iVar24 = CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_iRouteSize;
    }
    else {
                    /* Begin: lexical_block_118_0 - Disjoint
                       Unresolved local var: CAnimNameDescriptor animNameDescriptor@[???]
                       Begin: inline void CAnimNameDescriptor(CAnimNameDescriptor * this, char *
                       pAnimName, char * pGroupName) */
      strcpy((char *)local_108.col,(char *)&local_cc);
      strcpy(local_f0,(char *)aCStack_dc);
      iVar24 = CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_iRouteSize;
                    /* Begin: inline bool Add(CPatrolRoute * this, CVector * routeElement,
                       CAnimNameDescriptor * animNameDescriptor) */
    }
    CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_iRouteSize = iVar24;
    if (iVar24 < 8) {
      CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_routePoints[iVar24].super_RwV3d.x =
           (RwReal)IVar46;
      CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_routePoints[iVar24].super_RwV3d.y =
           (RwReal)IVar11;
      CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_routePoints[iVar24].super_RwV3d.z =
           (RwReal)IVar12;
      strcpy(CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[iVar24].m_animName,
             (char *)local_108.col);
      strcpy(CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_anims[iVar24].m_animGroupName,local_f0)
      ;
      CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_iRouteSize =
           CTaskComplexFollowPatrolRoute::ms_patrolRoute.m_iRouteSize + 1;
    }
    break;
  case 0x75a:
                    /* Begin: lexical_block_119 - Disjoint
                       Unresolved local var: float fBlendDelta@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: Int32 Flags@[???]
                       Unresolved local var: CAnimBlendHierarchy * pAnimHierarchy@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar47 = (StorageType *)0x0;
    }
    else {
      pauVar47 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,(Char *)&local_cc,'\x18');
    ReadTextLabelFromScript(this,aCStack_dc,'\x10');
    CollectParameters(this,3);
    IVar46 = ScriptParams[0];
    pAnimBlock = CAnimManager::GetAnimationBlock((char *)aCStack_dc);
    pHier = CAnimManager::GetAnimation((char *)&local_cc,pAnimBlock);
    uVar26 = 0;
    if (ScriptParams[1] != 0) {
      uVar26 = 2;
    }
    uVar23 = uVar26 | 8;
    if (ScriptParams[2] != 0) {
      uVar23 = uVar26;
    }
    if (*(RpClump **)(*pauVar47 + 0x20) == (RpClump *)0x0) goto LAB_004fbe68;
    bVar16 = RpAnimBlendClumpIsInitialized(*(RpClump **)(*pauVar47 + 0x20));
    if (!bVar16) {
      RpAnimBlendClumpInit(*(RpClump **)(*pauVar47 + 0x20));
    }
    CAnimManager::BlendAnimation(*(RpClump **)(*pauVar47 + 0x20),pHier,uVar23,(float)IVar46);
    bVar16 = true;
    goto LAB_004fbf40;
  case 0x75b:
    CollectParameters(this,1);
    IVar17 = '\0';
    CTheScripts::RadarZoomValue = (UInt8)ScriptParams[0];
    goto switchD_004f9f6c_caseD_711;
  case 0x75c:
    CollectParameters(this,1);
    iVar25 = CRadar::GetActualBlipArrayIndex(ScriptParams[0]);
    bVar16 = iVar25 != -1;
LAB_004fbf40:
    UpdateCompareFlag(this,bVar16);
    break;
  case 0x75d:
                    /* Begin: lexical_block_120
                       Unresolved local var: Char[16] PriceSectionName@[DW_OP_breg31(sp): +8] */
    ReadTextLabelFromScript(this,local_108.col,'\x10');
    CShopping::LoadPrices((char *)local_108.col);
    break;
  case 0x75e:
                    /* Begin: lexical_block_121
                       Unresolved local var: Char[16] ShopName@[DW_OP_breg31(sp): +8] */
    ReadTextLabelFromScript(this,local_108.col,'\x10');
    CShopping::LoadShop((char *)local_108.col);
    break;
  case 0x75f:
    uVar26 = CShopping::ms_numItemsInShop;
                    /* Begin: inline int32 GetNumItemsInShop(void) */
    goto LAB_004fc2e8;
  case 0x760:
    CollectParameters(this,1);
                    /* Begin: inline int32 GetItemInShop(int32 index) */
    uVar26 = CShopping::ms_shopContents[ScriptParams[0]];
    goto LAB_004fc2e8;
  case 0x761:
    CollectParameters(this,1);
    uVar26 = CShopping::GetPrice(ScriptParams[0]);
    goto LAB_004fc2e8;
  case 0x762:
    CollectParameters(this,1);
    this_00 = CTask::operator_new(0x38);
    CTaskComplexDie::CTaskComplexDie
              ((CTaskComplexDie *)this_00,WEAPONTYPE_UNARMED,ANIM_STD_PED,ANIM_STD_KO_FRONT,4.0,0.0,
               false,false,0,false);
    iVar25 = 0x762;
    IVar46 = ScriptParams[0];
LAB_004fc258:
    GivePedScriptedTask(this,IVar46,(CTask *)this_00,iVar25);
    break;
  case 0x763:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
      BVar19 = this->IsThisAMissionScript;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      BVar19 = this->IsThisAMissionScript;
    }
    if ((BVar19 != '\0') && ((pCVar29->VehicleCreatedBy | 2) == 3)) {
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
      iVar24 = (int)((long)pCVar29 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
      bVar40 = CPools::ms_pVehiclePool->m_aFlags[iVar24 * -0x513fd6bb];
      CVehicle::SetVehicleCreatedBy(pCVar29,2,false);
      CMissionCleanup::AddEntityToList
                (&CTheScripts::MissionCleanUp,(uint)bVar40 | iVar24 * -0x3fd6bb00,'\x01');
    }
    break;
  case 0x767:
    ReadTextLabelFromScript(this,aCStack_b4,'\b');
    CollectParameters(this,1);
    IVar20 = CTheZones::FindZoneByLabelAndReturnIndex(aCStack_b4,ZONE_INFORMATION);
    if (-1 < IVar20) {
      IVar17 = '\0';
      *(ushort *)
       &CTheZones::ZoneInfoArray[CTheZones::NavigationZoneArray[(int)IVar20].ZoneInfoIndex].
        field_0xf = *(ushort *)
                     &CTheZones::ZoneInfoArray
                      [CTheZones::NavigationZoneArray[(int)IVar20].ZoneInfoIndex].field_0xf & 0xffe0
                    | (ushort)ScriptParams[0] & 0x1f;
      goto switchD_004f9f6c_caseD_711;
    }
    break;
  case 0x76a:
    ReadTextLabelFromScript(this,aCStack_b4,'\b');
    CollectParameters(this,1);
    IVar20 = CTheZones::FindZoneByLabelAndReturnIndex(aCStack_b4,ZONE_INFORMATION);
    if (-1 < IVar20) {
      IVar17 = '\0';
      CTheZones::ZoneInfoArray[CTheZones::NavigationZoneArray[(int)IVar20].ZoneInfoIndex].
      DealerStrength = (UInt8)ScriptParams[0];
      goto switchD_004f9f6c_caseD_711;
    }
    break;
  case 0x76b:
    ReadTextLabelFromScript(this,aCStack_b4,'\b');
    IVar20 = CTheZones::FindZoneByLabelAndReturnIndex(aCStack_b4,ZONE_INFORMATION);
    uVar26 = (uint)CTheZones::ZoneInfoArray[CTheZones::NavigationZoneArray[IVar20].ZoneInfoIndex].
                   DealerStrength;
LAB_004fc2e8:
    ScriptParams[0] = uVar26;
    StoreParameters(this,1);
  }
LAB_004fc2f4:
  IVar17 = '\0';
switchD_004f9f6c_caseD_711:
  if (*(long *)(lVar8 + 0x28) == local_a8) {
    return IVar17;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9f3c` | **CALLOTHER** | `(unique, 0x10000681, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4f9f40` | **INT_ADD** | `(unique, 0x100028bd, 8)` | `(unique, 0x10000681, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4f9f40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4f9f40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100028bd, 8)` | Type cast without changing bit representation |
| 4 | `0x4f9f64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x4f9f6c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x4f9f78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 7 | `0x4f9f78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f9f78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f9f78` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f9f78` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4f9f78` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4f9f78` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4f9f78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f9f78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f9f78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f9f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f9f78` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4f9f78` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4f9f78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4f9f78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f9f78` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f9f8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x7, 1)` | Direct function call |
| 33 | `0x4f9f8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f9f8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4f9f8c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f9f8c` | **COPY** | `(unique, 0x10002685, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 59 | `0x4f9f8c` | **COPY** | `(unique, 0x100026ad, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 60 | `0x4f9f90` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x1000302c, 4)` | Direct copy/assignment of a value |
| 61 | `0x4f9f90` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 62 | `0x4f9f90` | **CAST** | `(unique, 0x1000302c, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 63 | `0x4f9fa0` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10003030, 4)` | Direct copy/assignment of a value |
| 64 | `0x4f9fa0` | **CAST** | `(unique, 0x10003030, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 65 | `0x4f9fa8` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4f9fa8` | **SUBPIECE** | `(stack, 0xfffffffffffffef9, 1)` | `(unique, 0x10002531, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x4f9fa8` | **SUBPIECE** | `(stack, 0xfffffffffffffefa, 1)` | `(unique, 0x10002535, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4f9fa8` | **SUBPIECE** | `(stack, 0xfffffffffffffefb, 1)` | `(unique, 0x10002539, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x4f9fa8` | **INT_RIGHT** | `(unique, 0x10002531, 4)` | `(unique, 0x10003034, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x4f9fa8` | **INT_RIGHT** | `(unique, 0x10002535, 4)` | `(unique, 0x10003038, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x4f9fa8` | **INT_RIGHT** | `(unique, 0x10002539, 4)` | `(unique, 0x1000303c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x4f9fa8` | **CAST** | `(unique, 0x10003034, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 73 | `0x4f9fa8` | **CAST** | `(unique, 0x10003038, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 74 | `0x4f9fa8` | **CAST** | `(unique, 0x1000303c, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 75 | `0x4f9fac` | **COPY** | `(unique, 0x47c00, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 76 | `0x4f9fac` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 77 | `0x4f9fb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 78 | `0x4f9fb8` | **CBRANCH** | `` | `(ram, 0x4fc2f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4f9fc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x4f9fc8` | **CBRANCH** | `` | `(ram, 0x4f9fe0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4f9fc8` | **COPY** | `(unique, 0x1000285d, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 82 | `0x4f9fd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 83 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x47c00, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x47c00, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x48000, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48000, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x47c00, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f9fd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4f9fd0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4f9fd8` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4f9fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4f9fd8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f9fdc` | **COPY** | `(unique, 0x10002865, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 153 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x47c00, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4f9fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x1000285d, 8), (unique, 0x10002865, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4f9fe0` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4f9fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4f9fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4f9ff8` | **CALL** | `` | `(ram, 0x32ec30, 8), (ram, 0xd8c170, 8), (register, 0x4000, 4), (uniqu...` | Direct function call |
| 190 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4f9ff8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4f9ff8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4f9ff8` | **CAST** | `(unique, 0x10003040, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 225 | `0x4f9ffc` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 226 | `0x4fa004` | **CALL** | `` | `(ram, 0x331710, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 227 | `0x4fa004` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4fa004` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4fa004` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4fa004` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4fa004` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4fa004` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4fa004` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4fa004` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4fa004` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4fa004` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4fa004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4fa004` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4fa004` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4fa004` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4fa004` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4fa004` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4fa004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4fa004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4fa004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4fa004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4fa004` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4fa004` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4fa004` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4fa004` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4fa004` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4fa008` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 262 | `0x4fa014` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 263 | `0x4fa014` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4fa014` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4fa014` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4fa014` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4fa014` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4fa014` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4fa014` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4fa014` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4fa014` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4fa014` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4fa014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4fa014` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4fa014` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4fa014` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4fa014` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4fa014` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4fa014` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4fa014` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4fa014` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4fa014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4fa014` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4fa014` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4fa014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4fa014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4fa014` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4fa028` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x7, 1)` | Direct function call |
| 298 | `0x4fa028` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4fa028` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4fa028` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4fa028` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4fa028` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4fa028` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4fa028` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4fa028` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4fa028` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4fa028` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4fa028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4fa028` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4fa028` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4fa028` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4fa028` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4fa028` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4fa028` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4fa028` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4fa028` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4fa028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4fa028` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4fa028` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4fa028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4fa028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4fa028` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4fa028` | **COPY** | `(unique, 0x10002689, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 333 | `0x4fa034` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 334 | `0x4fa034` | **CBRANCH** | `` | `(ram, 0x4fc2f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4fa048` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 336 | `0x4fa048` | **CBRANCH** | `` | `(ram, 0x4fa060, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4fa048` | **COPY** | `(unique, 0x1000284d, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 338 | `0x4fa050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 339 | `0x4fa050` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4fa050` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4fa050` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4fa050` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4fa050` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4fa050` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4fa050` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4fa050` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4fa050` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4fa050` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4fa050` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4fa050` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4fa050` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4fa050` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4fa050` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4fa050` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4fa050` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4fa050` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4fa050` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4fa050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4fa050` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4fa050` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4fa050` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4fa050` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4fa050` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4fa058` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 374 | `0x4fa058` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4fa058` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4fa058` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4fa058` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4fa058` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4fa058` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4fa058` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4fa058` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4fa058` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4fa058` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4fa058` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4fa058` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4fa058` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4fa058` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4fa058` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4fa058` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4fa058` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4fa058` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4fa058` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4fa058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4fa058` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4fa058` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4fa058` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4fa058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4fa058` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4fa05c` | **COPY** | `(unique, 0x10002855, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 409 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4fa060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x1000284d, 8), (unique, 0x10002855, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4fa060` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4fa06c` | **CALL** | `` | `(ram, 0x325a10, 8), (ram, 0xd8c170, 8), (register, 0x4000, 4), (uniqu...` | Direct function call |
| 444 | `0x4fa06c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4fa06c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4fa06c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4fa06c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4fa06c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4fa06c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4fa06c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4fa06c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4fa06c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4fa06c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4fa06c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4fa06c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4fa06c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4fa06c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4fa06c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4fa06c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4fa06c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4fa06c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4fa06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4fa06c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4fa06c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4fa06c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4fa06c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4fa06c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4fa070` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 479 | `0x4fa07c` | **CALL** | `` | `(ram, 0x4f8a3c, 8), (register, 0x4000, 8), (const, 0x70a, 4)` | Direct function call |
| 480 | `0x4fa07c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4fa07c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4fa07c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4fa07c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4fa07c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4fa07c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4fa07c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4fa07c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4fa07c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4fa07c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4fa07c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4fa07c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4fa07c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4fa07c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4fa07c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4fa07c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4fa07c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4fa07c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4fa07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4fa07c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4fa07c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4fa07c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4fa07c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4fa07c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1a48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4fa080` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 515 | `0x4fa08c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 516 | `0x4fa08c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4fa08c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4fa08c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4fa08c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4fa08c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4fa08c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4fa08c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4fa08c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4fa08c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4fa08c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4fa08c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4fa08c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4fa08c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4fa08c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4fa08c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4fa08c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4fa08c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4fa08c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4fa08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4fa08c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4fa08c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4fa08c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4fa08c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4fa08c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4fa08c` | **COPY** | `(unique, 0x1000268d, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 551 | `0x4fa09c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 552 | `0x4fa09c` | **CBRANCH** | `` | `(ram, 0x4fba28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x4fa0a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10003020, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 554 | `0x4fa0a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 555 | `0x4fa0a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 556 | `0x4fa0a8` | **CAST** | `(unique, 0x10003020, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 557 | `0x4fa0b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x4fa0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4fa0b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x4fa0b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 561 | `0x4fa0b8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 562 | `0x4fa0b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 563 | `0x4fa0b8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 564 | `0x4fa0bc` | **CBRANCH** | `` | `(ram, 0x4fba28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 565 | `0x4fa0c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e2c, 8)` | Load value from memory address |
| 566 | `0x4fa0c0` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4fa0c8` | **PTRADD** | `(unique, 0x10003024, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x4fa0c8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10003024, 8)` | Type cast without changing bit representation |
| 569 | `0x4fa0cc` | **BRANCH** | `` | `(ram, 0x4fba2c, 1)` | Unconditional jump to target address |
| 570 | `0x4fa0d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 571 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4fa0d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4fa0d8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4fa0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e34, 8)` | Load value from memory address |
| 606 | `0x4fa0fc` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4fa104` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ffc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 608 | `0x4fa104` | **CAST** | `(unique, 0x10002ffc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 609 | `0x4fa108` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 610 | `0x4fa108` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x4fa10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003000, 8)` | Load value from memory address |
| 612 | `0x4fa10c` | **PTRSUB** | `(unique, 0x10001b79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4fa10c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001b79, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x4fa10c` | **CAST** | `(unique, 0x10003000, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 615 | `0x4fa110` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10003008, 8)` | Load value from memory address |
| 616 | `0x4fa110` | **PTRSUB** | `(unique, 0x10001b89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4fa110` | **CAST** | `(unique, 0x10003008, 8)` | `(unique, 0x10001b89, 8)` | Type cast without changing bit representation |
| 618 | `0x4fa114` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x200000, 8)` | Bitwise OR |
| 619 | `0x4fa118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 620 | `0x4fa118` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4fa118` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4fa118` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4fa118` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4fa118` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4fa118` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4fa118` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4fa118` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4fa118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4fa118` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4fa118` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4fa118` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4fa118` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4fa118` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4fa118` | **PTRSUB** | `(unique, 0x10001b91, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4fa118` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001b91, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x4fa118` | **CAST** | `(unique, 0x10003010, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 646 | `0x4fa11c` | **INT_ADD** | `(unique, 0x10003018, 8)` | `(register, 0x4048, 8), (const, 0x150, 8)` | Integer addition |
| 647 | `0x4fa11c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x4fa11c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10003018, 8)` | Type cast without changing bit representation |
| 649 | `0x4fa120` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 650 | `0x4fa120` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4fa120` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4fa120` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4fa120` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4fa120` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4fa120` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4fa120` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4fa120` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4fa120` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4fa120` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4fa120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4fa120` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4fa120` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4fa120` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4fa120` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4fa120` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4fa120` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4fa120` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4fa120` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4fa120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4fa120` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4fa120` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4fa120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4fa120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4fa120` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4fa124` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 685 | `0x4fa130` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 686 | `0x4fa130` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4fa130` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4fa130` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4fa130` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4fa130` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4fa130` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4fa130` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4fa130` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4fa130` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4fa130` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4fa130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4fa130` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4fa130` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4fa130` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4fa130` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4fa130` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4fa130` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4fa130` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4fa130` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4fa130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4fa130` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4fa130` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4fa130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4fa130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4fa130` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4fa144` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 721 | `0x4fa154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ba1, 8)` | Load value from memory address |
| 722 | `0x4fa154` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4fa154` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d3c, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x4fa154` | **PTRSUB** | `(unique, 0x10001ba1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4fa158` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 726 | `0x4fa158` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4fa158` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4fa158` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4fa158` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4fa158` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4fa158` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4fa158` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4fa158` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4fa158` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4fa158` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4fa158` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4fa158` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4fa158` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4fa158` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4fa158` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4fa158` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4fa158` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4fa158` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4fa158` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4fa158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4fa158` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4fa158` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4fa158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4fa158` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4fa158` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4fa15c` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 761 | `0x4fa168` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 762 | `0x4fa168` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4fa168` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4fa168` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4fa168` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4fa168` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4fa168` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4fa168` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4fa168` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4fa168` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4fa168` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4fa168` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4fa168` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4fa168` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4fa168` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4fa168` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4fa168` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4fa168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4fa168` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4fa168` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4fa168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4fa168` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4fa168` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4fa168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4fa168` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4fa168` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4fa168` | **COPY** | `(unique, 0x100026b1, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 797 | `0x4fa184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e54, 8)` | Load value from memory address |
| 798 | `0x4fa184` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x4fa190` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ff0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 800 | `0x4fa190` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 801 | `0x4fa190` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 802 | `0x4fa190` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 803 | `0x4fa190` | **CAST** | `(unique, 0x10002ff0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 804 | `0x4fa198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 805 | `0x4fa198` | **PTRADD** | `(unique, 0x10001bc9, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x4fa198` | **PTRSUB** | `(unique, 0x10001bd1, 8)` | `(unique, 0x10001bc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x4fa198` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bd1, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x4fa19c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x39, 4)` | Integer subtraction |
| 809 | `0x4fa19c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 810 | `0x4fa1a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 811 | `0x4fa1a4` | **CBRANCH** | `` | `(ram, 0x4fa1b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 812 | `0x4fa1a8` | **PTRADD** | `(unique, 0x10001be1, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x4fa1a8` | **PTRSUB** | `(unique, 0x10001be9, 8)` | `(unique, 0x10001be1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4fa1a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001be9, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x4fa1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x23, 1)` | Store value to memory address |
| 816 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4fa1b0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4fa1b4` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4fa1bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 863 | `0x4fa1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ff4, 8), (unique, 0x100026b1, 4)` | Store value to memory address |
| 864 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4fa1c0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4fa1c0` | **PTRADD** | `(unique, 0x10001c01, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x4fa1c0` | **PTRSUB** | `(unique, 0x10001c09, 8)` | `(unique, 0x10001c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x4fa1c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c09, 8), (const, 0xbf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x4fa1c0` | **CAST** | `(unique, 0x10002ff4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 891 | `0x4fa1c4` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 892 | `0x4fa1d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 893 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4fa1d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4fa1d0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4fa1d0` | **COPY** | `(unique, 0x100026b5, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 928 | `0x4fa1d0` | **COPY** | `(unique, 0x100026d9, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 929 | `0x4fa1f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e5c, 8)` | Load value from memory address |
| 930 | `0x4fa1f8` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x4fa200` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002fc8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 932 | `0x4fa200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 933 | `0x4fa200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 934 | `0x4fa200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 935 | `0x4fa200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 936 | `0x4fa200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 937 | `0x4fa200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 938 | `0x4fa200` | **CAST** | `(unique, 0x10002fc8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 939 | `0x4fa20c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 940 | `0x4fa20c` | **PTRADD** | `(unique, 0x10001c39, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x4fa20c` | **PTRSUB** | `(unique, 0x10001c41, 8)` | `(unique, 0x10001c39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x4fa20c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c41, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x4fa210` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10002fcc, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 944 | `0x4fa210` | **CAST** | `(unique, 0x10002fcc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 945 | `0x4fa21c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x39, 4)` | Integer subtraction |
| 946 | `0x4fa21c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 947 | `0x4fa220` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 948 | `0x4fa224` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 949 | `0x4fa228` | **CBRANCH** | `` | `(ram, 0x4fa238, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 950 | `0x4fa22c` | **PTRADD** | `(unique, 0x10001c51, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x4fa22c` | **PTRSUB** | `(unique, 0x10001c59, 8)` | `(unique, 0x10001c51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x4fa22c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001c59, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x4fa234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x24, 1)` | Store value to memory address |
| 954 | `0x4fa234` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4fa234` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4fa234` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4fa234` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4fa234` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4fa234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4fa234` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4fa234` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4fa234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4fa234` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4fa234` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4fa234` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4fa234` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4fa234` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x195f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x4fa238` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x4fa240` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1001 | `0x4fa244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fd0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1002 | `0x4fa244` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4fa244` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4fa244` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4fa244` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4fa244` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4fa244` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4fa244` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4fa244` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4fa244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4fa244` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4fa244` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4fa244` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4fa244` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4fa244` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4fa244` | **PTRADD** | `(unique, 0x10001ca9, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x4fa244` | **PTRSUB** | `(unique, 0x10001cb1, 8)` | `(unique, 0x10001ca9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x4fa244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001cb1, 8), (const, 0xbf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x4fa244` | **CAST** | `(unique, 0x10002fd0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1029 | `0x4fa248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fd8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1030 | `0x4fa248` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4fa248` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4fa248` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4fa248` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4fa248` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4fa248` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4fa248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4fa248` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4fa248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4fa248` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4fa248` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4fa248` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4fa248` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4fa248` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4fa248` | **PTRADD** | `(unique, 0x10001cc1, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x4fa248` | **PTRSUB** | `(unique, 0x10001cc9, 8)` | `(unique, 0x10001cc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x4fa248` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001cc9, 8), (const, 0xbf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x4fa248` | **CAST** | `(unique, 0x10002fd8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1057 | `0x4fa24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fe0, 8), (unique, 0x100026b5, 4)` | Store value to memory address |
| 1058 | `0x4fa24c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4fa24c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4fa24c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4fa24c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4fa24c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4fa24c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4fa24c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4fa24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4fa24c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4fa24c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4fa24c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4fa24c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4fa24c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x196a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4fa24c` | **PTRADD** | `(unique, 0x10001cd9, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x4fa24c` | **PTRSUB** | `(unique, 0x10001ce1, 8)` | `(unique, 0x10001cd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x4fa24c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ce1, 8), (const, 0xbf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x4fa24c` | **CAST** | `(unique, 0x10002fe0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1085 | `0x4fa250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fe8, 8), (unique, 0x100026d9, 4)` | Store value to memory address |
| 1086 | `0x4fa250` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4fa250` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4fa250` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4fa250` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4fa250` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4fa250` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4fa250` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4fa250` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4fa250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4fa250` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4fa250` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4fa250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4fa250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4fa250` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x196c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4fa250` | **PTRADD** | `(unique, 0x10001cf1, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x4fa250` | **PTRSUB** | `(unique, 0x10001cf9, 8)` | `(unique, 0x10001cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x4fa250` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001cf9, 8), (const, 0xbe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x4fa250` | **CAST** | `(unique, 0x10002fe8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1113 | `0x4fa254` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 1114 | `0x4fa260` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1115 | `0x4fa260` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4fa260` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4fa260` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4fa260` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4fa260` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4fa260` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4fa260` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4fa260` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4fa260` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4fa260` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4fa260` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4fa260` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4fa260` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4fa260` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4fa260` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4fa260` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4fa260` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4fa260` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4fa260` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4fa260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4fa260` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4fa260` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4fa260` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4fa260` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4fa260` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4fa260` | **COPY** | `(unique, 0x100026dd, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1150 | `0x4fa27c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1151 | `0x4fa27c` | **CBRANCH** | `` | `(ram, 0x4fb7cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x4fa280` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1153 | `0x4fa280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x4fa284` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002f74, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1155 | `0x4fa284` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1156 | `0x4fa284` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1157 | `0x4fa284` | **CAST** | `(unique, 0x10002f74, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1158 | `0x4fa288` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x4fa288` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1160 | `0x4fa28c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1161 | `0x4fa28c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1162 | `0x4fa28c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1163 | `0x4fa290` | **CBRANCH** | `` | `(ram, 0x4fb7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x4fa294` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e6c, 8)` | Load value from memory address |
| 1165 | `0x4fa294` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x4fa29c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x4fa2a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1168 | `0x4fa2a4` | **CBRANCH** | `` | `(ram, 0x4fb7d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x4fa2b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0xa, 2)` | Direct function call |
| 1170 | `0x4fa2b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4fa2b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4fa2b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4fa2b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4fa2b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4fa2b4` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4fa2b4` | **COPY** | `(unique, 0x10002649, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1199 | `0x4fa2b4` | **COPY** | `(unique, 0x100026f9, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1200 | `0x4fa2b4` | **COPY** | `(unique, 0x10002705, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1201 | `0x4fa2b4` | **COPY** | `(unique, 0x10002711, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 1202 | `0x4fa2b4` | **COPY** | `(unique, 0x10002719, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 1203 | `0x4fa2cc` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10002ef0, 4)` | Direct copy/assignment of a value |
| 1204 | `0x4fa2cc` | **CAST** | `(unique, 0x10002ef0, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1205 | `0x4fa2dc` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1206 | `0x4fa2dc` | **SUBPIECE** | `(stack, 0xfffffffffffffef9, 1)` | `(unique, 0x1000253d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1207 | `0x4fa2dc` | **SUBPIECE** | `(stack, 0xfffffffffffffefa, 1)` | `(unique, 0x10002541, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1208 | `0x4fa2dc` | **SUBPIECE** | `(stack, 0xfffffffffffffefb, 1)` | `(unique, 0x10002545, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1209 | `0x4fa2dc` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10002f00, 4)` | Direct copy/assignment of a value |
| 1210 | `0x4fa2dc` | **INT_RIGHT** | `(unique, 0x1000253d, 4)` | `(unique, 0x10002ef4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1211 | `0x4fa2dc` | **INT_RIGHT** | `(unique, 0x10002541, 4)` | `(unique, 0x10002ef8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1212 | `0x4fa2dc` | **INT_RIGHT** | `(unique, 0x10002545, 4)` | `(unique, 0x10002efc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1213 | `0x4fa2dc` | **CAST** | `(unique, 0x10002ef4, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1214 | `0x4fa2dc` | **CAST** | `(unique, 0x10002ef8, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1215 | `0x4fa2dc` | **CAST** | `(unique, 0x10002efc, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1216 | `0x4fa2dc` | **CAST** | `(unique, 0x10002f00, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1217 | `0x4fa2e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1218 | `0x4fa2e4` | **CBRANCH** | `` | `(ram, 0x4fba64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x4fa2f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002f04, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1220 | `0x4fa2f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1221 | `0x4fa2f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1222 | `0x4fa2f4` | **CAST** | `(unique, 0x10002f04, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1223 | `0x4fa2f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1224 | `0x4fa2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x4fa2fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x4fa2fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1227 | `0x4fa300` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1228 | `0x4fa300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1229 | `0x4fa300` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1230 | `0x4fa304` | **CBRANCH** | `` | `(ram, 0x4fba64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x4fa308` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e7c, 8)` | Load value from memory address |
| 1232 | `0x4fa308` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x4fa310` | **PTRADD** | `(unique, 0x10002f08, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1234 | `0x4fa310` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10002f08, 8)` | Type cast without changing bit representation |
| 1235 | `0x4fa328` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1236 | `0x4fa328` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4fa328` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4fa328` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4fa328` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4fa328` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4fa328` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4fa328` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4fa328` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4fa328` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4fa328` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4fa328` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4fa328` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4fa328` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4fa328` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4fa328` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4fa328` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4fa328` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4fa328` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4fa328` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4fa328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4fa328` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4fa328` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4fa328` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4fa328` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4fa328` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4fa33c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1271 | `0x4fa348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e84, 8)` | Load value from memory address |
| 1272 | `0x4fa348` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x4fa350` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002edc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1274 | `0x4fa350` | **CAST** | `(unique, 0x10002edc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1275 | `0x4fa354` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1276 | `0x4fa358` | **PTRADD** | `(unique, 0x10001d21, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x4fa358` | **PTRSUB** | `(unique, 0x10001d29, 8)` | `(unique, 0x10001d21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x4fa358` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001d29, 8), (const, 0x50b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1279 | `0x4fa35c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002ee0, 8)` | Load value from memory address |
| 1280 | `0x4fa35c` | **CAST** | `(unique, 0x10002ee0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1281 | `0x4fa360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1282 | `0x4fa368` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffef, 2)` | Bitwise AND |
| 1283 | `0x4fa36c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 1284 | `0x4fa370` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1285 | `0x4fa370` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10002789, 2), (unique, 0x1000278b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x4fa370` | **COPY** | `(unique, 0x10002789, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 1287 | `0x4fa370` | **COPY** | `(unique, 0x1000278b, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 1288 | `0x4fa374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ee8, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 1289 | `0x4fa374` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4fa374` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4fa374` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4fa374` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4fa374` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4fa374` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4fa374` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4fa374` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4fa374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4fa374` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4fa374` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4fa374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4fa374` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4fa374` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4fa374` | **CAST** | `(unique, 0x10002ee8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1313 | `0x4fa378` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 1314 | `0x4fa384` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1315 | `0x4fa384` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4fa384` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4fa384` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4fa384` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4fa384` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4fa384` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4fa384` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4fa384` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4fa384` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4fa384` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4fa384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4fa384` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4fa384` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4fa384` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4fa384` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4fa384` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4fa384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4fa384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4fa384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4fa384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4fa384` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4fa384` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4fa384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4fa384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4fa384` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x16bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4fa394` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1350 | `0x4fa394` | **CBRANCH** | `` | `(ram, 0x4fbaa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x4fa3a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ed0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1352 | `0x4fa3a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1353 | `0x4fa3a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1354 | `0x4fa3a0` | **CAST** | `(unique, 0x10002ed0, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1355 | `0x4fa3a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1356 | `0x4fa3a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x4fa3ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x4fa3ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1359 | `0x4fa3b0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1360 | `0x4fa3b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1361 | `0x4fa3b0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1362 | `0x4fa3b4` | **CBRANCH** | `` | `(ram, 0x4fbaa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x4fa3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e94, 8)` | Load value from memory address |
| 1364 | `0x4fa3b8` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x4fa3c0` | **PTRADD** | `(unique, 0x10002ed4, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x4fa3c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002ed4, 8)` | Type cast without changing bit representation |
| 1367 | `0x4fa3c4` | **BRANCH** | `` | `(ram, 0x4fbaac, 1)` | Unconditional jump to target address |
| 1368 | `0x4fa3d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 1369 | `0x4fa3d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4fa3d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4fa3d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4fa3d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4fa3d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4fa3d0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x15fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4fa3d0` | **COPY** | `(unique, 0x1000264d, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1398 | `0x4fa3e4` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10002e82, 4)` | Direct copy/assignment of a value |
| 1399 | `0x4fa3e4` | **CAST** | `(unique, 0x10002e82, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1400 | `0x4fa3f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10002e86, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1401 | `0x4fa3f0` | **CBRANCH** | `` | `(ram, 0x4fa404, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x4fa3f0` | **COPY** | `(unique, 0x1000278d, 4)` | `(unique, 0x10002e8a, 4)` | Direct copy/assignment of a value |
| 1403 | `0x4fa3f0` | **CAST** | `(unique, 0x10002e86, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1404 | `0x4fa3f0` | **CAST** | `(unique, 0x10002e8a, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1405 | `0x4fa3fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10002e8e, 4), (unique, 0x10002e92, 4)` | Direct function call |
| 1406 | `0x4fa3fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4fa3fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4fa3fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4fa3fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4fa3fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4fa3fc` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4fa3fc` | **CAST** | `(unique, 0x10002e8e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1435 | `0x4fa3fc` | **CAST** | `(unique, 0x10002e92, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1436 | `0x4fa404` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000278d, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x4fa404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x4fa404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x4fa404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x4fa404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x4fa404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x4fa404` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x4fa40c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1466 | `0x4fa40c` | **CBRANCH** | `` | `(ram, 0x4fa428, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x4fa40c` | **COPY** | `(unique, 0x10002791, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1468 | `0x4fa418` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001bc, 4)` | Two's complement negation (unary minus) |
| 1469 | `0x4fa420` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 1470 | `0x4fa424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1471 | `0x4fa424` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x4fa424` | **PTRADD** | `(unique, 0x1000174c, 8)` | `(unique, 0x10000c1c, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1473 | `0x4fa424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000174c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x4fa428` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10002791, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x4fa428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x4fa444` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 1)` | `(unique, 0x1000264d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1477 | `0x4fa444` | **SUBPIECE** | `(stack, 0xfffffffffffffef9, 1)` | `(unique, 0x10002549, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1478 | `0x4fa444` | **SUBPIECE** | `(stack, 0xfffffffffffffefa, 1)` | `(unique, 0x1000254d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1479 | `0x4fa444` | **SUBPIECE** | `(stack, 0xfffffffffffffefb, 1)` | `(unique, 0x10002551, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1480 | `0x4fa444` | **INT_RIGHT** | `(unique, 0x10002549, 4)` | `(unique, 0x10002e96, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1481 | `0x4fa444` | **INT_RIGHT** | `(unique, 0x1000254d, 4)` | `(unique, 0x10002e9a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1482 | `0x4fa444` | **INT_RIGHT** | `(unique, 0x10002551, 4)` | `(unique, 0x10002e9e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1483 | `0x4fa444` | **CAST** | `(unique, 0x10002e96, 4)` | `(unique, 0x1000264d, 4)` | Type cast without changing bit representation |
| 1484 | `0x4fa444` | **CAST** | `(unique, 0x10002e9a, 4)` | `(unique, 0x1000264d, 4)` | Type cast without changing bit representation |
| 1485 | `0x4fa444` | **CAST** | `(unique, 0x10002e9e, 4)` | `(unique, 0x1000264d, 4)` | Type cast without changing bit representation |
| 1486 | `0x4fa44c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e790, 8), (register, 0x4000, 4), (unique, 0x10002eaa, 8), (...` | Direct function call |
| 1487 | `0x4fa44c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4fa44c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4fa44c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4fa44c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4fa44c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5100, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4fa44c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4fa44c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4fa44c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4fa44c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4fa44c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4fa44c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4fa44c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4fa44c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4fa44c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4fa44c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4fa44c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4fa44c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4fa44c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4fa44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4fa44c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4fa44c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4fa44c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4fa44c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4fa44c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4fa44c` | **PTRSUB** | `(unique, 0x10002ea2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1522 | `0x4fa44c` | **CAST** | `(unique, 0x10002eaa, 8)` | `(unique, 0x10002ea2, 8)` | Type cast without changing bit representation |
| 1523 | `0x4fa44c` | **CAST** | `(unique, 0x10002eb2, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1524 | `0x4fa450` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1525 | `0x4fa450` | **CBRANCH** | `` | `(ram, 0x4fbe68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1526 | `0x4fa454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1527 | `0x4fa454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x4fa458` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002eb6, 1), (const, 0x7, 1)` | Bitwise AND |
| 1529 | `0x4fa458` | **CAST** | `(unique, 0x10002eb6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1530 | `0x4fa45c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 1531 | `0x4fa460` | **CBRANCH** | `` | `(ram, 0x4fbe68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1532 | `0x4fa468` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1533 | `0x4fa468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x4fa46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1535 | `0x4fa46c` | **PTRADD** | `(unique, 0x10000ebc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1536 | `0x4fa46c` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000ebc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x4fa46c` | **INT_ADD** | `(unique, 0x10002ebf, 8)` | `(unique, 0x10002eb7, 8), (const, 0x5, 8)` | Integer addition |
| 1538 | `0x4fa46c` | **CAST** | `(unique, 0x10002eb7, 8)` | `(unique, 0x10000ec4, 8)` | Type cast without changing bit representation |
| 1539 | `0x4fa46c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ebf, 8)` | Type cast without changing bit representation |
| 1540 | `0x4fa474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1541 | `0x4fa478` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10002ec7, 8), (const, 0x280, 8)` | Bitwise AND |
| 1542 | `0x4fa478` | **CAST** | `(unique, 0x10002ec7, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1543 | `0x4fa480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 1544 | `0x4fa488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1545 | `0x4fa48c` | **INT_RIGHT** | `(unique, 0x10000980, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1546 | `0x4fa48c` | **INT_AND** | `(unique, 0x10000981, 1)` | `(register, 0x108, 1), (unique, 0x10000980, 1)` | Bitwise AND |
| 1547 | `0x4fa494` | **BOOL_AND** | `(unique, 0x10000982, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 1548 | `0x4fa498` | **INT_OR** | `(unique, 0x10002ecf, 1)` | `(unique, 0x10000981, 1), (unique, 0x10000982, 1)` | Bitwise OR |
| 1549 | `0x4fa498` | **CAST** | `(unique, 0x10000a7f, 1)` | `(unique, 0x10002ecf, 1)` | Type cast without changing bit representation |
| 1550 | `0x4fa49c` | **BRANCH** | `` | `(ram, 0x4fbf40, 1)` | Unconditional jump to target address |
| 1551 | `0x4fa4a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1552 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4fa4a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4fa4a8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4fa4b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1587 | `0x4fa4b8` | **CBRANCH** | `` | `(ram, 0x4fb810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1588 | `0x4fa4c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002e76, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1589 | `0x4fa4c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1590 | `0x4fa4c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1591 | `0x4fa4c4` | **CAST** | `(unique, 0x10002e76, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1592 | `0x4fa4cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1593 | `0x4fa4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x4fa4d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x4fa4d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1596 | `0x4fa4d4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1597 | `0x4fa4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1598 | `0x4fa4d4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1599 | `0x4fa4d8` | **CBRANCH** | `` | `(ram, 0x4fb810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1600 | `0x4fa4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edc, 8)` | Load value from memory address |
| 1601 | `0x4fa4dc` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x4fa4e4` | **PTRADD** | `(unique, 0x10002e7a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x4fa4e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002e7a, 8)` | Type cast without changing bit representation |
| 1604 | `0x4fa4e8` | **BRANCH** | `` | `(ram, 0x4fb814, 1)` | Unconditional jump to target address |
| 1605 | `0x4fa4f0` | **CALL** | `` | `(ram, 0x330370, 8), (const, 0x0, 1)` | Direct function call |
| 1606 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4fa4f0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x15c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4fa4f4` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 1641 | `0x4fa500` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1642 | `0x4fa500` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4fa500` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4fa500` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4fa500` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4fa500` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4fa500` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4fa500` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4fa500` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4fa500` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4fa500` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4fa500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4fa500` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4fa500` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4fa500` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4fa500` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4fa500` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4fa500` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4fa500` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4fa500` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4fa500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4fa500` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4fa500` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4fa500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4fa500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4fa500` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4fa510` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1677 | `0x4fa510` | **CBRANCH** | `` | `(ram, 0x4fb81c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x4fa51c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002e52, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1679 | `0x4fa51c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1680 | `0x4fa51c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1681 | `0x4fa51c` | **CAST** | `(unique, 0x10002e52, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1682 | `0x4fa524` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1683 | `0x4fa524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x4fa528` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1685 | `0x4fa528` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1686 | `0x4fa52c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1687 | `0x4fa52c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1688 | `0x4fa52c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1689 | `0x4fa530` | **CBRANCH** | `` | `(ram, 0x4fb81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1690 | `0x4fa534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eec, 8)` | Load value from memory address |
| 1691 | `0x4fa534` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x4fa53c` | **PTRADD** | `(unique, 0x10002e56, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1693 | `0x4fa53c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002e56, 8)` | Type cast without changing bit representation |
| 1694 | `0x4fa540` | **BRANCH** | `` | `(ram, 0x4fb820, 1)` | Unconditional jump to target address |
| 1695 | `0x4fa54c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1696 | `0x4fa54c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4fa54c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4fa54c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4fa54c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4fa54c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4fa54c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4fa54c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4fa54c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4fa54c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4fa54c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4fa54c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4fa54c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4fa54c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4fa54c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4fa54c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4fa54c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4fa54c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4fa54c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4fa54c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4fa54c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4fa54c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4fa54c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4fa54c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4fa54c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4fa568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ef4, 8)` | Load value from memory address |
| 1731 | `0x4fa568` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x4fa570` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002e46, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1733 | `0x4fa570` | **CAST** | `(unique, 0x10002e46, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1734 | `0x4fa574` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1735 | `0x4fa578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e4a, 8)` | Load value from memory address |
| 1736 | `0x4fa578` | **PTRADD** | `(unique, 0x10001d59, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1737 | `0x4fa578` | **PTRSUB** | `(unique, 0x10001d61, 8)` | `(unique, 0x10001d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x4fa578` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d61, 8), (const, 0x1b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1739 | `0x4fa578` | **CAST** | `(unique, 0x10002e4a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1740 | `0x4fa57c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1741 | `0x4fa584` | **BRANCH** | `` | `(ram, 0x4fc2e8, 1)` | Unconditional jump to target address |
| 1742 | `0x4fa584` | **COPY** | `(unique, 0x10002825, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1743 | `0x4fa590` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1744 | `0x4fa590` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4fa590` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4fa590` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4fa590` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4fa590` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4fa590` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4fa590` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4fa590` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4fa590` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4fa590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4fa590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4fa590` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4fa590` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4fa590` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x4fa590` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4fa590` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4fa590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4fa590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4fa590` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4fa590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4fa590` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4fa590` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4fa590` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4fa590` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4fa590` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4fa5a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1779 | `0x4fa5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000efc, 8)` | Load value from memory address |
| 1780 | `0x4fa5ac` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x4fa5b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002e3a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1782 | `0x4fa5b8` | **CAST** | `(unique, 0x10002e3a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1783 | `0x4fa5c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 1784 | `0x4fa5c4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1785 | `0x4fa5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e3e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1786 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4fa5c8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x154c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4fa5c8` | **PTRADD** | `(unique, 0x10001d79, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1810 | `0x4fa5c8` | **PTRSUB** | `(unique, 0x10001d81, 8)` | `(unique, 0x10001d79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x4fa5c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d81, 8), (const, 0x1b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x4fa5c8` | **CAST** | `(unique, 0x10002e3e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1813 | `0x4fa5cc` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 1814 | `0x4fa5d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1815 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4fa5d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4fa5d8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4fa5e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1850 | `0x4fa5e8` | **CBRANCH** | `` | `(ram, 0x4fbab4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1851 | `0x4fa5f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d89, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1852 | `0x4fa5f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1853 | `0x4fa5f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1854 | `0x4fa5f4` | **CAST** | `(unique, 0x10002d89, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1855 | `0x4fa5fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1856 | `0x4fa5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x4fa600` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1858 | `0x4fa600` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1859 | `0x4fa604` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1860 | `0x4fa604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1861 | `0x4fa604` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1862 | `0x4fa608` | **CBRANCH** | `` | `(ram, 0x4fbab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1863 | `0x4fa60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f0c, 8)` | Load value from memory address |
| 1864 | `0x4fa60c` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x4fa614` | **PTRADD** | `(unique, 0x10002d8d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1866 | `0x4fa614` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002d8d, 8)` | Type cast without changing bit representation |
| 1867 | `0x4fa618` | **BRANCH** | `` | `(ram, 0x4fbab8, 1)` | Unconditional jump to target address |
| 1868 | `0x4fa624` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1869 | `0x4fa624` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4fa624` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4fa624` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4fa624` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4fa624` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4fa624` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4fa624` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4fa624` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4fa624` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4fa624` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4fa624` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4fa624` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4fa624` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4fa624` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4fa624` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4fa624` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4fa624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x4fa624` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x4fa624` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x4fa624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4fa624` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x4fa624` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4fa624` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x4fa624` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4fa624` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4fa624` | **COPY** | `(unique, 0x100026b9, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1904 | `0x4fa640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f14, 8)` | Load value from memory address |
| 1905 | `0x4fa640` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x4fa64c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d7d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1907 | `0x4fa64c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1908 | `0x4fa64c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1909 | `0x4fa64c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1910 | `0x4fa64c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1911 | `0x4fa64c` | **CAST** | `(unique, 0x10002d7d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1912 | `0x4fa654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1913 | `0x4fa654` | **PTRADD** | `(unique, 0x10001db9, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1914 | `0x4fa654` | **PTRSUB** | `(unique, 0x10001dc1, 8)` | `(unique, 0x10001db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x4fa654` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dc1, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1916 | `0x4fa658` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x39, 4)` | Integer subtraction |
| 1917 | `0x4fa658` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1918 | `0x4fa65c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1919 | `0x4fa660` | **CBRANCH** | `` | `(ram, 0x4fa670, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1920 | `0x4fa664` | **PTRADD** | `(unique, 0x10001dd1, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1921 | `0x4fa664` | **PTRSUB** | `(unique, 0x10001dd9, 8)` | `(unique, 0x10001dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x4fa664` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001dd9, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1923 | `0x4fa66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x17, 1)` | Store value to memory address |
| 1924 | `0x4fa66c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4fa66c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4fa66c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4fa66c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4fa66c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4fa66c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4fa66c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4fa66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4fa66c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4fa66c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4fa66c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4fa66c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4fa66c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x4fa670` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x4fa67c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1971 | `0x4fa680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d81, 8), (unique, 0x100026b9, 4)` | Store value to memory address |
| 1972 | `0x4fa680` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4fa680` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4fa680` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4fa680` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4fa680` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4fa680` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4fa680` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4fa680` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4fa680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4fa680` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4fa680` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4fa680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4fa680` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4fa680` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x13f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4fa680` | **PTRADD** | `(unique, 0x10001e09, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1996 | `0x4fa680` | **PTRSUB** | `(unique, 0x10001e11, 8)` | `(unique, 0x10001e09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x4fa680` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e11, 8), (const, 0xbf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1998 | `0x4fa680` | **CAST** | `(unique, 0x10002d81, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1999 | `0x4fa684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1)` | Store value to memory address |
| 2000 | `0x4fa684` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4fa684` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4fa684` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4fa684` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4fa684` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4fa684` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4fa684` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4fa684` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4fa684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4fa684` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4fa684` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4fa684` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4fa684` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4fa684` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4fa684` | **PTRADD** | `(unique, 0x10001e21, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x4fa684` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(unique, 0x10001e21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x4fa684` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e29, 8), (const, 0x500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2026 | `0x4fa688` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 2027 | `0x4fa694` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2028 | `0x4fa694` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4fa694` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4fa694` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4fa694` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4fa694` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4fa694` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4fa694` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x4fa694` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x4fa694` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4fa694` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x4fa694` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4fa694` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x4fa694` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4fa694` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x4fa694` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x4fa694` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x4fa694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x4fa694` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x4fa694` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4fa694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x4fa694` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4fa694` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x4fa694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4fa694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x4fa694` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4fa6b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2063 | `0x4fa6b0` | **CBRANCH** | `` | `(ram, 0x4fb844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2064 | `0x4fa6b4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2065 | `0x4fa6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x4fa6b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d39, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2067 | `0x4fa6b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2068 | `0x4fa6b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2069 | `0x4fa6b8` | **CAST** | `(unique, 0x10002d39, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2070 | `0x4fa6bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2071 | `0x4fa6bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2072 | `0x4fa6c0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2073 | `0x4fa6c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2074 | `0x4fa6c0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2075 | `0x4fa6c4` | **CBRANCH** | `` | `(ram, 0x4fb844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2076 | `0x4fa6c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f24, 8)` | Load value from memory address |
| 2077 | `0x4fa6c8` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x4fa6d0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2079 | `0x4fa6d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2080 | `0x4fa6d8` | **CBRANCH** | `` | `(ram, 0x4fb850, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2081 | `0x4fa6e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2082 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4fa6e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4fa6e8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4fa704` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2117 | `0x4fa704` | **CBRANCH** | `` | `(ram, 0x4fb888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2118 | `0x4fa708` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2119 | `0x4fa708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x4fa70c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d1d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2121 | `0x4fa70c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2122 | `0x4fa70c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2123 | `0x4fa70c` | **CAST** | `(unique, 0x10002d1d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2124 | `0x4fa710` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2125 | `0x4fa710` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2126 | `0x4fa714` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2127 | `0x4fa714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2128 | `0x4fa714` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2129 | `0x4fa718` | **CBRANCH** | `` | `(ram, 0x4fb888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2130 | `0x4fa71c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f34, 8)` | Load value from memory address |
| 2131 | `0x4fa71c` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x4fa724` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2133 | `0x4fa72c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2134 | `0x4fa72c` | **CBRANCH** | `` | `(ram, 0x4fb894, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2135 | `0x4fa73c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2136 | `0x4fa73c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4fa73c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4fa73c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4fa73c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4fa73c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4fa73c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4fa73c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x4fa73c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4fa73c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4fa73c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4fa73c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4fa73c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4fa73c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4fa73c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4fa73c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4fa73c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4fa73c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x4fa73c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4fa73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4fa73c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4fa73c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4fa73c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4fa73c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4fa73c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4fa73c` | **COPY** | `(unique, 0x10002651, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2171 | `0x4fa750` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2172 | `0x4fa750` | **CBRANCH** | `` | `(ram, 0x4fc010, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2173 | `0x4fa758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 2174 | `0x4fa758` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4fa758` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4fa758` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4fa758` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4fa758` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4fa758` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4fa758` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4fa758` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4fa758` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4fa758` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4fa758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4fa758` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4fa758` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4fa758` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4fa758` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4fa758` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4fa758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4fa758` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4fa758` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4fa758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4fa758` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4fa758` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4fa758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4fa758` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4fa758` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x11d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4fa764` | **CALL** | `` | `(ram, 0x32e160, 8), (unique, 0x10002d01, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2209 | `0x4fa764` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4fa764` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4fa764` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4fa764` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4fa764` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4fa764` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4fa764` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4fa764` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4fa764` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4fa764` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4fa764` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4fa764` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4fa764` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4fa764` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4fa764` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4fa764` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4fa764` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4fa764` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4fa764` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4fa764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4fa764` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4fa764` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4fa764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4fa764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4fa764` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4fa764` | **CAST** | `(unique, 0x10002d01, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2244 | `0x4fa768` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x729, 4)` | Direct copy/assignment of a value |
| 2245 | `0x4fa778` | **BRANCH** | `` | `(ram, 0x4fc258, 1)` | Unconditional jump to target address |
| 2246 | `0x4fa784` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2247 | `0x4fa784` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4fa784` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4fa784` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4fa784` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4fa784` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4fa784` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4fa784` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4fa784` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4fa784` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4fa784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4fa784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4fa784` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4fa784` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4fa784` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4fa784` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4fa784` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4fa784` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4fa784` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4fa784` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4fa784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4fa784` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4fa784` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4fa784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4fa784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4fa784` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4fa784` | **COPY** | `(unique, 0x10002655, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2282 | `0x4fa794` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2283 | `0x4fa794` | **CBRANCH** | `` | `(ram, 0x4fbb94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2284 | `0x4fa7a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ce5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2285 | `0x4fa7a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2286 | `0x4fa7a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2287 | `0x4fa7a0` | **CAST** | `(unique, 0x10002ce5, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2288 | `0x4fa7a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2289 | `0x4fa7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x4fa7ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2291 | `0x4fa7ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2292 | `0x4fa7b0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2293 | `0x4fa7b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2294 | `0x4fa7b0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2295 | `0x4fa7b4` | **CBRANCH** | `` | `(ram, 0x4fbb94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2296 | `0x4fa7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f44, 8)` | Load value from memory address |
| 2297 | `0x4fa7b8` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x4fa7c0` | **PTRADD** | `(unique, 0x10002ce9, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2299 | `0x4fa7c0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002ce9, 8)` | Type cast without changing bit representation |
| 2300 | `0x4fa7c4` | **BRANCH** | `` | `(ram, 0x4fbb98, 1)` | Unconditional jump to target address |
| 2301 | `0x4fa7d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2302 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4fa7d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4fa7d0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4fa7d0` | **COPY** | `(unique, 0x10002659, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2337 | `0x4fa7e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2338 | `0x4fa7e0` | **CBRANCH** | `` | `(ram, 0x4fbbcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2339 | `0x4fa7ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002cc9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2340 | `0x4fa7ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2341 | `0x4fa7ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2342 | `0x4fa7ec` | **CAST** | `(unique, 0x10002cc9, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2343 | `0x4fa7f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2344 | `0x4fa7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x4fa7f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2346 | `0x4fa7f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2347 | `0x4fa7fc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2348 | `0x4fa7fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2349 | `0x4fa7fc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2350 | `0x4fa800` | **CBRANCH** | `` | `(ram, 0x4fbbcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2351 | `0x4fa804` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f54, 8)` | Load value from memory address |
| 2352 | `0x4fa804` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x4fa80c` | **PTRADD** | `(unique, 0x10002ccd, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2354 | `0x4fa80c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002ccd, 8)` | Type cast without changing bit representation |
| 2355 | `0x4fa814` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b4, 4)` | Signed integer less-than (<) |
| 2356 | `0x4fa814` | **CBRANCH** | `` | `(ram, 0x4fbbd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2357 | `0x4fa818` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x4fa818` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2359 | `0x4fa81c` | **BRANCH** | `` | `(ram, 0x4fbbe4, 1)` | Unconditional jump to target address |
| 2360 | `0x4fa828` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2361 | `0x4fa828` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4fa828` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4fa828` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4fa828` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x4fa828` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4fa828` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4fa828` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4fa828` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4fa828` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4fa828` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x4fa828` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4fa828` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4fa828` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4fa828` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4fa828` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4fa828` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4fa828` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4fa828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4fa828` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4fa828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4fa828` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4fa828` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4fa828` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4fa828` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4fa828` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4fa838` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2396 | `0x4fa84c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 2397 | `0x4fa84c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4fa84c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4fa84c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4fa84c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4fa84c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4fa84c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4fa84c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4fa84c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4fa84c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4fa84c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4fa84c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4fa84c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4fa84c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4fa84c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4fa84c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4fa84c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4fa84c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4fa84c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4fa84c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4fa84c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4fa84c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4fa84c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4fa84c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4fa84c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4fa874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2432 | `0x4fa880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2433 | `0x4fa888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2434 | `0x4fa890` | **CALL** | `` | `(ram, 0x3277b0, 8), (unique, 0x10000c14, 8), (ram, 0xb001ac, 4), (uni...` | Direct function call |
| 2435 | `0x4fa890` | **SUBPIECE** | `(register, 0x4038, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2436 | `0x4fa890` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4fa890` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4fa890` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4fa890` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4fa890` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x4fa890` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x4fa890` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x4fa890` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x4fa890` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x4fa890` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4fa890` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x4fa890` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x4fa890` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x4fa890` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4fa890` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4fa890` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4fa890` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4fa890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4fa890` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4fa890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4fa890` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4fa890` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4fa890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4fa890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4fa890` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x10f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4fa890` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(const, 0x0, 8), (const, 0xaf5efc, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x4fa890` | **CAST** | `(unique, 0x10002cc5, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2472 | `0x4fa894` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 2473 | `0x4fa8a0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2474 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4fa8a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4fa8a0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4fa8b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2509 | `0x4fa8b0` | **CBRANCH** | `` | `(ram, 0x4fbc10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2510 | `0x4fa8bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002cb9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2511 | `0x4fa8bc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2512 | `0x4fa8bc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2513 | `0x4fa8bc` | **CAST** | `(unique, 0x10002cb9, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2514 | `0x4fa8c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2515 | `0x4fa8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x4fa8c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2517 | `0x4fa8c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2518 | `0x4fa8cc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2519 | `0x4fa8cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2520 | `0x4fa8cc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2521 | `0x4fa8d0` | **CBRANCH** | `` | `(ram, 0x4fbc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2522 | `0x4fa8d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f64, 8)` | Load value from memory address |
| 2523 | `0x4fa8d4` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x4fa8dc` | **PTRADD** | `(unique, 0x10002cbd, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2525 | `0x4fa8dc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002cbd, 8)` | Type cast without changing bit representation |
| 2526 | `0x4fa8e0` | **BRANCH** | `` | `(ram, 0x4fbc14, 1)` | Unconditional jump to target address |
| 2527 | `0x4fa8ec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2528 | `0x4fa8ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4fa8ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4fa8ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4fa8ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4fa8ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4fa8ec` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4fa8ec` | **COPY** | `(unique, 0x10002691, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2557 | `0x4fa8fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2558 | `0x4fa8fc` | **CBRANCH** | `` | `(ram, 0x4fb8cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2559 | `0x4fa908` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002c2d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2560 | `0x4fa908` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2561 | `0x4fa908` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2562 | `0x4fa908` | **CAST** | `(unique, 0x10002c2d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2563 | `0x4fa910` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2564 | `0x4fa910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x4fa914` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2566 | `0x4fa914` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2567 | `0x4fa918` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2568 | `0x4fa918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2569 | `0x4fa918` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2570 | `0x4fa91c` | **CBRANCH** | `` | `(ram, 0x4fb8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2571 | `0x4fa920` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8)` | Load value from memory address |
| 2572 | `0x4fa920` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2573 | `0x4fa928` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2574 | `0x4fa92c` | **BRANCH** | `` | `(ram, 0x4fb8d0, 1)` | Unconditional jump to target address |
| 2575 | `0x4fa938` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2576 | `0x4fa938` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4fa938` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4fa938` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4fa938` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4fa938` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4fa938` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4fa938` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4fa938` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4fa938` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4fa938` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4fa938` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4fa938` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4fa938` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4fa938` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4fa938` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4fa938` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4fa938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4fa938` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4fa938` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4fa938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4fa938` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4fa938` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4fa938` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4fa938` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4fa938` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4fa948` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2611 | `0x4fa950` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x4fa954` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2613 | `0x4fa954` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x4fa954` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x4fa954` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ce4, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2616 | `0x4fa958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (ram, 0xb001ac, 4)` | Integer equality comparison (==) |
| 2617 | `0x4fa95c` | **CBRANCH** | `` | `(ram, 0x4fc2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2618 | `0x4fa960` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 2619 | `0x4fa964` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Unsigned integer less-than (<) |
| 2620 | `0x4fa968` | **CBRANCH** | `` | `(ram, 0x4fa954, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2621 | `0x4fa96c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2622 | `0x4fa974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 2623 | `0x4fa974` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x4fa974` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x4fa978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2626 | `0x4fa97c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2627 | `0x4fa97c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4050, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x4fa97c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x4050, 1), (const, 0x1, 1)` | Integer addition |
| 2629 | `0x4fa980` | **INT_ZEXT** | `(unique, 0xa600, 8)` | `(unique, 0x34700, 1)` | Zero-extend integer to a larger bit-width |
| 2630 | `0x4fa980` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x4fa980` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000cec, 8), (unique, 0xa600, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2632 | `0x4fa984` | **CBRANCH** | `` | `(ram, 0x4fa994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2633 | `0x4fa98c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x34700, 1), (const, 0x28, 1)` | Unsigned integer less-than (<) |
| 2634 | `0x4fa990` | **CBRANCH** | `` | `(ram, 0x4fa974, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2635 | `0x4fa994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2636 | `0x4fa998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 2637 | `0x4fa998` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4fa998` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4fa998` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4fa998` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4fa998` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4fa998` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4fa998` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4fa998` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4fa998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4fa998` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4fa998` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4fa998` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4fa998` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4fa998` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4fa99c` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 2661 | `0x4fa9a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2662 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4fa9a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4fa9a8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4fa9a8` | **COPY** | `(unique, 0x1000265d, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2697 | `0x4fa9b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2698 | `0x4fa9c8` | **INT_ADD** | `(unique, 0x10002bfd, 8)` | `(unique, 0x10002bf5, 8), (register, 0x4040, 8)` | Integer addition |
| 2699 | `0x4fa9c8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 2700 | `0x4fa9c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x4fa9c8` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x4fa9c8` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 2725 | `0x4fa9c8` | **CAST** | `(unique, 0x10002bf5, 8)` | `(unique, 0x10000cf4, 8)` | Type cast without changing bit representation |
| 2726 | `0x4fa9c8` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10002bfd, 8)` | Type cast without changing bit representation |
| 2727 | `0x4fa9cc` | **INT_EQUAL** | `(unique, 0xc1800, 1)` | `(register, 0x5020, 4), (unique, 0x1000265d, 4)` | Integer equality comparison (==) |
| 2728 | `0x4fa9cc` | **INT_EQUAL** | `(unique, 0xc1b00, 1)` | `(register, 0x5024, 4), (unique, 0x1000265d, 4)` | Integer equality comparison (==) |
| 2729 | `0x4fa9cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2730 | `0x4fa9cc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10002555, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2731 | `0x4fa9cc` | **INT_RIGHT** | `(unique, 0x10002555, 8)` | `(unique, 0x10002c05, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2732 | `0x4fa9cc` | **CAST** | `(unique, 0x10002c05, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 2733 | `0x4fa9d4` | **CBRANCH** | `` | `(ram, 0x4fa9dc, 1), (unique, 0xc1800, 1)` | Conditional branch based on boolean condition |
| 2734 | `0x4fa9d8` | **INT_ADD** | `(unique, 0x10002c15, 8)` | `(unique, 0x10002c0d, 8), (register, 0x4040, 8)` | Integer addition |
| 2735 | `0x4fa9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2736 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4fa9d8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4fa9d8` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x4fa9d8` | **CAST** | `(unique, 0x10002c0d, 8)` | `(unique, 0x10000cfc, 8)` | Type cast without changing bit representation |
| 2761 | `0x4fa9d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10002c15, 8)` | Type cast without changing bit representation |
| 2762 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x4fa9dc` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x4fa9e0` | **CBRANCH** | `` | `(ram, 0x4fa9ec, 1), (unique, 0xc1b00, 1)` | Conditional branch based on boolean condition |
| 2786 | `0x4fa9e8` | **INT_ADD** | `(unique, 0x10002c25, 8)` | `(unique, 0x10002c1d, 8), (unique, 0x10000f8c, 8)` | Integer addition |
| 2787 | `0x4fa9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2788 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4fa9e8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4fa9e8` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x4fa9e8` | **INT_ADD** | `(unique, 0x10000f8c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 2813 | `0x4fa9e8` | **CAST** | `(unique, 0x10002c1d, 8)` | `(unique, 0x10000d0c, 8)` | Type cast without changing bit representation |
| 2814 | `0x4fa9e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002c25, 8)` | Type cast without changing bit representation |
| 2815 | `0x4fa9ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 2816 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x4fa9ec` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x4fa9f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa0, 8)` | Integer inequality comparison (!=) |
| 2840 | `0x4fa9f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2841 | `0x4fa9f8` | **CBRANCH** | `` | `(ram, 0x4fa9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2842 | `0x4faa10` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000d04, 8), (const, 0xff, 4), (const...` | Direct function call |
| 2843 | `0x4faa10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4faa10` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4faa10` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4faa10` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4faa10` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4faa10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4faa10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4faa10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4faa10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4faa10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4faa10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4faa10` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4faa10` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4faa10` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4faa10` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4faa10` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4faa10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4faa10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4faa10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4faa10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4faa10` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4faa10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4faa10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4faa10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4faa10` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4faa10` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x4faa14` | **BRANCH** | `` | `(ram, 0x4fc2f4, 1)` | Unconditional jump to target address |
| 2879 | `0x4faa20` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2880 | `0x4faa20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4faa20` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4faa20` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4faa20` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4faa20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4faa20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4faa20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4faa20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4faa20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4faa20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4faa20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4faa20` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4faa20` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4faa20` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4faa20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4faa20` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4faa20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4faa20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4faa20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4faa20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4faa20` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4faa20` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4faa20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4faa20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4faa20` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xe7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4faa2c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2915 | `0x4faa34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x53, 4)` | Integer equality comparison (==) |
| 2916 | `0x4faa38` | **CBRANCH** | `` | `(ram, 0x4faa68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2917 | `0x4faa48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2918 | `0x4faa48` | **CBRANCH** | `` | `(ram, 0x4faa68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2919 | `0x4faa58` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa76950, 4)` | Integer subtraction |
| 2920 | `0x4faa5c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2921 | `0x4faa60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 2922 | `0x4faa68` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x4faa7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330280, 8), (unique, 0x10000d2c, 8), (register, 0x4008, 2), (...` | Direct function call |
| 2924 | `0x4faa7c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2925 | `0x4faa7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4faa7c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4faa7c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4faa7c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4faa7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4faa7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4faa7c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4faa7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4faa7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4faa7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4faa7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4faa7c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x4faa7c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4faa7c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4faa7c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4faa7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x4faa7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4faa7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4faa7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4faa7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4faa7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4faa7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4faa7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4faa7c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4faa7c` | **COPY** | `(unique, 0x10000bf4, 8)` | `(const, 0x8418b0, 8)` | Direct copy/assignment of a value |
| 2960 | `0x4faa7c` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(const, 0x0, 8), (const, 0xcc3d08, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x4faa80` | **BRANCH** | `` | `(ram, 0x4faaec, 1)` | Unconditional jump to target address |
| 2962 | `0x4faa8c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2963 | `0x4faa8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4faa8c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x4faa8c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4faa8c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x4faa8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4faa8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x4faa8c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4faa8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4faa8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4faa8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4faa8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4faa8c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4faa8c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4faa8c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4faa8c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4faa8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4faa8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4faa8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4faa8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4faa8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4faa8c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4faa8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4faa8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4faa8c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4faa98` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2998 | `0x4faaa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x53, 4)` | Integer equality comparison (==) |
| 2999 | `0x4faaa4` | **CBRANCH** | `` | `(ram, 0x4faad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3000 | `0x4faab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3001 | `0x4faab4` | **CBRANCH** | `` | `(ram, 0x4faad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3002 | `0x4faac4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa76950, 4)` | Integer subtraction |
| 3003 | `0x4faac8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3004 | `0x4faacc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 3005 | `0x4faad4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x4faae8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325a60, 8), (unique, 0x10000d34, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3007 | `0x4faae8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3008 | `0x4faae8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4faae8` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4faae8` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4faae8` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4faae8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4faae8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4faae8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x4faae8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4faae8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4faae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4faae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4faae8` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4faae8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4faae8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4faae8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4faae8` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4faae8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4faae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4faae8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4faae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4faae8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x4faae8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x4faae8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4faae8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4faae8` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4faae8` | **COPY** | `(unique, 0x10000bfc, 8)` | `(const, 0x8418b0, 8)` | Direct copy/assignment of a value |
| 3043 | `0x4faae8` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(const, 0x0, 8), (const, 0xcc3d08, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x4faaec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3045 | `0x4faaec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x4faaec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x4faaec` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x4faaec` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x4faaf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3082 | `0x4faaf0` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3083 | `0x4fab00` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3084 | `0x4fab00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4fab00` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4fab00` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4fab00` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4fab00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4fab00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4fab00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4fab00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4fab00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4fab00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4fab00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4fab00` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4fab00` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4fab00` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4fab00` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4fab00` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4fab00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4fab00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4fab00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4fab00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4fab00` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4fab00` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4fab00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4fab00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4fab00` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4fab10` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3119 | `0x4fab10` | **CBRANCH** | `` | `(ram, 0x4fbc2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3120 | `0x4fab20` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002bb4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3121 | `0x4fab20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3122 | `0x4fab20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3123 | `0x4fab20` | **CAST** | `(unique, 0x10002bb4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3124 | `0x4fab24` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3125 | `0x4fab24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3126 | `0x4fab28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3127 | `0x4fab28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3128 | `0x4fab2c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3129 | `0x4fab2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3130 | `0x4fab2c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3131 | `0x4fab30` | **CBRANCH** | `` | `(ram, 0x4fbc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3132 | `0x4fab34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8)` | Load value from memory address |
| 3133 | `0x4fab34` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3134 | `0x4fab3c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3135 | `0x4fab44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3136 | `0x4fab44` | **CBRANCH** | `` | `(ram, 0x4fbc38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3137 | `0x4fab54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3138 | `0x4fab54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4fab54` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4fab54` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4fab54` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x4fab54` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4fab54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4fab54` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4fab54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x4fab54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4fab54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4fab54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4fab54` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4fab54` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4fab54` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4fab54` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4fab54` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4fab54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4fab54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4fab54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4fab54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4fab54` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x4fab54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4fab54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4fab54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4fab54` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4fab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3173 | `0x4fab74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fa4, 8)` | Load value from memory address |
| 3174 | `0x4fab74` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3175 | `0x4fab7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ba0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3176 | `0x4fab7c` | **CAST** | `(unique, 0x10002ba0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3177 | `0x4fab80` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3178 | `0x4fab84` | **PTRADD** | `(unique, 0x10001e79, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3179 | `0x4fab84` | **PTRSUB** | `(unique, 0x10001e81, 8)` | `(unique, 0x10001e79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x4fab84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001e81, 8), (const, 0x50b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3181 | `0x4fab88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002ba4, 8)` | Load value from memory address |
| 3182 | `0x4fab88` | **CAST** | `(unique, 0x10002ba4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3183 | `0x4fab8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3184 | `0x4fab94` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 3185 | `0x4fab98` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x40, 2)` | Bitwise OR |
| 3186 | `0x4fab9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3187 | `0x4fab9c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10002795, 2), (unique, 0x10002797, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x4fab9c` | **COPY** | `(unique, 0x10002795, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 3189 | `0x4fab9c` | **COPY** | `(unique, 0x10002797, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 3190 | `0x4faba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bac, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 3191 | `0x4faba0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4faba0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4faba0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x4faba0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x4faba0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x4faba0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x4faba0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x4faba0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x4faba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x4faba0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x4faba0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x4faba0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x4faba0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x4faba0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x4faba0` | **CAST** | `(unique, 0x10002bac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3215 | `0x4faba4` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 3216 | `0x4fabb0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3217 | `0x4fabb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x4fabb0` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4fabb0` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x4fabb0` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4fabb0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x4fabb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4fabb0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x4fabb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4fabb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x4fabb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4fabb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x4fabb0` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x4fabb0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x4fabb0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x4fabb0` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x4fabb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4fabb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4fabb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4fabb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4fabb0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4fabb0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4fabb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4fabb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4fabb0` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4fabc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3252 | `0x4fabc0` | **CBRANCH** | `` | `(ram, 0x4fbd40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3253 | `0x4fabcc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002b94, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3254 | `0x4fabcc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3255 | `0x4fabcc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3256 | `0x4fabcc` | **CAST** | `(unique, 0x10002b94, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3257 | `0x4fabd4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3258 | `0x4fabd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3259 | `0x4fabd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3260 | `0x4fabd8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3261 | `0x4fabdc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3262 | `0x4fabdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3263 | `0x4fabdc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3264 | `0x4fabe0` | **CBRANCH** | `` | `(ram, 0x4fbd40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3265 | `0x4fabe4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fb4, 8)` | Load value from memory address |
| 3266 | `0x4fabe4` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x4fabec` | **PTRADD** | `(unique, 0x10002b98, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3268 | `0x4fabec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002b98, 8)` | Type cast without changing bit representation |
| 3269 | `0x4fabf0` | **BRANCH** | `` | `(ram, 0x4fbd44, 1)` | Unconditional jump to target address |
| 3270 | `0x4fabfc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 3271 | `0x4fabfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x4fabfc` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x4fabfc` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x4fabfc` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x4fabfc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x4fabfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x4fabfc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x4fabfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x4fabfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x4fabfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x4fabfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4fabfc` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x4fabfc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4fabfc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x4fabfc` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x4fabfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x4fabfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x4fabfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x4fabfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x4fabfc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x4fabfc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x4fabfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x4fabfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x4fabfc` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xb13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x4fabfc` | **COPY** | `(unique, 0x10002661, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3306 | `0x4fabfc` | **COPY** | `(unique, 0x10002695, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3307 | `0x4fabfc` | **COPY** | `(unique, 0x100026bd, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3308 | `0x4fabfc` | **COPY** | `(unique, 0x100026e1, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3309 | `0x4fac10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3310 | `0x4fac10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3311 | `0x4fac10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3312 | `0x4fac18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3313 | `0x4fac18` | **CBRANCH** | `` | `(ram, 0x4fc050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3314 | `0x4fac2c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x461c3f9a, 4)` | Direct copy/assignment of a value |
| 3315 | `0x4fac38` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xc68, 8)` | Integer multiplication |
| 3316 | `0x4fac3c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100009c6, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3317 | `0x4fac40` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100009ce, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 3318 | `0x4fac44` | **INT_ADD** | `(register, 0x40c8, 4)` | `(unique, 0x10000a80, 4), (const, 0x1, 4)` | Integer addition |
| 3319 | `0x4fac44` | **INT_2COMP** | `(unique, 0x10000777, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 3320 | `0x4fac48` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3321 | `0x4fac4c` | **BRANCH** | `` | `(ram, 0x4fac60, 1)` | Unconditional jump to target address |
| 3322 | `0x4fac4c` | **COPY** | `(unique, 0x100027f9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3323 | `0x4fac60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3324 | `0x4fac60` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x4fac60` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x4fac60` | **MULTIEQUAL** | `(unique, 0x100009c6, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x4fac60` | **MULTIEQUAL** | `(unique, 0x100009ce, 8)` | `(unique, 0x100027f9, 8), (unique, 0x10002801, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x4fac60` | **MULTIEQUAL** | `(unique, 0x10000a80, 4)` | `(unique, 0x10000777, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x4fac60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x4fac60` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x4fac60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x4fac64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3365 | `0x4fac64` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3366 | `0x4fac68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10002b23, 1)` | Signed integer less-than (<) |
| 3367 | `0x4fac68` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3368 | `0x4fac68` | **COPY** | `(unique, 0x10002799, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3369 | `0x4fac68` | **CAST** | `(unique, 0x10002b23, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 3370 | `0x4fac6c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fcc, 8)` | Load value from memory address |
| 3371 | `0x4fac6c` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3372 | `0x4fac70` | **PTRADD** | `(unique, 0x10001e99, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3373 | `0x4fac70` | **PTRSUB** | `(unique, 0x10001ea1, 8)` | `(unique, 0x10001e99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x4fac70` | **PTRADD** | `(unique, 0x10002b24, 8)` | `(unique, 0x10001ea1, 8), (unique, 0x100009ce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3375 | `0x4fac70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002b24, 8)` | Type cast without changing bit representation |
| 3376 | `0x4fac74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3377 | `0x4fac74` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3378 | `0x4fac74` | **COPY** | `(unique, 0x1000279d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3379 | `0x4fac7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x24100, 8)` | Direct function call |
| 3380 | `0x4fac7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x4fac7c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x4fac7c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4fac7c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4fac7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4fac7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4fac7c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4fac7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4fac7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4fac7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4fac7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4fac7c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4fac7c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4fac7c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x4fac7c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x4fac7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x4fac7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x4fac7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x4fac7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x4fac7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x4fac7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x4fac7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x4fac7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4fac7c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4fac80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3415 | `0x4fac84` | **CBRANCH** | `` | `(ram, 0x4fac98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3416 | `0x4fac8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x24100, 8)` | Direct function call |
| 3417 | `0x4fac8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4fac8c` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4fac8c` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4fac8c` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4fac8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4fac8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4fac8c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4fac8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4fac8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4fac8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4fac8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4fac8c` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4fac8c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4fac8c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4fac8c` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4fac8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4fac8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4fac8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4fac8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4fac8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4fac8c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4fac8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4fac8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4fac8c` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4fac90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3452 | `0x4fac94` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3453 | `0x4fac94` | **COPY** | `(unique, 0x100027a1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3454 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x4fac98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x4fac98` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x4fac9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3489 | `0x4fac9c` | **INT_ADD** | `(unique, 0x10001ec1, 8)` | `(unique, 0x100009ce, 8), (const, 0x568, 8)` | Integer addition |
| 3490 | `0x4fac9c` | **PTRADD** | `(unique, 0x10001ec9, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3491 | `0x4fac9c` | **PTRSUB** | `(unique, 0x10001ed1, 8)` | `(unique, 0x10001ec9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3492 | `0x4fac9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ed1, 8), (unique, 0x10001ec1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3493 | `0x4faca0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009da, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3494 | `0x4faca0` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3495 | `0x4faca0` | **INT_AND** | `(unique, 0x100009da, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3496 | `0x4faca0` | **COPY** | `(unique, 0x100027a5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3497 | `0x4faca4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10002b2c, 8)` | Load value from memory address |
| 3498 | `0x4faca4` | **INT_ADD** | `(unique, 0x10001ee1, 8)` | `(unique, 0x100009ce, 8), (const, 0x32, 8)` | Integer addition |
| 3499 | `0x4faca4` | **PTRADD** | `(unique, 0x10001ee9, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3500 | `0x4faca4` | **PTRSUB** | `(unique, 0x10001ef1, 8)` | `(unique, 0x10001ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x4faca4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001ef1, 8), (unique, 0x10001ee1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3502 | `0x4faca4` | **CAST** | `(unique, 0x10002b2c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3503 | `0x4facac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 3504 | `0x4facac` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3505 | `0x4facb0` | **CBRANCH** | `` | `(ram, 0x4facb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3506 | `0x4facb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3507 | `0x4facb4` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3508 | `0x4facb4` | **COPY** | `(unique, 0x100027a9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3509 | `0x4facbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (unique, 0x24100, 8)` | Direct function call |
| 3510 | `0x4facbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4facbc` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4facbc` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4facbc` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4facbc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4facbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4facbc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4facbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4facbc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4facbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4facbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4facbc` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4facbc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4facbc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4facbc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4facbc` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4facbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4facbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4facbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4facbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4facbc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4facbc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4facbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4facbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4facbc` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4facc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3545 | `0x4facc4` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3546 | `0x4facc4` | **COPY** | `(unique, 0x100027ad, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3547 | `0x4faccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b34, 8)` | Load value from memory address |
| 3548 | `0x4faccc` | **INT_ADD** | `(unique, 0x10001f11, 8)` | `(unique, 0x100009ce, 8), (const, 0x18, 8)` | Integer addition |
| 3549 | `0x4faccc` | **PTRADD** | `(unique, 0x10001f19, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3550 | `0x4faccc` | **PTRSUB** | `(unique, 0x10001f21, 8)` | `(unique, 0x10001f19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3551 | `0x4faccc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f21, 8), (unique, 0x10001f11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3552 | `0x4faccc` | **CAST** | `(unique, 0x10002b34, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3553 | `0x4facd0` | **INT_ADD** | `(unique, 0x10001f31, 8)` | `(unique, 0x100009ce, 8), (const, 0x8, 8)` | Integer addition |
| 3554 | `0x4facd0` | **PTRADD** | `(unique, 0x10001f39, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3555 | `0x4facd0` | **PTRSUB** | `(unique, 0x10001f41, 8)` | `(unique, 0x10001f39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3556 | `0x4facd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001f41, 8), (unique, 0x10001f31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3557 | `0x4facd4` | **INT_ADD** | `(unique, 0x10002b3c, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 3558 | `0x4facd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002b3c, 8)` | Type cast without changing bit representation |
| 3559 | `0x4facd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3560 | `0x4facdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3561 | `0x4facdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002739, 8), (unique, 0x10002741, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3562 | `0x4facdc` | **COPY** | `(unique, 0x10002739, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3563 | `0x4facdc` | **COPY** | `(unique, 0x10002741, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3564 | `0x4face0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b44, 8)` | Load value from memory address |
| 3565 | `0x4face0` | **CAST** | `(unique, 0x10002b44, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3566 | `0x4face4` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 1)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3567 | `0x4face4` | **SUBPIECE** | `(stack, 0xfffffffffffffef9, 1)` | `(unique, 0x1000255d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3568 | `0x4face4` | **SUBPIECE** | `(stack, 0xfffffffffffffefa, 1)` | `(unique, 0x10002565, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3569 | `0x4face4` | **SUBPIECE** | `(stack, 0xfffffffffffffefb, 1)` | `(unique, 0x1000256d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3570 | `0x4face4` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10002575, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3571 | `0x4face4` | **INT_RIGHT** | `(unique, 0x1000255d, 8)` | `(unique, 0x10002b4c, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3572 | `0x4face4` | **INT_RIGHT** | `(unique, 0x10002565, 8)` | `(unique, 0x10002b54, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3573 | `0x4face4` | **INT_RIGHT** | `(unique, 0x1000256d, 8)` | `(unique, 0x10002b5c, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3574 | `0x4face4` | **INT_RIGHT** | `(unique, 0x10002575, 8)` | `(unique, 0x10002b64, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3575 | `0x4face4` | **CAST** | `(unique, 0x10002b4c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3576 | `0x4face4` | **CAST** | `(unique, 0x10002b54, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3577 | `0x4face4` | **CAST** | `(unique, 0x10002b5c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3578 | `0x4face4` | **CAST** | `(unique, 0x10002b64, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3579 | `0x4face8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b6c, 8)` | Load value from memory address |
| 3580 | `0x4face8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3581 | `0x4face8` | **CAST** | `(unique, 0x10002b6c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3582 | `0x4facec` | **SUBPIECE** | `(unique, 0x10000aba, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3583 | `0x4facf8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000aba, 4), (unique, 0x10002b74, 4)` | Floating-point subtraction |
| 3584 | `0x4facf8` | **CAST** | `(unique, 0x10002b74, 4)` | `(unique, 0x10002661, 4)` | Type cast without changing bit representation |
| 3585 | `0x4facfc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10002b78, 4)` | Floating-point subtraction |
| 3586 | `0x4facfc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x48f00, 4), (unique, 0x10002b7c, 4)` | Floating-point subtraction |
| 3587 | `0x4facfc` | **CAST** | `(unique, 0x10002b78, 4)` | `(unique, 0x10002695, 4)` | Type cast without changing bit representation |
| 3588 | `0x4facfc` | **CAST** | `(unique, 0x10002b7c, 4)` | `(unique, 0x100026bd, 4)` | Type cast without changing bit representation |
| 3589 | `0x4fad00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3590 | `0x4fad00` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 3591 | `0x4fad04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3592 | `0x4fad04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3593 | `0x4fad0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 3594 | `0x4fad10` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3595 | `0x4fad14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10002b80, 4)` | Floating-point less-than |
| 3596 | `0x4fad14` | **CAST** | `(unique, 0x10002b80, 4)` | `(unique, 0x100026e1, 4)` | Type cast without changing bit representation |
| 3597 | `0x4fad18` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3598 | `0x4fad18` | **COPY** | `(unique, 0x100027b1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3599 | `0x4fad1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 3600 | `0x4fad20` | **CBRANCH** | `` | `(ram, 0x4fad54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3601 | `0x4fad20` | **COPY** | `(unique, 0x100027b5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3602 | `0x4fad34` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fdc, 8)` | Load value from memory address |
| 3603 | `0x4fad34` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3604 | `0x4fad34` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3605 | `0x4fad34` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x4fad40` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10002b84, 8), (unique, 0x10002b8c, 8)` | Integer subtraction |
| 3607 | `0x4fad40` | **CAST** | `(unique, 0x10002b84, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3608 | `0x4fad40` | **CAST** | `(unique, 0x10002b8c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3609 | `0x4fad44` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 3610 | `0x4fad48` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100007b5, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 3611 | `0x4fad4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 3612 | `0x4fad4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3613 | `0x4fad4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3614 | `0x4fad4c` | **SUBPIECE** | `(unique, 0x100007b5, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3615 | `0x4fad50` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40d8, 4), (unique, 0x100007c5, 4)` | Bitwise OR |
| 3616 | `0x4fad50` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3617 | `0x4fad50` | **INT_MULT** | `(unique, 0x100007c5, 4)` | `(unique, 0x100007b5, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 3618 | `0x4fad50` | **COPY** | `(unique, 0x100027b9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3619 | `0x4fad54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3620 | `0x4fad54` | **CBRANCH** | `` | `(ram, 0x4fac50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3621 | `0x4fad54` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002799, 4), (unique, 0x1000279d, 4), (unique, 0x100027a1...` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x4fad54` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x4fad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4), (ram, 0xa76950, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4fad54` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4fad54` | **COPY** | `(unique, 0x10002801, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 3658 | `0x4fad54` | **COPY** | `(unique, 0x10002845, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 3659 | `0x4fad64` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 3660 | `0x4fad64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4fad64` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4fad64` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4fad64` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4fad64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4fad64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4fad64` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4fad64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4fad64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4fad64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4fad64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4fad64` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4fad64` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4fad64` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4fad64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4fad64` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4fad64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4fad64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4fad64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4fad64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4fad64` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4fad64` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4fad64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4fad64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4fad64` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4fad64` | **COPY** | `(unique, 0x10002665, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3695 | `0x4fad64` | **COPY** | `(unique, 0x10002699, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3696 | `0x4fad64` | **COPY** | `(unique, 0x100026c1, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3697 | `0x4fad64` | **COPY** | `(unique, 0x100026e5, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3698 | `0x4fad78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3699 | `0x4fad78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3700 | `0x4fad78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3701 | `0x4fad80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3702 | `0x4fad80` | **CBRANCH** | `` | `(ram, 0x4fc05c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3703 | `0x4fad94` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x461c3f9a, 4)` | Direct copy/assignment of a value |
| 3704 | `0x4fada0` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 3705 | `0x4fada4` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100009df, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3706 | `0x4fada8` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100009e7, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 3707 | `0x4fadac` | **INT_ADD** | `(register, 0x40d8, 4)` | `(unique, 0x10000a8c, 4), (const, 0x1, 4)` | Integer addition |
| 3708 | `0x4fadac` | **INT_2COMP** | `(unique, 0x100007d9, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 3709 | `0x4fadb0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3710 | `0x4fadb4` | **BRANCH** | `` | `(ram, 0x4fadc8, 1)` | Unconditional jump to target address |
| 3711 | `0x4fadb4` | **COPY** | `(unique, 0x10002809, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3712 | `0x4fadc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3713 | `0x4fadc8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x4fadc8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x4fadc8` | **MULTIEQUAL** | `(unique, 0x100009df, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x4fadc8` | **MULTIEQUAL** | `(unique, 0x100009e7, 8)` | `(unique, 0x10002809, 8), (unique, 0x10002811, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x4fadc8` | **MULTIEQUAL** | `(unique, 0x10000a8c, 4)` | `(unique, 0x100007d9, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x4fadc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x4fadc8` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x4fadc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3753 | `0x4fadcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3754 | `0x4fadcc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3755 | `0x4fadd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10002aa6, 1)` | Signed integer less-than (<) |
| 3756 | `0x4fadd0` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3757 | `0x4fadd0` | **COPY** | `(unique, 0x100027bd, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3758 | `0x4fadd0` | **CAST** | `(unique, 0x10002aa6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 3759 | `0x4fadd4` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ffc, 8)` | Load value from memory address |
| 3760 | `0x4fadd4` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3761 | `0x4fadd8` | **PTRADD** | `(unique, 0x10001f51, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3762 | `0x4fadd8` | **PTRSUB** | `(unique, 0x10001f59, 8)` | `(unique, 0x10001f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3763 | `0x4fadd8` | **PTRADD** | `(unique, 0x10002aa7, 8)` | `(unique, 0x10001f59, 8), (unique, 0x100009e7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3764 | `0x4fadd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002aa7, 8)` | Type cast without changing bit representation |
| 3765 | `0x4faddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3766 | `0x4faddc` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3767 | `0x4faddc` | **COPY** | `(unique, 0x100027c1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3768 | `0x4fade0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3769 | `0x4fade0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 3770 | `0x4fade4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3771 | `0x4fade8` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3772 | `0x4fade8` | **COPY** | `(unique, 0x100027c5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3773 | `0x4fadf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3774 | `0x4fadf0` | **INT_ADD** | `(unique, 0x10001f79, 8)` | `(unique, 0x100009e7, 8), (const, 0x29, 8)` | Integer addition |
| 3775 | `0x4fadf0` | **PTRADD** | `(unique, 0x10001f81, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3776 | `0x4fadf0` | **PTRSUB** | `(unique, 0x10001f89, 8)` | `(unique, 0x10001f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3777 | `0x4fadf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f89, 8), (unique, 0x10001f79, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3778 | `0x4fadf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3779 | `0x4fadf4` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3780 | `0x4fadf4` | **INT_RIGHT** | `(unique, 0x100009f3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3781 | `0x4fadf4` | **INT_AND** | `(unique, 0x100009f4, 1)` | `(unique, 0x100009f3, 1), (const, 0x1, 1)` | Bitwise AND |
| 3782 | `0x4fadf4` | **COPY** | `(unique, 0x100027c9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3783 | `0x4fadf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3784 | `0x4fadf8` | **INT_ADD** | `(unique, 0x10001f99, 8)` | `(unique, 0x100009e7, 8), (const, 0x588, 8)` | Integer addition |
| 3785 | `0x4fadf8` | **PTRADD** | `(unique, 0x10001fa1, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3786 | `0x4fadf8` | **PTRSUB** | `(unique, 0x10001fa9, 8)` | `(unique, 0x10001fa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x4fadf8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001fa9, 8), (unique, 0x10001f99, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3788 | `0x4fadfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100009f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3789 | `0x4fadfc` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3790 | `0x4fadfc` | **INT_RIGHT** | `(unique, 0x100009f5, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3791 | `0x4fadfc` | **INT_AND** | `(unique, 0x100009f6, 1)` | `(unique, 0x100009f5, 1), (const, 0x1, 1)` | Bitwise AND |
| 3792 | `0x4fadfc` | **COPY** | `(unique, 0x100027cd, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3793 | `0x4fae08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3210a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 3794 | `0x4fae08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x4fae08` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x4fae08` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x4fae08` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x4fae08` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4fae08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4fae08` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4fae08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4fae08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x4fae08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4fae08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x4fae08` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x4fae08` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x4fae08` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4fae08` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4fae08` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4fae08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4fae08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4fae08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4fae08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4fae08` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4fae08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4fae08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4fae08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4fae08` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4fae10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3829 | `0x4fae10` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3830 | `0x4fae10` | **COPY** | `(unique, 0x100027d1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3831 | `0x4fae1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002aaf, 8)` | Load value from memory address |
| 3832 | `0x4fae1c` | **INT_ADD** | `(unique, 0x10001fc1, 8)` | `(unique, 0x100009e7, 8), (const, 0x720, 8)` | Integer addition |
| 3833 | `0x4fae1c` | **PTRADD** | `(unique, 0x10001fc9, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3834 | `0x4fae1c` | **PTRSUB** | `(unique, 0x10001fd1, 8)` | `(unique, 0x10001fc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3835 | `0x4fae1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001fd1, 8), (unique, 0x10001fc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3836 | `0x4fae1c` | **CAST** | `(unique, 0x10002aaf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3837 | `0x4fae28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec00, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (ram...` | Direct function call |
| 3838 | `0x4fae28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4fae28` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4fae28` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4fae28` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4fae28` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4fae28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4fae28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4fae28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x4fae28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4fae28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x4fae28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x4fae28` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x4fae28` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x4fae28` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4fae28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4fae28` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4fae28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4fae28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4fae28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4fae28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4fae28` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x4fae28` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x4fae28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x4fae28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x4fae28` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x4fae2c` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3873 | `0x4fae2c` | **COPY** | `(unique, 0x100027d5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3874 | `0x4fae34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 3875 | `0x4fae34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x4fae34` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x4fae34` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x4fae34` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x4fae34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x4fae34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x4fae34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x4fae34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x4fae34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4fae34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x4fae34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4fae34` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x4fae34` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4fae34` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4fae34` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x4fae34` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4fae34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4fae34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4fae34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4fae34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4fae34` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4fae34` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x4fae34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x4fae34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x4fae34` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x4fae38` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3910 | `0x4fae38` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3911 | `0x4fae38` | **COPY** | `(unique, 0x100027d9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3912 | `0x4fae40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ab7, 8)` | Load value from memory address |
| 3913 | `0x4fae40` | **INT_ADD** | `(unique, 0x10001ff1, 8)` | `(unique, 0x100009e7, 8), (const, 0x18, 8)` | Integer addition |
| 3914 | `0x4fae40` | **PTRADD** | `(unique, 0x10001ff9, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3915 | `0x4fae40` | **PTRSUB** | `(unique, 0x10002001, 8)` | `(unique, 0x10001ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x4fae40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10002001, 8), (unique, 0x10001ff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3917 | `0x4fae40` | **CAST** | `(unique, 0x10002ab7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3918 | `0x4fae44` | **INT_ADD** | `(unique, 0x10002011, 8)` | `(unique, 0x100009e7, 8), (const, 0x8, 8)` | Integer addition |
| 3919 | `0x4fae44` | **PTRADD** | `(unique, 0x10002019, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3920 | `0x4fae44` | **PTRSUB** | `(unique, 0x10002021, 8)` | `(unique, 0x10002019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x4fae44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002021, 8), (unique, 0x10002011, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3922 | `0x4fae48` | **INT_ADD** | `(unique, 0x10002abf, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 3923 | `0x4fae48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002abf, 8)` | Type cast without changing bit representation |
| 3924 | `0x4fae4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3925 | `0x4fae50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3926 | `0x4fae50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002729, 8), (unique, 0x10002731, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x4fae50` | **COPY** | `(unique, 0x10002729, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3928 | `0x4fae50` | **COPY** | `(unique, 0x10002731, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3929 | `0x4fae54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ac7, 8)` | Load value from memory address |
| 3930 | `0x4fae54` | **CAST** | `(unique, 0x10002ac7, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3931 | `0x4fae58` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 1)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3932 | `0x4fae58` | **SUBPIECE** | `(stack, 0xfffffffffffffef9, 1)` | `(unique, 0x1000257d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3933 | `0x4fae58` | **SUBPIECE** | `(stack, 0xfffffffffffffefa, 1)` | `(unique, 0x10002585, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3934 | `0x4fae58` | **SUBPIECE** | `(stack, 0xfffffffffffffefb, 1)` | `(unique, 0x1000258d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3935 | `0x4fae58` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10002595, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3936 | `0x4fae58` | **INT_RIGHT** | `(unique, 0x1000257d, 8)` | `(unique, 0x10002acf, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3937 | `0x4fae58` | **INT_RIGHT** | `(unique, 0x10002585, 8)` | `(unique, 0x10002ad7, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3938 | `0x4fae58` | **INT_RIGHT** | `(unique, 0x1000258d, 8)` | `(unique, 0x10002adf, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3939 | `0x4fae58` | **INT_RIGHT** | `(unique, 0x10002595, 8)` | `(unique, 0x10002ae7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3940 | `0x4fae58` | **CAST** | `(unique, 0x10002acf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3941 | `0x4fae58` | **CAST** | `(unique, 0x10002ad7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3942 | `0x4fae58` | **CAST** | `(unique, 0x10002adf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3943 | `0x4fae58` | **CAST** | `(unique, 0x10002ae7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3944 | `0x4fae5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002aef, 8)` | Load value from memory address |
| 3945 | `0x4fae5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3946 | `0x4fae5c` | **CAST** | `(unique, 0x10002aef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3947 | `0x4fae60` | **SUBPIECE** | `(unique, 0x10000ac3, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3948 | `0x4fae6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000ac3, 4), (unique, 0x10002af7, 4)` | Floating-point subtraction |
| 3949 | `0x4fae6c` | **CAST** | `(unique, 0x10002af7, 4)` | `(unique, 0x10002665, 4)` | Type cast without changing bit representation |
| 3950 | `0x4fae70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10002afb, 4)` | Floating-point subtraction |
| 3951 | `0x4fae70` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x48f00, 4), (unique, 0x10002aff, 4)` | Floating-point subtraction |
| 3952 | `0x4fae70` | **CAST** | `(unique, 0x10002afb, 4)` | `(unique, 0x10002699, 4)` | Type cast without changing bit representation |
| 3953 | `0x4fae70` | **CAST** | `(unique, 0x10002aff, 4)` | `(unique, 0x100026c1, 4)` | Type cast without changing bit representation |
| 3954 | `0x4fae74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3955 | `0x4fae74` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 3956 | `0x4fae78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3957 | `0x4fae78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3958 | `0x4fae80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 3959 | `0x4fae84` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3960 | `0x4fae88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10002b03, 4)` | Floating-point less-than |
| 3961 | `0x4fae88` | **CAST** | `(unique, 0x10002b03, 4)` | `(unique, 0x100026e5, 4)` | Type cast without changing bit representation |
| 3962 | `0x4fae8c` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3963 | `0x4fae8c` | **COPY** | `(unique, 0x100027dd, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3964 | `0x4fae90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 3965 | `0x4fae94` | **CBRANCH** | `` | `(ram, 0x4faec8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3966 | `0x4fae94` | **COPY** | `(unique, 0x100027e1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3967 | `0x4faea8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10001014, 8)` | Load value from memory address |
| 3968 | `0x4faea8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3969 | `0x4faea8` | **PTRSUB** | `(unique, 0x10001014, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3970 | `0x4faea8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3971 | `0x4faeb4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10002b07, 8), (unique, 0x10002b0f, 8)` | Integer subtraction |
| 3972 | `0x4faeb4` | **CAST** | `(unique, 0x10002b07, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3973 | `0x4faeb4` | **CAST** | `(unique, 0x10002b0f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3974 | `0x4faeb8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 3975 | `0x4faebc` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000807, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 3976 | `0x4faec0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 3977 | `0x4faec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3978 | `0x4faec0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3979 | `0x4faec0` | **SUBPIECE** | `(unique, 0x10000807, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3980 | `0x4faec4` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40a0, 4), (unique, 0x10000817, 4)` | Bitwise OR |
| 3981 | `0x4faec4` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3982 | `0x4faec4` | **INT_MULT** | `(unique, 0x10000817, 4)` | `(unique, 0x10000807, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 3983 | `0x4faec4` | **COPY** | `(unique, 0x100027e5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3984 | `0x4faec8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3985 | `0x4faec8` | **CBRANCH** | `` | `(ram, 0x4fadb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3986 | `0x4faec8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100027bd, 4), (unique, 0x100027c1, 4), (unique, 0x100027c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x4faec8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffefa, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffefb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x4faec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (ram, 0xa76950, 4), (ram, 0xa76950, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb05334, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x4faec8` | **MULTIEQUAL** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4), (ram, 0xd9ece8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x4faec8` | **COPY** | `(unique, 0x10002811, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 4023 | `0x4faecc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10002b17, 4)` | Signed integer less-than (<) |
| 4024 | `0x4faecc` | **CBRANCH** | `` | `(ram, 0x4fc2e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4025 | `0x4faecc` | **COPY** | `(unique, 0x10002831, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 4026 | `0x4faecc` | **CAST** | `(unique, 0x10002b17, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 4027 | `0x4faed4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40a0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4028 | `0x4faed4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4029 | `0x4faed4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4030 | `0x4faed8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4031 | `0x4faed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x4faedc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4033 | `0x4faedc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4034 | `0x4faee0` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Bitwise AND |
| 4035 | `0x4faee0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 4036 | `0x4faee0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4037 | `0x4faee4` | **CBRANCH** | `` | `(ram, 0x4fc2a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4038 | `0x4faee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000102c, 8)` | Load value from memory address |
| 4039 | `0x4faee8` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4040 | `0x4faef0` | **PTRADD** | `(unique, 0x10002b1b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4041 | `0x4faef0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002b1b, 8)` | Type cast without changing bit representation |
| 4042 | `0x4faef4` | **BRANCH** | `` | `(ram, 0x4fc2ac, 1)` | Unconditional jump to target address |
| 4043 | `0x4faf00` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4044 | `0x4faf00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x4faf00` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x4faf00` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x4faf00` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x4faf00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x4faf00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x4faf00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x4faf00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x4faf00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x4faf00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x4faf00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x4faf00` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x4faf00` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x4faf00` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x4faf00` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4faf00` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4faf00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4faf00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4faf00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4faf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4faf00` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4faf00` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4faf00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4faf00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4faf00` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4faf1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001034, 8)` | Load value from memory address |
| 4079 | `0x4faf1c` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4080 | `0x4faf24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a9a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4081 | `0x4faf24` | **CAST** | `(unique, 0x10002a9a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4082 | `0x4faf28` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4083 | `0x4faf2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a9e, 8)` | Load value from memory address |
| 4084 | `0x4faf2c` | **PTRADD** | `(unique, 0x10002041, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4085 | `0x4faf2c` | **PTRSUB** | `(unique, 0x10002049, 8)` | `(unique, 0x10002041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4086 | `0x4faf2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002049, 8), (const, 0x54c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4087 | `0x4faf2c` | **CAST** | `(unique, 0x10002a9e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4088 | `0x4faf30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 4089 | `0x4faf38` | **BRANCH** | `` | `(ram, 0x4fbf40, 1)` | Unconditional jump to target address |
| 4090 | `0x4faf44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4091 | `0x4faf44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4faf44` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4faf44` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4faf44` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x4faf44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x4faf44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x4faf44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x4faf44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x4faf44` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x4faf44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x4faf44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4048, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x4faf44` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x4faf44` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x4faf44` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x4faf44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x4faf44` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x4faf44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x4faf44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x4faf44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x4faf44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x4faf44` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x4faf44` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x4faf44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x4faf44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x4faf44` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x4faf58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4126 | `0x4faf64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000103c, 8)` | Load value from memory address |
| 4127 | `0x4faf64` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4128 | `0x4faf6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a8e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4129 | `0x4faf6c` | **CAST** | `(unique, 0x10002a8e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4130 | `0x4faf70` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4131 | `0x4faf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a92, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 4132 | `0x4faf74` | **INDIRECT** | `(ram, 0xa76950, 4)` | `(ram, 0xa76950, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x4faf74` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x4faf74` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4faf74` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4faf74` | **INDIRECT** | `(ram, 0xb05334, 4)` | `(ram, 0xb05334, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x4faf74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x4faf74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x4faf74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x4faf74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x4faf74` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x4faf74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4faf74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4faf74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4faf74` | **INDIRECT** | `(ram, 0xd9ece8, 4)` | `(ram, 0xd9ece8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x4faf74` | **PTRADD** | `(unique, 0x10002061, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4156 | `0x4faf74` | **PTRSUB** | `(unique, 0x10002069, 8)` | `(unique, 0x10002061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4157 | `0x4faf74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002069, 8), (const, 0xbd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4158 | `0x4faf74` | **CAST** | `(unique, 0x10002a92, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4159 | `0x4faf78` | **BRANCH** | `` | `(ram, 0x4fc2f8, 1)` | Unconditional jump to target address |
| 4160 | `0x4faf84` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 4161 | `0x4faf84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x4faf84` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x4faf84` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x4faf84` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x4faf84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4faf84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4faf84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4faf84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4faf84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands1800To1899_0x4f9f0c_2.md)