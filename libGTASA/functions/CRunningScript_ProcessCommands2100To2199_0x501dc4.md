_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands2100To2199_0x501dc4_2.md)

---

# Function: `ProcessCommands2100To2199`

> **Qualified Name:** `CRunningScript::ProcessCommands2100To2199`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501dc4` |
| **Signature** | `Int8 ProcessCommands2100To2199(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1663 |
| **Body Range** | `0x501dc4` .. `0x50383f` |

## Function Metadata

**Comment:**

script11.cpp:3383
DWARF DIE: 645bd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands2100To2199(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x501dc4
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands2100To2199(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetIndexOfGlobalVariable @ 0x32d8a0 | CRunningScript
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: DoCamBump @ 0x32a950 | CCam
 * CALLEE: e843419@0144_00002132_2e00 @ 0x503848 | (global)
 * CALLEE: FindSmallestZoneForPosition @ 0x32d590 | CTheZones
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: ScriptGenerateOneEmergencyServicesCar @ 0x31aa30 | CCarCtrl
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: StopExtraColour @ 0x32e700 | CTimeCycle
 * CALLEE: FindNearestEntryExit @ 0x328ef0 | CEntryExitManager
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: IsGroupActive @ 0x319c20 | InteriorManager_c
 * CALLEE: RemoveRecordingFile @ 0x32a980 | CVehicleRecording
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: FindZoneByLabelAndReturnIndex @ 0x327e70 | CTheZones
 * CALLEE: CreateNumberOfBirds @ 0x320610 | CBirds
 * CALLEE: GangWarGoingOn @ 0x3209e0 | CGangWars
 * CALLEE: SetTextureAndModel @ 0x32ab90 | CPedClothesDesc
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: SetPlayerHasBought @ 0x3192f0 | CShopping
 * CALLEE: RemoveLoadedShop @ 0x31a1c0 | CShopping
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: AddNewStreamedScriptBrainForCodeUse @ 0x32c7c0 | CScriptsForBrains
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualBlipArrayIndex @ 0x31c8c0 | CRadar
 * CALLEE: SetEntityBlip @ 0x31cde0 | CRadar
 * CALLEE: ChangeBlipScale @ 0x32ce80 | CRadar
 * CALLEE: PlayAnimScriptCommand @ 0x4ff208 | CRunningScript
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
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
 * TYPE: undefined1[128] | undefined1[128
 * TYPE: short[8] | short[8
 * TYPE: long | long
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
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Int32 * | Int32
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script11.cpp:3383
   DWARF DIE: 645bd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands2100To2199(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands2100To2199(CRunningScript *this,Int32 CurrCommand)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  byte bVar7;
  long lVar8;
  CVector TargetCoors;
  Int32 IVar9;
  Int32 IVar10;
  Int32 IVar11;
  Int8 IVar12;
  bool8 bVar13;
  bool bVar14;
  Int16 IVar15;
  UInt16 UVar16;
  uint32 uVar17;
  uint uVar18;
  Int32 IVar19;
  int32 iVar20;
  Int32 *pIVar21;
  CZone *pCVar22;
  CPad *pCVar23;
  CEventGlobalGroup *this_00;
  RpClump *pClump;
  CAnimBlendAssociation *pCVar24;
  CMatrix *pCVar25;
  CTaskComplexDie *this_01;
  CTaskComplexFollowPedFootsteps *this_02;
  CVehicle *pCVar26;
  CPhysical *this_03;
  CTaskSimpleSetKindaStayInSamePlace *this_04;
  UInt8 VariableScope;
  CEntity *pCVar27;
  uint8 *puVar28;
  StorageType *pauVar29;
  StorageType *pauVar30;
  uint uVar31;
  ulong uVar32;
  StorageType *pauVar33;
  ulong uVar34;
  Int16 *pIVar35;
  long lVar36;
  long lVar37;
  uint uVar38;
  CPed *pCVar39;
  StorageType *pauVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  CVector CreationCoors;
  CVector TargetCoors_00;
  RwV3d local_140;
  RwV3d local_130;
  undefined1[128] local_120 [128];
  short local_a0 [8];
  CVector local_90;
  Char aCStack_80 [12];
  Char aCStack_74 [12];
  long local_68;
  
                    /* Unresolved local var: Char[10] ZoneLabel@[DW_OP_fbreg: -100]
                       Unresolved local var: Char[10] ScriptBrainName@[DW_OP_fbreg: -112]
                       Unresolved local var: Char[24] AnimName@[DW_OP_breg31(sp): +64]
                       Unresolved local var: Char[16] ClothesTextureName@[DW_OP_fbreg: -128]
                       Unresolved local var: Char[16] ClothesModelName@[DW_OP_fbreg: -144]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CZone * pZone@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: Int32 EntryExitID@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: UInt8 MaxPossibleParametersForThisCommand@[???]
                       Unresolved local var: float XComponent@[???]
                       Unresolved local var: float YComponent@[???]
                       Unresolved local var: float ZComponent@[???]
                       Unresolved local var: Int32 FXSystemIndex@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: float FloatDamage@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: CVehicle * pTrailer@[???]
                       Unresolved local var: CEntryExit * pEntryExit@[???]
                       Unresolved local var: Int32 JumpAddress@[???]
                       Unresolved local var: Int16 ZoneIndex@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector vCarUp@[???]
                       Unresolved local var: CVector vecTarget@[???]
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: UInt16 GlobalVarIndex@[???]
                       Unresolved local var: CVector TempCoors@[???] */
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  IVar12 = '\0';
  uVar18 = 0x12;
  IVar19 = ScriptParams[0];
  switch(CurrCommand) {
  case 0x834:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: UInt16 VarIndex@[???] */
    CollectParameters(this,2);
    CCam::DoCamBump(TheCamera.Cams + TheCamera.ActiveCam,(float)ScriptParams[0],
                    (float)ScriptParams[1]);
    break;
  case 0x835:
    IVar15 = 2;
    ScriptParams[1] = (Int32)CClock::ms_nGameClockMonths;
    ScriptParams[0] = (Int32)CClock::ms_nGameClockDays;
    goto LAB_00503768;
  case 0x836:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar40 = (StorageType *)0x0;
    }
    else {
      pauVar40 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_120,'\x18');
    pCVar24 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar40 + 0x20),local_120);
    CollectParameters(this,1);
    IVar12 = '\0';
    IVar19 = ScriptParams[0];
    if (pCVar24 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      pCVar24->m_fSpeed = (float)ScriptParams[0];
      IVar19 = ScriptParams[0];
    }
    goto switchD_00501e18_caseD_838;
  case 0x837:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar40 = (StorageType *)0x0;
    }
    else {
      pauVar40 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_120,'\x18');
    pClump = *(RpClump **)(*pauVar40 + 0x20);
    if ((pClump != (RpClump *)0x0) && ((pClump->object).type == '\x02')) {
      bVar14 = RpAnimBlendClumpIsInitialized(pClump);
      if (bVar14) {
        pCVar24 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar40 + 0x20),local_120);
        bVar14 = pCVar24 == (CAnimBlendAssociation *)0x0;
        goto LAB_00502818;
      }
    }
LAB_00503644:
    bVar14 = false;
    goto LAB_0050365c;
  case 0x838:
  case 0x83b:
  case 0x848:
  case 0x849:
  case 0x84a:
  case 0x84b:
  case 0x84c:
  case 0x84f:
  case 0x857:
  case 0x85c:
  case 0x85d:
  case 0x85f:
  case 0x862:
  case 0x863:
  case 0x86a:
  case 0x86d:
  case 0x86e:
  case 0x86f:
  case 0x870:
  case 0x877:
  case 0x880:
  case 0x882:
  case 0x885:
  case 0x886:
  case 0x88f:
  case 0x891:
  case 0x892:
  case 0x894:
  case 0x895:
  case 0x896:
    goto switchD_00501e18_caseD_838;
  case 0x839:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar40 = (StorageType *)0x0;
    }
    else {
      pauVar40 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_120,'\x18');
    pCVar24 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar40 + 0x20),local_120);
    if (pCVar24 == (CAnimBlendAssociation *)0x0) {
      fVar41 = 0.0;
    }
    else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      fVar41 = pCVar24->m_fCurrentTime / pCVar24->m_pAnimBlendHierarchy->m_fTotalTime;
    }
    goto LAB_00503760;
  case 0x83a:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar40 = (StorageType *)0x0;
    }
    else {
      pauVar40 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_120,'\x18');
    pCVar24 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar40 + 0x20),local_120);
    CollectParameters(this,1);
    if (pCVar24 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      CAnimBlendAssociation::SetCurrentTime
                (pCVar24,(float)ScriptParams[0] * pCVar24->m_pAnimBlendHierarchy->m_fTotalTime);
    }
    break;
  case 0x83c:
    CollectParameters(this,4);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < ScriptParams[0]) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
      IVar12 = e843419_0144_00002132_2e00((long)ScriptParams);
      return IVar12;
    }
    IVar12 = '\0';
    fRam0000000000000068 = (float)ScriptParams[1] / 50.0;
    fRam000000000000006c = (float)ScriptParams[2] / 50.0;
    fRam0000000000000070 = (float)ScriptParams[3] / 50.0;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x83d:
                    /* Begin: lexical_block_0_10
                       Unresolved local var: CVector * TempVel@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CVector * GetMoveSpeed(CPhysical * this) */
    IVar15 = 3;
    pauVar33 = CPools::ms_pPedPool->m_aStorage;
    uVar18 = (uint)ScriptParams[0] >> 8;
    ScriptParams[0] = (Int32)(*(float *)(pauVar33[uVar18] + 0x68) * 50.0);
    ScriptParams[1] = (Int32)(*(float *)(pauVar33[uVar18] + 0x6c) * 50.0);
    ScriptParams[2] = (Int32)(*(float *)(pauVar33[uVar18] + 0x70) * 50.0);
    goto LAB_00503768;
  case 0x83e:
    CollectParameters(this,4);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar27 = (CEntity *)0x0;
    }
    else {
      pCVar27 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CWorld::Remove(pCVar27);
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar25 = (pCVar27->super_CPlaceable).m_pMat;
    fVar41 = ((float)ScriptParams[3] * 3.1415927) / 180.0;
    if (pCVar25 == (CMatrix *)0x0) {
      (pCVar27->super_CPlaceable).m_transform.m_heading = fVar41;
    }
    else {
                    /* Begin: lexical_block_0_13_0 - Disjoint
                       Unresolved local var: CVector vec@[???] */
      fVar42 = pCVar25->tx;
      fVar43 = pCVar25->ty;
      fVar44 = pCVar25->tz;
      CMatrix::SetRotate(pCVar25,((float)ScriptParams[1] * 3.1415927) / 180.0,
                         ((float)ScriptParams[2] * 3.1415927) / 180.0,fVar41);
      pCVar25 = (pCVar27->super_CPlaceable).m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar25->tx = fVar42 + pCVar25->tx;
      pCVar25->ty = fVar43 + pCVar25->ty;
      pCVar25->tz = fVar44 + pCVar25->tz;
    }
    CWorld::Add(pCVar27);
    break;
  case 0x83f:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    uVar6 = *(undefined4 *)
             (*(long *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x18) +
             0x28);
    ScriptParams[0]._0_2_ = (ushort)uVar6;
    ScriptParams[0]._2_2_ = (short)((uint)uVar6 >> 0x10);
    goto LAB_00503764;
  case 0x840:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetAreaCode(CEntity * this, uint8 areaCode) */
    IVar12 = '\0';
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4b] = (uint8)ScriptParams[1];
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x841:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = '\0';
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x6a3] = (uint8)ScriptParams[1];
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x842:
    CollectParameters(this,1);
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
    ScriptParams[0]._0_2_ = (ushort)CTheZones::m_CurrLevel;
    ScriptParams[0]._2_2_ = (short)(CTheZones::m_CurrLevel >> 0x10);
    goto LAB_00503764;
  case 0x843:
    CollectParameters(this,3);
    local_130.y = (RwReal)ScriptParams[1];
    local_130.x = (RwReal)ScriptParams[0];
    local_130.z = (RwReal)ScriptParams[2];
    pCVar22 = CTheZones::FindSmallestZoneForPosition((CVector *)&local_130,'\x01');
    pIVar21 = GetPointerToScriptVariable(this,'\x02');
    strncpy((char *)pIVar21,(char *)&pCVar22->TextLabel,8);
    break;
  case 0x844:
  case 0x846:
    VariableScope = '\x02';
    goto LAB_00501e34;
  case 0x845:
  case 0x847:
    VariableScope = '\x01';
LAB_00501e34:
    pIVar21 = GetPointerToScriptVariable(this,VariableScope);
    bVar14 = (char)*pIVar21 == '\0';
    goto LAB_0050365c;
  case 0x84d:
    CollectParameters(this,1);
    InteriorManager_c::ActivatePeds(&g_interiorMan,ScriptParams[0] != 0);
    break;
  case 0x84e:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = '\0';
    uVar34 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    uVar32 = uVar34 | 0x40000000000;
    if (ScriptParams[1] == 0) {
      uVar32 = uVar34 & 0xfffffbffffffffff;
    }
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) = uVar32;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x850:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar39 = (CPed *)0x0;
    }
    else {
      pCVar39 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_02 = CTask::operator_new(0x38);
    CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps(this_02,pCVar39);
    iVar20 = 0x850;
    goto LAB_00503518;
  case 0x851:
    CollectParameters(this,3);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar33 = (StorageType *)0x0;
    }
    else {
      pauVar33 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    fVar41 = (float)ScriptParams[1];
    if (ScriptParams[2] != 0) {
      fVar42 = *(float *)(*pauVar33 + 0x6b4);
      fVar43 = fVar42 - fVar41;
      bVar14 = fVar41 <= fVar42;
      fVar41 = fVar41 - fVar42;
      fVar42 = 0.0;
      if (bVar14) {
        fVar41 = 0.0;
        fVar42 = fVar43;
      }
      *(float *)(*pauVar33 + 0x6b4) = fVar42;
    }
    fVar41 = *(float *)(*pauVar33 + 0x6ac) - fVar41;
    *(float *)(*pauVar33 + 0x6ac) = fVar41;
    if (fVar41 <= 0.0) {
                    /* Begin: lexical_block_0_86
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
      *(uint8 *)((long)pauVar33 + 0x6ac) = '\0';
      *(uint8 *)((long)pauVar33 + 0x6ad) = '\0';
      *(uint8 *)((long)pauVar33 + 0x6ae) = '\0';
      *(uint8 *)((long)pauVar33 + 0x6af) = '\0';
      this_01 = CTask::operator_new(0x38);
      CTaskComplexDie::CTaskComplexDie
                (this_01,WEAPONTYPE_UNARMED,ANIM_STD_PED,ANIM_STD_KO_FRONT,4.0,0.0,false,false,0,
                 false);
      CEventScriptCommand::CEventScriptCommand
                ((CEventScriptCommand *)local_120,3,(CTask *)this_01,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add((CEventGroup *)(*(long *)(*pauVar33 + 0x538) + 200),(CEvent *)local_120,false
                      );
      CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_120);
    }
    break;
  case 0x852:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = '\0';
    bVar7 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0xa84];
    bVar3 = bVar7 | 0x10;
    if (ScriptParams[1] == 0) {
      bVar3 = bVar7 & 0xef;
    }
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0xa84] = bVar3;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x853:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = '\0';
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x50f] = (uint8)ScriptParams[1];
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  default:
    IVar12 = -1;
    goto switchD_00501e18_caseD_838;
  case 0x855:
    CollectParameters(this,4);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((ScriptParams[0] == -1) || (ScriptParams[0] < 0)) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar27 = (CEntity *)0x0;
    }
    else {
      pCVar27 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    local_130.y = (RwReal)ScriptParams[2];
    local_130.x = (RwReal)ScriptParams[1];
    local_130.z = (RwReal)ScriptParams[3];
    this_00 = GetEventGlobalGroup();
    fVar41 = CEventGlobalGroup::GetSoundLevel(this_00,pCVar27,(CVector *)&local_130);
    ScriptParams[0]._0_2_ = SUB42(fVar41,0);
    ScriptParams[0]._2_2_ = (short)((uint)fVar41 >> 0x10);
    goto LAB_00503764;
  case 0x856:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    puVar28 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    uVar32 = *(ulong *)puVar28 & 0xfffffffffeffffff;
    uVar34 = *(ulong *)puVar28 | 0x1000000;
    goto LAB_00502bc4;
  case 0x858:
    CollectParameters(this,3);
    CTheScripts::fCameraHeadingWhenPlayerIsAttached = ((float)ScriptParams[1] * 3.1415927) / 180.0;
    CTheScripts::fCameraHeadingStepWhenPlayerIsAttached =
         ((float)ScriptParams[2] * 3.1415927) / 180.0;
    IVar12 = '\0';
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x859:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar39 = (CPed *)0x0;
    }
    else {
      pCVar39 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_02 = CTask::operator_new(0x30);
    CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed
              ((CTaskComplexWalkAlongsidePed *)this_02,pCVar39,10.0);
    iVar20 = 0x859;
LAB_00503518:
    GivePedScriptedTask(this,ScriptParams[0],(CTask *)this_02,iVar20);
    break;
  case 0x85a:
    CollectParameters(this,4);
    local_130.z = (RwReal)ScriptParams[3];
    TargetCoors.super_RwV3d.y = (RwReal)ScriptParams[2];
    TargetCoors.super_RwV3d.x = (RwReal)ScriptParams[1];
    TargetCoors.super_RwV3d.z = (RwReal)ScriptParams[3];
    local_130.y = (RwReal)ScriptParams[2];
    local_130.x = (RwReal)ScriptParams[1];
    bVar14 = CCarCtrl::ScriptGenerateOneEmergencyServicesCar(ScriptParams[0],TargetCoors);
    goto LAB_0050365c;
  case 0x85b:
                    /* Begin: lexical_block_0_39 - Disjoint
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    if (ScriptParams[0] == -1) {
      this_04 = CTask::operator_new(0x18);
      CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace
                (this_04,ScriptParams[1] != 0);
      CTaskComplexSequence::AddTask
                (CTaskSequences::ms_taskSequence + CTaskSequences::ms_iActiveSequence,
                 (CTask *)this_04);
    }
    else {
                    /* Begin: lexical_block_0_39_0 - Disjoint
                       Unresolved local var: CTaskSimpleSetKindaStayInSamePlace task@[???]
                       Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
      if ((ScriptParams[0] < 0) ||
         ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
          (ScriptParams[0] & 0xffU))) {
        pCVar39 = (CPed *)0x0;
      }
      else {
        pCVar39 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      }
      CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace
                ((CTaskSimpleSetKindaStayInSamePlace *)local_120,ScriptParams[1] != 0);
      CTaskSimpleSetKindaStayInSamePlace::ProcessPed
                ((CTaskSimpleSetKindaStayInSamePlace *)local_120,pCVar39);
      CTaskSimpleSetKindaStayInSamePlace::~CTaskSimpleSetKindaStayInSamePlace
                ((CTaskSimpleSetKindaStayInSamePlace *)local_120);
    }
    break;
  case 0x85e:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::StartPlaybackRecordedCar(pCVar26,ScriptParams[1],false,true);
    break;
  case 0x860:
    CollectParameters(this,2);
    IVar19 = ScriptParams[1];
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    pauVar33 = CPools::ms_pPedPool->m_aStorage;
    uVar18 = (uint)ScriptParams[0] >> 8;
                    /* Begin: inline void SetAreaCode(CEntity * this, uint8 areaCode) */
    pauVar33[uVar18][0x4b] = (uint8)ScriptParams[1];
    if (IVar19 == 0) {
      pCVar39 = (CPed *)(pauVar33 + uVar18);
      pCVar39->m_pLastEntryExit = (CEntryExit *)0x0;
      bVar14 = CPed::IsPlayer(pCVar39);
      if (bVar14) {
                    /* Begin: inline void ClearEntryExitStack(void) */
        CEntryExitManager::ms_entryExitStackPosn = 0;
        CTimeCycle::StopExtraColour(false);
      }
    }
    break;
  case 0x861:
    CollectParameters(this,1);
    bVar14 = CTheScripts::fCameraHeadingStepWhenPlayerIsAttached == 0.0;
    goto LAB_0050365c;
  case 0x864:
    CollectParameters(this,4);
    local_120._0_4_ = ScriptParams[0];
    local_120._4_4_ = ScriptParams[1];
    iVar20 = CEntryExitManager::FindNearestEntryExit
                       ((CVector2D *)local_120,(float)ScriptParams[2],-1);
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
    if ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[iVar20] < '\0') {
      pauVar30 = (StorageType *)0x0;
    }
    else {
      pauVar30 = CEntryExitManager::mp_poolEntryExits->m_aStorage + iVar20;
    }
    if (ScriptParams[3] == 0) {
      lVar36 = *(long *)(*pauVar30 + 0x38);
      IVar12 = '\0';
      *(ushort *)(*pauVar30 + 0x30) = *(ushort *)(*pauVar30 + 0x30) & 0xfeff;
      IVar19 = ScriptParams[0];
      if (lVar36 != 0) {
        *(ushort *)(lVar36 + 0x30) = *(ushort *)(lVar36 + 0x30) & 0xfeff;
        IVar19 = ScriptParams[0];
      }
    }
    else {
      lVar36 = *(long *)(*pauVar30 + 0x38);
      IVar12 = '\0';
      *(ushort *)(*pauVar30 + 0x30) = *(ushort *)(*pauVar30 + 0x30) | 0x100;
      IVar19 = ScriptParams[0];
      if (lVar36 != 0) {
        *(ushort *)(lVar36 + 0x30) = *(ushort *)(lVar36 + 0x30) | 0x100;
        IVar19 = ScriptParams[0];
      }
    }
    goto switchD_00501e18_caseD_838;
  case 0x866:
                    /* Begin: lexical_block_0_48
                       Unresolved local var: CEntity *[16] pEntityArray@[DW_OP_breg31(sp): +64]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: Int16 NumOfEntities@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: CEntity * pClosestObj@[???]
                       Unresolved local var: float ObjDistance@[???]
                       Unresolved local var: CVector ObjPos@[???]
                       Unresolved local var: CVector DiffVector@[???] */
    CollectParameters(this,4);
    IVar11 = ScriptParams[3];
    IVar10 = ScriptParams[2];
    IVar9 = ScriptParams[1];
    IVar19 = ScriptParams[0];
    local_90.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_90.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_90.super_RwV3d.y = (RwReal)ScriptParams[1];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindObjectsInRange
              (&local_90,(float)ScriptParams[3],true,local_a0,0x10,(CEntity **)local_120,false,false
               ,false,true,false);
    if ((long)local_a0[0] != 0) {
      uVar32 = 0;
      lVar36 = 0;
      fVar41 = (float)IVar11 + (float)IVar11;
      do {
        lVar37 = *(long *)(local_120 + uVar32 * 8);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
        if (((*(byte *)(lVar37 + 0x5a) & 7) == 4) && ((*(byte *)(lVar37 + 0x1a5) >> 5 & 1) != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pfVar5 = (float *)(lVar37 + 8);
          if (*(long *)(lVar37 + 0x18) != 0) {
            pfVar5 = (float *)(*(long *)(lVar37 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar42 = SQRT((pfVar5[1] - (float)IVar9) * (pfVar5[1] - (float)IVar9) +
                        (*pfVar5 - (float)IVar19) * (*pfVar5 - (float)IVar19) +
                        (pfVar5[2] - (float)IVar10) * (pfVar5[2] - (float)IVar10));
          if (fVar42 < fVar41) {
            lVar36 = lVar37;
            fVar41 = fVar42;
          }
        }
        uVar32 = uVar32 + 1;
      } while (uVar32 < ((long)local_a0[0] & 0xffffffffU));
      if (lVar36 != 0) {
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
        iVar1 = (int)(lVar36 - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
        fVar41 = (float)((uint)CPools::ms_pObjectPool->m_aFlags[iVar1 * -0xf0f0f0f] |
                        iVar1 * -0xf0f0f00);
        goto LAB_00503760;
      }
    }
    fVar41 = -NAN;
LAB_00503760:
    ScriptParams[0]._0_2_ = SUB42(fVar41,0);
    ScriptParams[0]._2_2_ = (short)((uint)fVar41 >> 0x10);
    goto LAB_00503764;
  case 0x867:
    CollectParameters(this,1);
    bVar13 = InteriorManager_c::IsGroupActive(&g_interiorMan,ScriptParams[0]);
    bVar14 = bVar13 == '\0';
LAB_00502818:
    bVar14 = !bVar14;
    goto LAB_0050365c;
  case 0x868:
  case 0x869:
  case 0x86b:
  case 0x86c:
    GetIndexOfGlobalVariable(this);
    break;
  case 0x871:
    CollectParameters(this,4);
    CTheScripts::ValueToCheckInSwitchStatement = ScriptParams[0];
    CTheScripts::SwitchDefaultExists = ScriptParams[2] != 0;
    CTheScripts::SwitchDefaultAddress = ScriptParams[3];
    CTheScripts::NumberOfEntriesStillToReadForSwitch = (UInt16)(ScriptParams[1] << 1);
    uVar18 = 0xe;
  case 0x872:
    CollectParameters(this,(Int16)uVar18);
    uVar31 = CTheScripts::NumberOfEntriesStillToReadForSwitch - uVar18;
    if (CTheScripts::NumberOfEntriesStillToReadForSwitch < uVar18 || uVar31 == 0) {
      uVar18 = (uint)CTheScripts::NumberOfEntriesInSwitchTable;
      uVar31 = (uint)CTheScripts::NumberOfEntriesStillToReadForSwitch;
      if (uVar31 != 0) {
        if (uVar31 < 3) {
          uVar31 = 2;
        }
        uVar32 = 0;
        iVar1 = uVar18 + (uVar31 + 0x1ffff >> 1);
        do {
          pIVar21 = ScriptParams + uVar32;
          IVar19 = ScriptParams[uVar32 + 1];
                    /* Begin: inline void AddToSwitchJumpTable(Int32 NewValue, Int32 NewAddress) */
          uVar31 = uVar18 & 0xffff;
          uVar32 = uVar32 + 2;
          uVar18 = uVar18 + 1;
          CTheScripts::SwitchJumpTable[uVar31].Value = *pIVar21;
          CTheScripts::SwitchJumpTable[uVar31].Address = IVar19;
        } while (uVar32 < CTheScripts::NumberOfEntriesStillToReadForSwitch);
        uVar18 = iVar1 + 1;
      }
    }
    else {
                    /* Begin: inline void AddToSwitchJumpTable(Int32 NewValue, Int32 NewAddress) */
      uVar38 = (uint)CTheScripts::NumberOfEntriesInSwitchTable;
      uVar32 = 0;
      do {
        pIVar21 = ScriptParams + uVar32;
        IVar19 = ScriptParams[uVar32 + 1];
        uVar2 = uVar38 & 0xffff;
        uVar32 = uVar32 + 2;
        uVar38 = uVar38 + 1;
        CTheScripts::SwitchJumpTable[uVar2].Value = *pIVar21;
        CTheScripts::SwitchJumpTable[uVar2].Address = IVar19;
      } while (uVar32 < uVar18);
      uVar18 = (uint)CTheScripts::NumberOfEntriesInSwitchTable + (uVar18 + 0x1ffff >> 1) + 1;
      CTheScripts::NumberOfEntriesInSwitchTable = (UInt16)uVar18;
      CTheScripts::NumberOfEntriesStillToReadForSwitch = (UInt16)uVar31;
      if ((uVar31 & 0xffff) != 0) break;
    }
                    /* Begin: inline void UseSwitchJumpTable(Int32 * pJumpAddress)
                       Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt8 Lowest@[???] */
    uVar31 = uVar18 + 0xff & 0xff;
    uVar18 = (uVar18 & 0xffff) + 0xff;
    uVar38 = 0;
    if (1 < uVar31) {
      do {
        uVar31 = uVar31 >> 1;
        uVar32 = (ulong)uVar31;
        if (CTheScripts::ValueToCheckInSwitchStatement == CTheScripts::SwitchJumpTable[uVar32].Value
           ) goto LAB_005037e0;
        if (CTheScripts::ValueToCheckInSwitchStatement < CTheScripts::SwitchJumpTable[uVar32].Value)
        {
          uVar18 = uVar31;
          uVar31 = uVar38;
        }
        uVar38 = uVar31;
        uVar31 = (uVar18 & 0xff) + uVar38;
      } while (1 < (int)((uVar18 & 0xff) - uVar38));
    }
    uVar32 = (ulong)(uVar18 & 0xff);
    if (CTheScripts::ValueToCheckInSwitchStatement == CTheScripts::SwitchJumpTable[uVar32].Value) {
LAB_005037e0:
      pIVar21 = &CTheScripts::SwitchJumpTable[uVar32].Address;
    }
    else {
      pIVar21 = &CTheScripts::SwitchJumpTable[uVar38].Address;
      if (CTheScripts::ValueToCheckInSwitchStatement != CTheScripts::SwitchJumpTable[uVar38].Value)
      {
        pIVar21 = &CTheScripts::SwitchDefaultAddress;
      }
    }
                    /* Begin: inline void ReinitialiseSwitchStatementData(void) */
    CTheScripts::NumberOfEntriesStillToReadForSwitch = 0;
    CTheScripts::ValueToCheckInSwitchStatement = 0;
    CTheScripts::SwitchDefaultExists = '\0';
    CTheScripts::SwitchDefaultAddress = 0;
    CTheScripts::NumberOfEntriesInSwitchTable = 0;
    UpdatePC(this,*pIVar21);
    break;
  case 0x873:
    CollectParameters(this,1);
    CVehicleRecording::RemoveRecordingFile(ScriptParams[0]);
    break;
  case 0x874:
    ReadTextLabelFromScript(this,aCStack_74,'\b');
    CollectParameters(this,1);
    IVar15 = CTheZones::FindZoneByLabelAndReturnIndex(aCStack_74,ZONE_INFORMATION);
    if (-1 < IVar15) {
      IVar12 = '\0';
      *(ushort *)
       &CTheZones::ZoneInfoArray[CTheZones::NavigationZoneArray[(int)IVar15].ZoneInfoIndex].
        field_0xf = *(ushort *)
                     &CTheZones::ZoneInfoArray
                      [CTheZones::NavigationZoneArray[(int)IVar15].ZoneInfoIndex].field_0xf & 0xf000
                    | *(ushort *)
                       &CTheZones::ZoneInfoArray
                        [CTheZones::NavigationZoneArray[(int)IVar15].ZoneInfoIndex].field_0xf & 0xff
                      | ((ushort)ScriptParams[0] & 0xf) << 8;
      IVar19 = ScriptParams[0];
      goto switchD_00501e18_caseD_838;
    }
    break;
  case 0x875:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar12 = '\0';
    uVar31 = *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100);
    uVar18 = uVar31 | 0x400000;
    if (ScriptParams[1] == 0) {
      uVar18 = uVar31 & 0xffbfffff;
    }
    *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100) = uVar18;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x876:
    CollectParameters(this,8);
    CreationCoors.super_RwV3d.x = (float)ScriptParams[0];
    CreationCoors.super_RwV3d.y = (float)ScriptParams[1];
    CreationCoors.super_RwV3d.z = (float)ScriptParams[2];
    TargetCoors_00.super_RwV3d.x = (float)ScriptParams[3];
    TargetCoors_00.super_RwV3d.y = (float)ScriptParams[4];
    TargetCoors_00.super_RwV3d.z = (float)ScriptParams[5];
    local_130.y = CreationCoors.super_RwV3d.y;
    local_130.x = CreationCoors.super_RwV3d.x;
    local_130.z = CreationCoors.super_RwV3d.z;
    CBirds::CreateNumberOfBirds(CreationCoors,TargetCoors_00,ScriptParams[6],ScriptParams[7],false);
    break;
  case 0x878:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetBodyDirtLevel(CVehicle * this, float dirtLevel) */
    IVar12 = '\0';
    *(Int32 *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x624) =
         ScriptParams[1];
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x879:
    CollectParameters(this,1);
    CGangWars::SetGangWarsActive(ScriptParams[0] != 0);
    break;
  case 0x87a:
    bVar14 = CGangWars::GangWarGoingOn();
    goto LAB_0050365c;
  case 0x87b:
    CollectParameters(this,1);
    lVar36 = (long)ScriptParams[0];
    ReadTextLabelFromScript(this,(Char *)&local_90,'\x10');
    ReadTextLabelFromScript(this,(Char *)local_a0,'\x10');
    CollectParameters(this,1);
    CPedClothesDesc::SetTextureAndModel
              (CWorld::Players[lVar36].PlayerPedData.m_pClothes,(char *)&local_90,(char *)local_a0,
               ScriptParams[0]);
    uVar17 = CKeyGen::GetUppercaseKey((char *)&local_90);
    CShopping::SetPlayerHasBought(uVar17);
    break;
  case 0x87c:
    CShopping::RemoveLoadedShop();
    break;
  case 0x87d:
                    /* Begin: lexical_block_0_56 - Disjoint
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
    uVar18 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    if (uVar18 < 8) {
                    /* Begin: lexical_block_0_56_0 - Disjoint
                       Unresolved local var: int iSequenceID@[???] */
      if (ScriptParams[1] == -1) {
        iVar20 = -1;
      }
      else {
        iVar20 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\x04');
      }
                    /* Begin: inline void SetGroupSequenceTaskID(CPedGroupIntelligence * this, int
                       iSequenceID) */
      IVar12 = '\0';
      CPedGroups::ms_groups[(int)uVar18].m_intelligence.m_iSequenceTaskID = iVar20;
      IVar19 = ScriptParams[0];
      goto switchD_00501e18_caseD_838;
    }
    break;
  case 0x87e:
    CollectParameters(this,2);
    puVar28 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar32 = *(ulong *)puVar28 & 0xfffffffffffffdff;
    uVar34 = *(ulong *)puVar28 | 0x200;
                    /* Begin: inline CPedPool * GetPedPool(void) */
LAB_00502bc4:
    IVar12 = '\0';
    if (ScriptParams[1] == 0) {
      uVar32 = uVar34;
    }
    *(ulong *)puVar28 = uVar32;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x87f:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar12 = '\0';
    puVar28 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar34 = *(ulong *)puVar28;
    uVar32 = uVar34 | 0x4000;
    if (ScriptParams[1] == 0) {
      uVar32 = uVar34 & 0xffffffffffffbfff;
    }
    *(ulong *)puVar28 = uVar32;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x881:
    CollectParameters(this,2);
    bVar14 = ScriptParams[1] == 0;
    pCVar23 = CPad::GetPad(ScriptParams[0]);
    IVar12 = '\0';
    pCVar23->bDisablePlayerFireWeapon = bVar14;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x883:
    CollectParameters(this,3);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar27 = (CEntity *)0x0;
    }
    else {
      pCVar27 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    iVar20 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x01');
    if (-1 < iVar20) {
      IVar12 = '\0';
      IVar19 = ScriptParams[0];
      if (CTheScripts::ScriptEffectSystemArray[iVar20].pFXSystem == (FxSystem_c *)0x0)
      goto switchD_00501e18_caseD_838;
      FxSystem_c::AttachToBone
                (CTheScripts::ScriptEffectSystemArray[iVar20].pFXSystem,pCVar27,ScriptParams[2]);
    }
    break;
  case 0x884:
    CollectParameters(this,1);
    pIVar35 = &CTheScripts::StreamedScripts.ScriptStructures[0].IndexUsedByScriptFile;
    lVar36 = 0;
    do {
                    /* Begin: inline Int16 GetProperIndexFromIndexUsedByScript(CStreamedScripts *
                       this, Int16 IndexFromScriptFile)
                       Unresolved local var: Int16 streamed_index@[???] */
      if (*pIVar35 == (ushort)ScriptParams[0]) goto LAB_00502cf0;
      pIVar35 = pIVar35 + 0x14;
      bVar14 = lVar36 < 0x51;
      lVar36 = lVar36 + 1;
    } while (bVar14);
    lVar36 = 0xffffffff;
LAB_00502cf0:
    ScriptParams[0]._0_2_ = (ushort)lVar36;
    ScriptParams[0]._2_2_ = (short)(ushort)ScriptParams[0] >> 0xf;
    ReadTextLabelFromScript(this,aCStack_80,'\b');
    CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse
              (&CTheScripts::ScriptsForBrains,(ushort)ScriptParams[0],aCStack_80,'\x05');
    break;
  case 0x887:
    CollectParameters(this,3);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    fVar41 = (float)ScriptParams[2] * 3.1415927;
    IVar12 = '\0';
    pauVar33 = CPools::ms_pPedPool->m_aStorage;
    uVar18 = (uint)ScriptParams[0] >> 8;
    *(short *)(pauVar33[uVar18] + 0x958) = (short)ScriptParams[1];
    *(float *)(pauVar33[uVar18] + 0x95c) = fVar41 / 180.0;
    IVar19 = ScriptParams[0];
    goto switchD_00501e18_caseD_838;
  case 0x888:
                    /* Begin: lexical_block_0_66
                       Unresolved local var: int32 BlipIndex@[???] */
    CollectParameters(this,1);
    IVar19 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar19);
    iVar20 = CRadar::SetEntityBlip
                       (BLIPTYPE_CHAR,ScriptParams[0],1,BLIPDISPLAY_BOTH,this->ScriptName);
    CRadar::ChangeBlipScale(iVar20,3);
    ScriptParams[0]._0_2_ = (ushort)iVar20;
    ScriptParams[0]._2_2_ = (short)((uint)iVar20 >> 0x10);
LAB_00503764:
    IVar15 = 1;
LAB_00503768:
    StoreParameters(this,IVar15);
    break;
  case 0x889:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    pCVar39 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    if ((((pCVar39->m_nPedFlags).field_0x1 & 1) == 0) ||
       (lVar36 = *(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708),
       lVar36 == 0)) {
      CPed::GetBonePosition(pCVar39,&local_140,1,false);
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      puVar4 = (undefined8 *)(lVar36 + 8);
      if (*(long *)(lVar36 + 0x18) != 0) {
        puVar4 = (undefined8 *)(*(long *)(lVar36 + 0x18) + 0x30);
      }
      local_140.z = *(RwReal *)(puVar4 + 1);
      local_140._0_8_ = *puVar4;
    }
    IVar15 = 3;
    ScriptParams[0] = local_140.x;
    ScriptParams[1] = local_140.y;
    ScriptParams[2] = (Int32)local_140.z;
    goto LAB_00503768;
  case 0x88a:
    PlayAnimScriptCommand(this,0x88a);
    break;
  case 0x88b:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    lVar36 = *(long *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x4a8);
    if (lVar36 != 0) {
      fVar41 = *(float *)(lVar36 + 0x10);
      if (0.01 < fVar41) {
        fVar41 = (fVar41 * 0.5) / 1000.0;
      }
      IVar12 = '\0';
      *(float *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xbc) =
           (float)ScriptParams[1] * fVar41;
      IVar19 = ScriptParams[0];
      goto switchD_00501e18_caseD_838;
    }
    break;
  case 0x88c:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CCarCtrl::SetCoordsOfScriptCar
              (pCVar26,(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],'\0',
               '\0');
    break;
  case 0x88d:
                    /* Begin: lexical_block_0_74
                       Unresolved local var: CEntity *[16] pEntityArray@[DW_OP_breg31(sp): +64]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: Int16 NumOfEntities@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CEntity * pClosestObj@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: float ObjDistance@[???]
                       Unresolved local var: CVector ObjPos@[???]
                       Unresolved local var: CVector DiffVector@[???] */
    CollectParameters(this,6);
    IVar9 = ScriptParams[1];
    IVar19 = ScriptParams[0];
    local_90.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_90.super_RwV3d.x = (RwReal)ScriptParams[0];
    fVar41 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar41 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar10 = ScriptParams[3];
    uVar17 = ScriptParams[4];
    if (ScriptParams[4] < 0) {
      uVar17 = CTheScripts::UsedObjectArray[-ScriptParams[4]].Index;
    }
    local_90.super_RwV3d.z = fVar41;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindObjectsOfTypeInRange
              (uVar17,&local_90,(float)ScriptParams[3],true,local_a0,0x10,(CEntity **)local_120,true
               ,false,false,true,true);
    if (0 < local_a0[0]) {
      uVar18 = 0;
      fVar42 = (float)IVar10 + (float)IVar10;
      lVar36 = 0;
      do {
        lVar37 = *(long *)(local_120 + (ulong)(uVar18 & 0xffff) * 8);
        uVar18 = uVar18 + 1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pfVar5 = (float *)(lVar37 + 8);
        if (*(long *)(lVar37 + 0x18) != 0) {
          pfVar5 = (float *)(*(long *)(lVar37 + 0x18) + 0x30);
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar43 = SQRT((pfVar5[1] - (float)IVar9) * (pfVar5[1] - (float)IVar9) +
                      (*pfVar5 - (float)IVar19) * (*pfVar5 - (float)IVar19) +
                      (pfVar5[2] - fVar41) * (pfVar5[2] - fVar41));
        if (fVar42 <= fVar43) {
          lVar37 = lVar36;
        }
        fVar42 = (float)NEON_fminnm(fVar43,fVar42);
        lVar36 = lVar37;
      } while ((int)(uVar18 & 0xffff) < (int)local_a0[0]);
      if (lVar37 != 0) {
        uVar32 = *(ulong *)(lVar37 + 0x28) | 1;
        if (ScriptParams[5] == 0) {
          uVar32 = *(ulong *)(lVar37 + 0x28) & 0xfffffffffffffffe;
        }
        *(ulong *)(lVar37 + 0x28) = uVar32;
      }
    }
    break;
  case 0x88e:
    CClock::OffsetClockByADay(1);
    break;
  case 0x890:
    UVar16 = GetIndexOfGlobalVariable(this);
    CollectParameters(this,1);
    COnscreenTimer::SetClockBeepCountdownSecs
              (&CUserDisplay::OnscnTimer,(uint)UVar16,ScriptParams[0]);
    break;
  case 0x893:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar29 = (StorageType *)0x0;
    }
    else {
      pauVar29 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((-1 < ScriptParams[1]) &&
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] ==
        (ScriptParams[1] & 0xffU))) {
      IVar12 = '\0';
      IVar19 = ScriptParams[0];
      if ((pauVar29 == (StorageType *)0x0) ||
         (CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8) == (StorageType *)0x0))
      goto switchD_00501e18_caseD_838;
      (**(code **)(*(long *)*pauVar29 + 0x1f0))
                (pauVar29,CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8),1);
    }
    break;
  case 0x897:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_03 = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00503614;
LAB_0050364c:
      pCVar27 = (CEntity *)0x0;
    }
    else {
      this_03 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (ScriptParams[1] < 0) goto LAB_0050364c;
LAB_00503614:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0050364c;
      pCVar27 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (this_03 == (CPhysical *)0x0) goto LAB_00503644;
    bVar14 = CPhysical::GetHasCollidedWith(this_03,pCVar27);
LAB_0050365c:
    UpdateCompareFlag(this,bVar14);
  }
  IVar12 = '\0';
  IVar19 = ScriptParams[0];
switchD_00501e18_caseD_838:
  ScriptParams[0]._2_2_ = (short)((uint)IVar19 >> 0x10);
  ScriptParams[0]._0_2_ = (ushort)IVar19;
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return IVar12;
  }
  ScriptParams[0] = IVar19;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x501de4` | **CALLOTHER** | `(unique, 0x10000510, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x501de8` | **INT_ADD** | `(unique, 0x100019fb, 8)` | `(unique, 0x10000510, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x501de8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x501de8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019fb, 8)` | Type cast without changing bit representation |
| 4 | `0x501e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x501e14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 6 | `0x501e18` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x501e18` | **COPY** | `(unique, 0x10001987, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 8 | `0x501e20` | **CALL** | `` | `(ram, 0x32d8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x501e20` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x501e20` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x501e20` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x501e20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x501e20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x501e20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x501e20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x501e20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x501e20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x501e20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x501e20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x501e20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x501e20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x501e20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x501e20` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x501e20` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x501e20` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x501e20` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x501e20` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x501e20` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x501e20` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x501e20` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x501e20` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x501e20` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x501e20` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x501e20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x501e20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x501e20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x501e20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x501e20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x501e20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x501e20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x501e20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x501e20` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x501e20` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x501e20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x501e20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x501e20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x501e20` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x501e20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x501e24` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 50 | `0x501e28` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 51 | `0x501e2c` | **BRANCH** | `` | `(ram, 0x501e34, 1)` | Unconditional jump to target address |
| 52 | `0x501e30` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x501e34` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x501e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 55 | `0x501e38` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x501e38` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x501e38` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x501e38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x501e38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x501e38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x501e38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x501e38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x501e38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x501e38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x501e38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x501e38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x501e38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x501e38` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x501e38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x501e38` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x501e38` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x501e38` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x501e38` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x501e38` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x501e38` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x501e38` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x501e38` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x501e38` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x501e38` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x501e38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x501e38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x501e38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x501e38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x501e38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x501e38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x501e38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x501e38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x501e38` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x501e38` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x501e38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x501e38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x501e38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x501e38` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x501e38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x501e3c` | **LOAD** | `(unique, 0x100017e9, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 96 | `0x501e3c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100017e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x501e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x501e48` | **BRANCH** | `` | `(ram, 0x50365c, 1)` | Unconditional jump to target address |
| 99 | `0x501e54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 100 | `0x501e54` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x501e54` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x501e54` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x501e54` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x501e54` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x501e54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x501e54` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x501e54` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x501e54` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x501e54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x501e54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x501e54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x501e54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x501e54` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x501e54` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x501e54` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x501e54` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x501e54` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x501e54` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x501e54` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x501e54` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x501e54` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x501e54` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x501e54` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x501e54` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x501e54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x501e54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x501e54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x501e54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x501e54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x501e54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x501e54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x501e54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x501e54` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x501e54` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x501e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x501e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x501e54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x501e54` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x501e54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x501e6c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x501e78` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x501e78` | **PTRSUB** | `(unique, 0x10001136, 8)` | `(unique, 0x10000be6, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x501e78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001136, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x501e7c` | **CALL** | `` | `(ram, 0x32a950, 8), (unique, 0x23700, 8), (unique, 0x10001ec6, 4), (u...` | Direct function call |
| 145 | `0x501e7c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x501e7c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x501e7c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x501e7c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x501e7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x501e7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x501e7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x501e7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x501e7c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x501e7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x501e7c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x501e7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x501e7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x501e7c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x501e7c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x501e7c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x501e7c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x501e7c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x501e7c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x501e7c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x501e7c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x501e7c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x501e7c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x501e7c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x501e7c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x501e7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x501e7c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x501e7c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x501e7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x501e7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x501e7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x501e7c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x501e7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x501e7c` | **CAST** | `(unique, 0x10001ec6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 186 | `0x501e7c` | **CAST** | `(unique, 0x10001eca, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 187 | `0x501e80` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 188 | `0x501e98` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 189 | `0x501ea8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc18, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x501ea8` | **INT_ZEXT** | `(unique, 0x1000097d, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x501eac` | **BRANCH** | `` | `(ram, 0x503768, 1)` | Unconditional jump to target address |
| 192 | `0x501eb8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 193 | `0x501eb8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x501eb8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x501eb8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x501eb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x501eb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x501eb8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x501eb8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x501eb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x501eb8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x501eb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x501eb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x501eb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x501eb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x501eb8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x501eb8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x501eb8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x501eb8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x501eb8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x501eb8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x501eb8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x501eb8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x501eb8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x501eb8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x501eb8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x501eb8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x501eb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x501eb8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x501eb8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x501eb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x501eb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x501eb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x501eb8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x501eb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x501ec8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 234 | `0x501ec8` | **CBRANCH** | `` | `(ram, 0x503264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x501ed4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001eb6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x501ed4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x501ed4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x501ed4` | **CAST** | `(unique, 0x10001eb6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 239 | `0x501edc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x501edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x501ee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x501ee0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 243 | `0x501ee4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 244 | `0x501ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 245 | `0x501ee4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x501ee8` | **CBRANCH** | `` | `(ram, 0x503264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x501eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c76, 8)` | Load value from memory address |
| 248 | `0x501eec` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x501ef4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x501ef8` | **BRANCH** | `` | `(ram, 0x503268, 1)` | Unconditional jump to target address |
| 251 | `0x501f04` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 252 | `0x501f04` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x501f04` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x501f04` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x501f04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x501f04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x501f04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x501f04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x501f04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x501f04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x501f04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x501f04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x501f04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x501f04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x501f04` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x501f04` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x501f04` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x501f04` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x501f04` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x501f04` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x501f04` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x501f04` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x501f04` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x501f04` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x501f04` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x501f04` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x501f04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x501f04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x501f04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x501f04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x501f04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x501f04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x501f04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x501f04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x501f04` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x501f04` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x501f04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x501f04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x501f04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x501f04` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x501f04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x501f14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 293 | `0x501f14` | **CBRANCH** | `` | `(ram, 0x5032a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 294 | `0x501f20` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001ea2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x501f20` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 296 | `0x501f20` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 297 | `0x501f20` | **CAST** | `(unique, 0x10001ea2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 298 | `0x501f28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x501f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x501f2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x501f2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x501f30` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 303 | `0x501f30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 304 | `0x501f30` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x501f34` | **CBRANCH** | `` | `(ram, 0x5032a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x501f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c86, 8)` | Load value from memory address |
| 307 | `0x501f38` | **PTRSUB** | `(unique, 0x10000c86, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x501f40` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x501f44` | **BRANCH** | `` | `(ram, 0x5032ac, 1)` | Unconditional jump to target address |
| 310 | `0x501f50` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 311 | `0x501f50` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x501f50` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x501f50` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x501f50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x501f50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x501f50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x501f50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x501f50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x501f50` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x501f50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x501f50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x501f50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x501f50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x501f50` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x501f50` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x501f50` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x501f50` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x501f50` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x501f50` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x501f50` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x501f50` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x501f50` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x501f50` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x501f50` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x501f50` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x501f50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x501f50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x501f50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x501f50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x501f50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x501f50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x501f50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x501f50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x501f50` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x501f50` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x501f50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x501f50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x501f50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x501f50` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x501f50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x501f60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 352 | `0x501f60` | **CBRANCH** | `` | `(ram, 0x5032ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x501f6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e92, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 354 | `0x501f6c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 355 | `0x501f6c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x501f6c` | **CAST** | `(unique, 0x10001e92, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 357 | `0x501f74` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x501f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x501f78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x501f78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 361 | `0x501f7c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 362 | `0x501f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 363 | `0x501f7c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x501f80` | **CBRANCH** | `` | `(ram, 0x5032ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x501f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c96, 8)` | Load value from memory address |
| 366 | `0x501f84` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x501f8c` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x501f90` | **BRANCH** | `` | `(ram, 0x5032f0, 1)` | Unconditional jump to target address |
| 369 | `0x501f9c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 370 | `0x501f9c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x501f9c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x501f9c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x501f9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x501f9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x501f9c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x501f9c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x501f9c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x501f9c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x501f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x501f9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x501f9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x501f9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x501f9c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x501f9c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x501f9c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x501f9c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x501f9c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x501f9c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x501f9c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x501f9c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x501f9c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x501f9c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x501f9c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x501f9c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x501f9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x501f9c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x501f9c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x501f9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x501f9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x501f9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x501f9c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x501f9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x501fac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 411 | `0x501fac` | **CBRANCH** | `` | `(ram, 0x503328, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 412 | `0x501fb8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e82, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 413 | `0x501fb8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 414 | `0x501fb8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 415 | `0x501fb8` | **CAST** | `(unique, 0x10001e82, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 416 | `0x501fc0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x501fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x501fc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x501fc4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 420 | `0x501fc8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 421 | `0x501fc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 422 | `0x501fc8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 423 | `0x501fcc` | **CBRANCH** | `` | `(ram, 0x503328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x501fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ca6, 8)` | Load value from memory address |
| 425 | `0x501fd0` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x501fd8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x501fdc` | **BRANCH** | `` | `(ram, 0x50332c, 1)` | Unconditional jump to target address |
| 428 | `0x501fe8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 429 | `0x501fe8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x501fe8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x501fe8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x501fe8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x501fe8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x501fe8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x501fe8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x501fe8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x501fe8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x501fe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x501fe8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x501fe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x501fe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x501fe8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x501fe8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x501fe8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x501fe8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x501fe8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x501fe8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x501fe8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x501fe8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x501fe8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x501fe8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x501fe8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x501fe8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x501fe8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x501fe8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x501fe8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x501fe8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x501fe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x501fe8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x501fe8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x501fe8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x501ff8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 470 | `0x501ff8` | **CBRANCH** | `` | `(ram, 0x503378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x502008` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x503848, 8), (unique, 0x10001e6e, 8)` | Direct function call |
| 472 | `0x502008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 473 | `0x502008` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 474 | `0x502008` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x502008` | **COPY** | `(ram, 0x68, 4)` | `(ram, 0x68, 4)` | Direct copy/assignment of a value |
| 476 | `0x502008` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x502008` | **COPY** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4)` | Direct copy/assignment of a value |
| 478 | `0x502008` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x502008` | **COPY** | `(ram, 0x70, 4)` | `(ram, 0x70, 4)` | Direct copy/assignment of a value |
| 480 | `0x502008` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x502008` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x502008` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 483 | `0x502008` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x502008` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 485 | `0x502008` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x502008` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 487 | `0x502008` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x502008` | **COPY** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4)` | Direct copy/assignment of a value |
| 489 | `0x502008` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x502008` | **COPY** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4)` | Direct copy/assignment of a value |
| 491 | `0x502008` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x502008` | **COPY** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2)` | Direct copy/assignment of a value |
| 493 | `0x502008` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x502008` | **COPY** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4)` | Direct copy/assignment of a value |
| 495 | `0x502008` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x502008` | **COPY** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1)` | Direct copy/assignment of a value |
| 497 | `0x502008` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x502008` | **COPY** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4)` | Direct copy/assignment of a value |
| 499 | `0x502008` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x502008` | **COPY** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2)` | Direct copy/assignment of a value |
| 501 | `0x502008` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 502 | `0x502008` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x502008` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x502008` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 505 | `0x502008` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x502008` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 507 | `0x502008` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x502008` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 509 | `0x502008` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x502008` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 511 | `0x502008` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x502008` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 513 | `0x502008` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x502008` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 515 | `0x502008` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x502008` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 517 | `0x502008` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x502008` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 519 | `0x502008` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x502008` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 521 | `0x502008` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x502008` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 523 | `0x502008` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x502008` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 525 | `0x502008` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x502008` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 527 | `0x502008` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x502008` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 529 | `0x502008` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x502008` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 531 | `0x502008` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x502008` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 533 | `0x502008` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x502008` | **CAST** | `(unique, 0x10001e6e, 8)` | `(unique, 0x10000bae, 8)` | Type cast without changing bit representation |
| 535 | `0x502034` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 536 | `0x502034` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x502034` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x502034` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x502034` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x502034` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x502034` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x502034` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x502034` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x502034` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x502034` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x502034` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x502034` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x502034` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x502034` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x502034` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x502034` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x502034` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x502034` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x502034` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x502034` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x502034` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x502034` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x502034` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x502034` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x502034` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x502034` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x502034` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x502034` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x502034` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x502034` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x502034` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x502034` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x502034` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x502034` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x502034` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x502034` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x502034` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x502034` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x502034` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x502034` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x502048` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 577 | `0x502054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cae, 8)` | Load value from memory address |
| 578 | `0x502054` | **PTRSUB** | `(unique, 0x10000cae, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x50205c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e46, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 580 | `0x50205c` | **CAST** | `(unique, 0x10001e46, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 581 | `0x502060` | **INT_ZEXT** | `(unique, 0x10001288, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 582 | `0x502060` | **INT_ZEXT** | `(unique, 0x10001290, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 583 | `0x502060` | **INT_ZEXT** | `(unique, 0x10001298, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 584 | `0x502068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e4a, 8)` | Load value from memory address |
| 585 | `0x502068` | **PTRADD** | `(unique, 0x100012a0, 8)` | `(register, 0x4040, 8), (unique, 0x10001288, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x502068` | **PTRSUB** | `(unique, 0x100012a8, 8)` | `(unique, 0x100012a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x502068` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012a8, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x502068` | **CAST** | `(unique, 0x10001e4a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 589 | `0x502070` | **FLOAT_MULT** | `(unique, 0x10001e52, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 590 | `0x502070` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001e52, 4)` | Type cast without changing bit representation |
| 591 | `0x502078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e56, 8)` | Load value from memory address |
| 592 | `0x502078` | **PTRADD** | `(unique, 0x100012b8, 8)` | `(register, 0x4040, 8), (unique, 0x10001290, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x502078` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(unique, 0x100012b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x502078` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012c0, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x502078` | **CAST** | `(unique, 0x10001e56, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 596 | `0x50207c` | **FLOAT_MULT** | `(unique, 0x10001e5e, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 597 | `0x50207c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001e5e, 4)` | Type cast without changing bit representation |
| 598 | `0x502084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e62, 8)` | Load value from memory address |
| 599 | `0x502084` | **PTRADD** | `(unique, 0x100012d0, 8)` | `(register, 0x4040, 8), (unique, 0x10001298, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x502084` | **PTRSUB** | `(unique, 0x100012d8, 8)` | `(unique, 0x100012d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x502084` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012d8, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x502084` | **CAST** | `(unique, 0x10001e62, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 603 | `0x502088` | **FLOAT_MULT** | `(unique, 0x10001e6a, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 604 | `0x502088` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001e6a, 4)` | Type cast without changing bit representation |
| 605 | `0x502090` | **BRANCH** | `` | `(ram, 0x503768, 1)` | Unconditional jump to target address |
| 606 | `0x50209c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 607 | `0x50209c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x50209c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x50209c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x50209c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x50209c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x50209c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x50209c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x50209c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x50209c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x50209c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x50209c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x50209c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x50209c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x50209c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x50209c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x50209c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x50209c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x50209c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x50209c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x50209c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x50209c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x50209c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x50209c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x50209c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 631 | `0x50209c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x50209c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x50209c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x50209c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x50209c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x50209c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x50209c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x50209c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x50209c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x50209c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x50209c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x50209c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x50209c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x50209c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x50209c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x50209c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5020ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 648 | `0x5020ac` | **CBRANCH** | `` | `(ram, 0x5033a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 649 | `0x5020b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e2e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 650 | `0x5020b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 651 | `0x5020b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 652 | `0x5020b8` | **CAST** | `(unique, 0x10001e2e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 653 | `0x5020c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 654 | `0x5020c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5020c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x5020c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 657 | `0x5020c8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 658 | `0x5020c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 659 | `0x5020c8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 660 | `0x5020cc` | **CBRANCH** | `` | `(ram, 0x5033a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 661 | `0x5020d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cbe, 8)` | Load value from memory address |
| 662 | `0x5020d0` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5020d8` | **PTRADD** | `(unique, 0x10001e32, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x5020d8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001e32, 8)` | Type cast without changing bit representation |
| 665 | `0x5020dc` | **BRANCH** | `` | `(ram, 0x5033ac, 1)` | Unconditional jump to target address |
| 666 | `0x5020e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 667 | `0x5020e8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5020e8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5020e8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5020e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5020e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5020e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5020e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5020e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5020e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5020e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5020e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5020e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5020e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5020e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5020e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5020e8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5020e8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5020e8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5020e8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5020e8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5020e8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5020e8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5020e8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5020e8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x5020e8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 692 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5020e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5020e8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5020e8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5020e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5020e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5020e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5020e8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5020e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x502104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cc6, 8)` | Load value from memory address |
| 708 | `0x502104` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x50210c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e16, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 710 | `0x50210c` | **CAST** | `(unique, 0x10001e16, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 711 | `0x502110` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 712 | `0x502114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001e1a, 8)` | Load value from memory address |
| 713 | `0x502114` | **PTRADD** | `(unique, 0x100012f8, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x502114` | **PTRSUB** | `(unique, 0x10001300, 8)` | `(unique, 0x100012f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x502114` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001300, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x502114` | **CAST** | `(unique, 0x10001e1a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 717 | `0x502118` | **INT_ADD** | `(unique, 0x10001e22, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 718 | `0x502118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 719 | `0x502118` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001e22, 8)` | Type cast without changing bit representation |
| 720 | `0x50211c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x50211c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x100017ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 722 | `0x50211c` | **INT_RIGHT** | `(unique, 0x100017ed, 4)` | `(unique, 0x10001e2a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 723 | `0x50211c` | **CAST** | `(unique, 0x10001e2a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 724 | `0x502120` | **BRANCH** | `` | `(ram, 0x503764, 1)` | Unconditional jump to target address |
| 725 | `0x50212c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 726 | `0x50212c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x50212c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x50212c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x50212c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x50212c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x50212c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x50212c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x50212c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x50212c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x50212c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x50212c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x50212c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x50212c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x50212c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x50212c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x50212c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x50212c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x50212c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x50212c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x50212c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x50212c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x50212c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x50212c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x50212c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x50212c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 751 | `0x50212c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x50212c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x50212c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x50212c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x50212c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x50212c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x50212c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x50212c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x50212c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x50212c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x50212c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x50212c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x50212c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x50212c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x50212c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x502140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 767 | `0x50214c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cce, 8)` | Load value from memory address |
| 768 | `0x50214c` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x502154` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e12, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 770 | `0x502154` | **CAST** | `(unique, 0x10001e12, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 771 | `0x502158` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 772 | `0x50215c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 773 | `0x50215c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x50215c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x50215c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x50215c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x50215c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x50215c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x50215c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x50215c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x50215c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x50215c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x50215c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x50215c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x50215c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x50215c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x50215c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x50215c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x50215c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x50215c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x50215c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x50215c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x50215c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50215c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50215c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50215c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50215c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x50215c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x50215c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50215c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50215c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xff2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50215c` | **PTRADD** | `(unique, 0x10001318, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x50215c` | **PTRSUB** | `(unique, 0x10001320, 8)` | `(unique, 0x10001318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x50215c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001320, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x502160` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 806 | `0x502160` | **COPY** | `(unique, 0x100019e7, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 807 | `0x50216c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 808 | `0x50216c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x50216c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x50216c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x50216c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x50216c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x50216c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x50216c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x50216c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x50216c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x50216c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x50216c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x50216c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x50216c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x50216c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x50216c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x50216c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x50216c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x50216c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x50216c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x50216c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x50216c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x50216c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x50216c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x50216c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x50216c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 833 | `0x50216c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x50216c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x50216c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x50216c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x50216c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x50216c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x50216c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x50216c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x50216c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x50216c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x50216c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x50216c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x50216c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x50216c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x50216c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x502180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 849 | `0x50218c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd6, 8)` | Load value from memory address |
| 850 | `0x50218c` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x502194` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e0e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 852 | `0x502194` | **CAST** | `(unique, 0x10001e0e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 853 | `0x502198` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 854 | `0x50219c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 855 | `0x50219c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 856 | `0x50219c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x50219c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x50219c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x50219c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x50219c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x50219c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x50219c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x50219c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x50219c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x50219c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x50219c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x50219c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x50219c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x50219c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x50219c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x50219c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x50219c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x50219c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x50219c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x50219c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x50219c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x50219c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x50219c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x50219c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x50219c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x50219c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x50219c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x50219c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x50219c` | **PTRADD** | `(unique, 0x10001338, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x50219c` | **PTRSUB** | `(unique, 0x10001340, 8)` | `(unique, 0x10001338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x50219c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001340, 8), (const, 0x6a3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x5021a0` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 888 | `0x5021a0` | **COPY** | `(unique, 0x100019e3, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 889 | `0x5021ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 890 | `0x5021ac` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5021ac` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5021ac` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5021ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5021ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5021ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5021ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5021ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5021ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5021ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5021ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5021ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5021ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5021ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5021ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5021ac` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5021ac` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5021ac` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5021ac` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5021ac` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5021ac` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5021ac` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5021ac` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5021ac` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 914 | `0x5021ac` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 915 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5021ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5021ac` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5021ac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5021ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5021ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5021ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5021ac` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5021ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5021c4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xd1de24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 931 | `0x5021c4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x100017f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 932 | `0x5021c4` | **INT_RIGHT** | `(unique, 0x100017f1, 4)` | `(ram, 0xd1de24, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 933 | `0x5021c8` | **BRANCH** | `` | `(ram, 0x503764, 1)` | Unconditional jump to target address |
| 934 | `0x5021d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 935 | `0x5021d4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5021d4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5021d4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5021d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5021d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5021d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5021d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5021d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5021d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5021d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5021d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5021d4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5021d4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5021d4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5021d4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5021d4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5021d4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5021d4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5021d4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5021d4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5021d4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5021d4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 957 | `0x5021d4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 958 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5021d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5021d4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5021d4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5021d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5021d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5021d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5021d4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5021d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5021e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5021e8` | **PIECE** | `(unique, 0x10000910, 8)` | `(unique, 0x10000914, 4), (unique, 0x10000910, 4)` | Concatenate two values into a larger one |
| 975 | `0x5021e8` | **COPY** | `(unique, 0x10000914, 4)` | `(unique, 0x10001dea, 4)` | Direct copy/assignment of a value |
| 976 | `0x5021e8` | **COPY** | `(unique, 0x10000910, 4)` | `(unique, 0x10001dee, 4)` | Direct copy/assignment of a value |
| 977 | `0x5021e8` | **CAST** | `(unique, 0x10001dea, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 978 | `0x5021e8` | **CAST** | `(unique, 0x10001dee, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 979 | `0x5021ec` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001df2, 4)` | Direct copy/assignment of a value |
| 980 | `0x5021ec` | **CAST** | `(unique, 0x10001df2, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 981 | `0x5021f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d590, 8), (unique, 0x10001df6, 8), (const, 0x1, 1)` | Direct function call |
| 982 | `0x5021f8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5021f8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5021f8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5021f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5021f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5021f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x10000910, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5021f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x48f00, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5021f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5021f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5021f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5021f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5021f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5021f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5021f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5021f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5021f8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5021f8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5021f8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5021f8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5021f8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5021f8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5021f8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5021f8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5021f8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1006 | `0x5021f8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1007 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5021f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5021f8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5021f8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5021f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5021f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5021f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5021f8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5021f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5021f8` | **CAST** | `(unique, 0x10001df6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1023 | `0x502208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 1024 | `0x502208` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x502208` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x502208` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x502208` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x502208` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x502208` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x502208` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x502208` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x502208` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x502208` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x502208` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x502208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x502208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x502208` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x502208` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x502208` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x502208` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x502208` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x502208` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x502208` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x502208` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x502208` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x502208` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x502208` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1048 | `0x502208` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1049 | `0x502208` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x502208` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x502208` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x502208` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x502208` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x502208` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x502208` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x502208` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x502208` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x502208` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x502208` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x502208` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x502208` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x502208` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x502208` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x50220c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x502214` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10001dfe, 8), (unique, 0x10001e06, 8),...` | Direct function call |
| 1066 | `0x502214` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x502214` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x502214` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x502214` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x502214` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x502214` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x502214` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x502214` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x502214` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x502214` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x502214` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x502214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x502214` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x502214` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x502214` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x502214` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x502214` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x502214` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x502214` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x502214` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x502214` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x502214` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x502214` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x502214` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1090 | `0x502214` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1091 | `0x502214` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x502214` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x502214` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x502214` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x502214` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x502214` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x502214` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x502214` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x502214` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x502214` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x502214` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x502214` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x502214` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x502214` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x502214` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x502214` | **CAST** | `(unique, 0x10001dfe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1107 | `0x502214` | **CAST** | `(unique, 0x10001e06, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1108 | `0x502218` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 1109 | `0x502224` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1110 | `0x502224` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x502224` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x502224` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x502224` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x502224` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x502224` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x502224` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x502224` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x502224` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x502224` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x502224` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x502224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x502224` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x502224` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x502224` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x502224` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x502224` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x502224` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x502224` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x502224` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x502224` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x502224` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x502224` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x502224` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1134 | `0x502224` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1135 | `0x502224` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x502224` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x502224` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x502224` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x502224` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x502224` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x502224` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x502224` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x502224` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x502224` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x502224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x502224` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x502224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x502224` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x502224` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x502234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1151 | `0x502250` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1152 | `0x502250` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x502250` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x502250` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x502250` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x502250` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x502250` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x502250` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x502250` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x502250` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x502250` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x502250` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x502250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x502250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x502250` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x502250` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x502250` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x502250` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x502250` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x502250` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x502250` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x502250` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x502250` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x502250` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x502250` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1176 | `0x502250` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1177 | `0x502250` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x502250` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x502250` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x502250` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x502250` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x502250` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x502250` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x502250` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x502250` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x502250` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x502250` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x502250` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x502250` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x502250` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x502250` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x502264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1193 | `0x502270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cee, 8)` | Load value from memory address |
| 1194 | `0x502270` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x502278` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001dd6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1196 | `0x502278` | **CAST** | `(unique, 0x10001dd6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1197 | `0x50227c` | **INT_ZEXT** | `(unique, 0x10001370, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1198 | `0x50227c` | **INT_ZEXT** | `(unique, 0x10001378, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1199 | `0x502280` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001dda, 8)` | Load value from memory address |
| 1200 | `0x502280` | **PTRADD** | `(unique, 0x10001380, 8)` | `(register, 0x4040, 8), (unique, 0x10001370, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x502280` | **PTRSUB** | `(unique, 0x10001388, 8)` | `(unique, 0x10001380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x502280` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001388, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x502280` | **CAST** | `(unique, 0x10001dda, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1204 | `0x502284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1205 | `0x502288` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffbffffffffff, 8)` | Bitwise AND |
| 1206 | `0x50228c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x40000000000, 8)` | Bitwise OR |
| 1207 | `0x502290` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x502290` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018e5, 8), (unique, 0x100018ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x502290` | **COPY** | `(unique, 0x100018e5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1210 | `0x502290` | **COPY** | `(unique, 0x100018ed, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1211 | `0x502294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001de2, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1212 | `0x502294` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x502294` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x502294` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x502294` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x502294` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x502294` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x502294` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x502294` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x502294` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x502294` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x502294` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x502294` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x502294` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x502294` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x502294` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x502294` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x502294` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x502294` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x502294` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x502294` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x502294` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x502294` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x502294` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x502294` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x502294` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x502294` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x502294` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x502294` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x502294` | **PTRADD** | `(unique, 0x10001398, 8)` | `(register, 0x4040, 8), (unique, 0x10001378, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x502294` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x502294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100013a0, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x502294` | **CAST** | `(unique, 0x10001de2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1244 | `0x502298` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 1245 | `0x502298` | **COPY** | `(unique, 0x100019df, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1246 | `0x5022a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1247 | `0x5022a4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5022a4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5022a4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5022a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5022a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5022a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5022a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5022a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5022a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5022a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5022a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5022a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5022a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5022a4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5022a4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5022a4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5022a4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5022a4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5022a4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5022a4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5022a4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5022a4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5022a4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5022a4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1271 | `0x5022a4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1272 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5022a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5022a4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5022a4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5022a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5022a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5022a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5022a4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5022a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5022b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1288 | `0x5022b4` | **CBRANCH** | `` | `(ram, 0x50341c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x5022c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001dc2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1290 | `0x5022c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1291 | `0x5022c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1292 | `0x5022c0` | **CAST** | `(unique, 0x10001dc2, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1293 | `0x5022c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1294 | `0x5022c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5022cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x5022cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1297 | `0x5022d0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1298 | `0x5022d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1299 | `0x5022d0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1300 | `0x5022d4` | **CBRANCH** | `` | `(ram, 0x50341c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x5022d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cfe, 8)` | Load value from memory address |
| 1302 | `0x5022d8` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x5022e0` | **PTRADD** | `(unique, 0x10001dc6, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x5022e0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001dc6, 8)` | Type cast without changing bit representation |
| 1305 | `0x5022e4` | **BRANCH** | `` | `(ram, 0x503420, 1)` | Unconditional jump to target address |
| 1306 | `0x5022f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1307 | `0x5022f0` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5022f0` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5022f0` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5022f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5022f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5022f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5022f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5022f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5022f0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5022f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5022f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5022f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5022f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5022f0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5022f0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5022f0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5022f0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5022f0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5022f0` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5022f0` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5022f0` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5022f0` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5022f0` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5022f0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1331 | `0x5022f0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1332 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5022f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5022f0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5022f0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5022f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5022f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5022f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5022f0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5022f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x502300` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1348 | `0x502300` | **CBRANCH** | `` | `(ram, 0x503440, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x50230c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d2e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1350 | `0x50230c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1351 | `0x50230c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1352 | `0x50230c` | **CAST** | `(unique, 0x10001d2e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1353 | `0x502314` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1354 | `0x502314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x502318` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x502318` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1357 | `0x50231c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1358 | `0x50231c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1359 | `0x50231c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1360 | `0x502320` | **CBRANCH** | `` | `(ram, 0x503440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1361 | `0x502324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d0e, 8)` | Load value from memory address |
| 1362 | `0x502324` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x50232c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x502330` | **BRANCH** | `` | `(ram, 0x503444, 1)` | Unconditional jump to target address |
| 1365 | `0x50233c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1366 | `0x50233c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x50233c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x50233c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x50233c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x50233c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x50233c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x50233c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x50233c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x50233c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x50233c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x50233c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x50233c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x50233c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x50233c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x50233c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x50233c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x50233c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x50233c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x50233c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x50233c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x50233c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x50233c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x50233c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x50233c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1390 | `0x50233c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1391 | `0x50233c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x50233c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x50233c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x50233c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x50233c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x50233c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x50233c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x50233c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x50233c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x50233c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x50233c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x50233c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x50233c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x50233c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x50233c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x502350` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1407 | `0x50235c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d16, 8)` | Load value from memory address |
| 1408 | `0x50235c` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x502364` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d2a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1410 | `0x502364` | **CAST** | `(unique, 0x10001d2a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1411 | `0x502368` | **INT_ZEXT** | `(unique, 0x100013e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1412 | `0x502368` | **INT_ZEXT** | `(unique, 0x100013e8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1413 | `0x50236c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1414 | `0x50236c` | **PTRADD** | `(unique, 0x100013f0, 8)` | `(register, 0x4040, 8), (unique, 0x100013e0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x50236c` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(unique, 0x100013f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x50236c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013f8, 8), (const, 0xa84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x502370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1418 | `0x502378` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise AND |
| 1419 | `0x50237c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 1420 | `0x502380` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x502380` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000194d, 1), (unique, 0x1000194e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x502380` | **COPY** | `(unique, 0x1000194d, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 1423 | `0x502380` | **COPY** | `(unique, 0x1000194e, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 1424 | `0x502384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 1425 | `0x502384` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x502384` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x502384` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x502384` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x502384` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x502384` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x502384` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x502384` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x502384` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x502384` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x502384` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x502384` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x502384` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x502384` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x502384` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x502384` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x502384` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x502384` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x502384` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x502384` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x502384` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x502384` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x502384` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x502384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x502384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x502384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x502384` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x502384` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x502384` | **PTRADD** | `(unique, 0x10001408, 8)` | `(register, 0x4040, 8), (unique, 0x100013e8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x502384` | **PTRSUB** | `(unique, 0x10001410, 8)` | `(unique, 0x10001408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x502384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001410, 8), (const, 0xa84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x502388` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 1457 | `0x502388` | **COPY** | `(unique, 0x100019db, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1458 | `0x502394` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1459 | `0x502394` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x502394` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x502394` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x502394` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x502394` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x502394` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x502394` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x502394` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x502394` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x502394` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x502394` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x502394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x502394` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x502394` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x502394` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x502394` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x502394` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x502394` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x502394` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x502394` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x502394` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x502394` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x502394` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x502394` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1483 | `0x502394` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1484 | `0x502394` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x502394` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x502394` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x502394` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x502394` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x502394` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x502394` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x502394` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x502394` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x502394` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x502394` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x502394` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x502394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x502394` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x502394` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5023a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1500 | `0x5023b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d1e, 8)` | Load value from memory address |
| 1501 | `0x5023b4` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x5023bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d26, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1503 | `0x5023bc` | **CAST** | `(unique, 0x10001d26, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1504 | `0x5023c0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1505 | `0x5023c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1506 | `0x5023c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1507 | `0x5023c4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5023c4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5023c4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5023c4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5023c4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5023c4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5023c4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5023c4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5023c4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5023c4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5023c4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5023c4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5023c4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5023c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5023c4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5023c4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5023c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5023c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5023c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5023c4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5023c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5023c4` | **PTRADD** | `(unique, 0x10001428, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1536 | `0x5023c4` | **PTRSUB** | `(unique, 0x10001430, 8)` | `(unique, 0x10001428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x5023c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001430, 8), (const, 0x50f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x5023c8` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 1539 | `0x5023c8` | **COPY** | `(unique, 0x100019d7, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1540 | `0x5023cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1541 | `0x5023d0` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 1542 | `0x5023dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1543 | `0x5023dc` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5023dc` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5023dc` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5023dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5023dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5023dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5023dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5023dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5023dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5023dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5023dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5023dc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5023dc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5023dc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5023dc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5023dc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5023dc` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5023dc` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5023dc` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5023dc` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5023dc` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5023dc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1565 | `0x5023dc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1566 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5023dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5023dc` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5023dc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5023dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5023dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5023dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5023dc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5023dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5023ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1582 | `0x5023f0` | **CBRANCH** | `` | `(ram, 0x503238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x5023f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1584 | `0x5023f4` | **CBRANCH** | `` | `(ram, 0x503238, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x502400` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d02, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1586 | `0x502400` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1587 | `0x502400` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1588 | `0x502400` | **CAST** | `(unique, 0x10001d02, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1589 | `0x502408` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1590 | `0x502408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x50240c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1592 | `0x50240c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1593 | `0x502410` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1594 | `0x502410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1595 | `0x502410` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1596 | `0x502414` | **CBRANCH** | `` | `(ram, 0x503238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x502418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d2e, 8)` | Load value from memory address |
| 1598 | `0x502418` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x502420` | **PTRADD** | `(unique, 0x10001d06, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1600 | `0x502420` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001d06, 8)` | Type cast without changing bit representation |
| 1601 | `0x502424` | **BRANCH** | `` | `(ram, 0x50323c, 1)` | Unconditional jump to target address |
| 1602 | `0x502430` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1603 | `0x502430` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x502430` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x502430` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x502430` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x502430` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x502430` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x502430` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x502430` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x502430` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x502430` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x502430` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x502430` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x502430` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x502430` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x502430` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x502430` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x502430` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x502430` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x502430` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x502430` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x502430` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x502430` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x502430` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x502430` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1627 | `0x502430` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1628 | `0x502430` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x502430` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x502430` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x502430` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x502430` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x502430` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x502430` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x502430` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x502430` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x502430` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x502430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x502430` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x502430` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x502430` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x502430` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x502450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d36, 8)` | Load value from memory address |
| 1644 | `0x502450` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x502458` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001cee, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1646 | `0x502458` | **CAST** | `(unique, 0x10001cee, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1647 | `0x50245c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1648 | `0x502460` | **PTRADD** | `(unique, 0x10001450, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x502460` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(unique, 0x10001450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x502460` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001458, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1651 | `0x502464` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cf2, 8)` | Load value from memory address |
| 1652 | `0x502464` | **CAST** | `(unique, 0x10001cf2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1653 | `0x50246c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffeffffff, 8)` | Bitwise AND |
| 1654 | `0x502470` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 1655 | `0x502474` | **BRANCH** | `` | `(ram, 0x502bc4, 1)` | Unconditional jump to target address |
| 1656 | `0x502480` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1657 | `0x502480` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x502480` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x502480` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x502480` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x502480` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x502480` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x502480` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x502480` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x502480` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x502480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x502480` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x502480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x502480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x502480` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x502480` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x502480` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x502480` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x502480` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x502480` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x502480` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x502480` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x502480` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x502480` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x502480` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1681 | `0x502480` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1682 | `0x502480` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x502480` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x502480` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x502480` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x502480` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x502480` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x502480` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x502480` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x502480` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x502480` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x502480` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x502480` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x502480` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x502480` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x502480` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5024a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10001ce6, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1698 | `0x5024a8` | **CAST** | `(unique, 0x10001ce6, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1699 | `0x5024ac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1700 | `0x5024b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001cea, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1701 | `0x5024b0` | **CAST** | `(unique, 0x10001cea, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1702 | `0x5024c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1703 | `0x5024c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1704 | `0x5024cc` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 1705 | `0x5024cc` | **COPY** | `(unique, 0x100019d3, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1706 | `0x5024d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1707 | `0x5024d8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5024d8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5024d8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5024d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5024d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5024d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5024d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5024d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5024d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5024d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5024d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5024d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5024d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5024d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5024d8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5024d8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5024d8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5024d8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5024d8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5024d8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5024d8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5024d8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5024d8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5024d8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1731 | `0x5024d8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1732 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5024d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5024d8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5024d8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5024d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5024d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5024d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5024d8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5024d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5024e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1748 | `0x5024e8` | **CBRANCH** | `` | `(ram, 0x5034f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1749 | `0x5024f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001cd2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1750 | `0x5024f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1751 | `0x5024f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1752 | `0x5024f4` | **CAST** | `(unique, 0x10001cd2, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1753 | `0x5024fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1754 | `0x5024fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x502500` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1756 | `0x502500` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1757 | `0x502504` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1758 | `0x502504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1759 | `0x502504` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1760 | `0x502508` | **CBRANCH** | `` | `(ram, 0x5034f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x50250c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d46, 8)` | Load value from memory address |
| 1762 | `0x50250c` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x502514` | **PTRADD** | `(unique, 0x10001cd6, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x502514` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001cd6, 8)` | Type cast without changing bit representation |
| 1765 | `0x502518` | **BRANCH** | `` | `(ram, 0x5034f8, 1)` | Unconditional jump to target address |
| 1766 | `0x502524` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1767 | `0x502524` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x502524` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x502524` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x502524` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x502524` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x502524` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x502524` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x502524` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x502524` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x502524` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x502524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x502524` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x502524` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x502524` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x502524` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x502524` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x502524` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x502524` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x502524` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x502524` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x502524` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x502524` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1789 | `0x502524` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1790 | `0x502524` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x502524` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x502524` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x502524` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x502524` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x502524` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x502524` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x502524` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x502524` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x502524` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x502524` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x502524` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x502524` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x502524` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x502524` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x502534` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10001cba, 4)` | Direct copy/assignment of a value |
| 1806 | `0x502534` | **PIECE** | `(unique, 0x10000924, 8)` | `(unique, 0x10000928, 4), (unique, 0x10000924, 4)` | Concatenate two values into a larger one |
| 1807 | `0x502534` | **PIECE** | `(unique, 0x10000924, 12)` | `(unique, 0x1000092c, 4), (unique, 0x10000924, 8)` | Concatenate two values into a larger one |
| 1808 | `0x502534` | **COPY** | `(unique, 0x1000092c, 4)` | `(unique, 0x10001cc6, 4)` | Direct copy/assignment of a value |
| 1809 | `0x502534` | **COPY** | `(unique, 0x10000928, 4)` | `(unique, 0x10001cbe, 4)` | Direct copy/assignment of a value |
| 1810 | `0x502534` | **COPY** | `(unique, 0x10000924, 4)` | `(unique, 0x10001cc2, 4)` | Direct copy/assignment of a value |
| 1811 | `0x502534` | **CAST** | `(unique, 0x10001cba, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1812 | `0x502534` | **CAST** | `(unique, 0x10001cbe, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1813 | `0x502534` | **CAST** | `(unique, 0x10001cc2, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1814 | `0x502534` | **CAST** | `(unique, 0x10001cc6, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1815 | `0x502544` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 1816 | `0x502544` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10001cca, 4)` | Direct copy/assignment of a value |
| 1817 | `0x502544` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10001cce, 4)` | Direct copy/assignment of a value |
| 1818 | `0x502544` | **CAST** | `(unique, 0x10001cca, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1819 | `0x502544` | **CAST** | `(unique, 0x10001cce, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1820 | `0x50254c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aa30, 8), (ram, 0xb001ac, 4), (unique, 0x10000924, 12)` | Direct function call |
| 1821 | `0x50254c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x50254c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x50254c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x50254c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x50254c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x50254c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x50254c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x50254c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x50254c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x50254c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x50254c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x50254c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x50254c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x50254c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x50254c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x50254c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x50254c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x50254c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x50254c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x50254c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x50254c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x50254c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x50254c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x50254c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1845 | `0x50254c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1846 | `0x50254c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x50254c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x50254c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x50254c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x50254c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x50254c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x50254c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x50254c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x50254c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x50254c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x50254c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x50254c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x50254c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x50254c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x50254c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x502554` | **BRANCH** | `` | `(ram, 0x50365c, 1)` | Unconditional jump to target address |
| 1862 | `0x502560` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1863 | `0x502560` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x502560` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x502560` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x502560` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x502560` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x502560` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x502560` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x502560` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x502560` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x502560` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x502560` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x502560` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x502560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x502560` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x502560` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x502560` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x502560` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x502560` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x502560` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x502560` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x502560` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x502560` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x502560` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x502560` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1887 | `0x502560` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1888 | `0x502560` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x502560` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x502560` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x502560` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x502560` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x502560` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x502560` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x502560` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x502560` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x502560` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x502560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x502560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x502560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x502560` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x502560` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x502570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1904 | `0x502574` | **CBRANCH** | `` | `(ram, 0x5036d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1905 | `0x502578` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1906 | `0x502578` | **CBRANCH** | `` | `(ram, 0x503690, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1907 | `0x502584` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001c96, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1908 | `0x502584` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1909 | `0x502584` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1910 | `0x502584` | **CAST** | `(unique, 0x10001c96, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1911 | `0x50258c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1912 | `0x50258c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x502590` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1914 | `0x502590` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1915 | `0x502594` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1916 | `0x502594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1917 | `0x502594` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1918 | `0x502598` | **CBRANCH** | `` | `(ram, 0x503690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1919 | `0x50259c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d56, 8)` | Load value from memory address |
| 1920 | `0x50259c` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5025a4` | **PTRADD** | `(unique, 0x10001c9a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x5025a4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001c9a, 8)` | Type cast without changing bit representation |
| 1923 | `0x5025a8` | **BRANCH** | `` | `(ram, 0x503694, 1)` | Unconditional jump to target address |
| 1924 | `0x5025b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1925 | `0x5025b4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5025b4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5025b4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5025b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5025b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5025b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5025b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5025b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5025b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5025b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5025b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5025b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5025b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5025b4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5025b4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5025b4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5025b4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5025b4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5025b4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5025b4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5025b4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5025b4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5025b4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5025b4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1949 | `0x5025b4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1950 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5025b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5025b4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5025b4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5025b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5025b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5025b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5025b4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5025b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5025c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1966 | `0x5025c4` | **CBRANCH** | `` | `(ram, 0x503528, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1967 | `0x5025d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001c82, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1968 | `0x5025d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1969 | `0x5025d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1970 | `0x5025d0` | **CAST** | `(unique, 0x10001c82, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1971 | `0x5025d8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1972 | `0x5025d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x5025dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1974 | `0x5025dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1975 | `0x5025e0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1976 | `0x5025e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1977 | `0x5025e0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1978 | `0x5025e4` | **CBRANCH** | `` | `(ram, 0x503528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1979 | `0x5025e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d66, 8)` | Load value from memory address |
| 1980 | `0x5025e8` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x5025f0` | **PTRADD** | `(unique, 0x10001c86, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1982 | `0x5025f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001c86, 8)` | Type cast without changing bit representation |
| 1983 | `0x5025f4` | **BRANCH** | `` | `(ram, 0x50352c, 1)` | Unconditional jump to target address |
| 1984 | `0x502600` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1985 | `0x502600` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x502600` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x502600` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x502600` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x502600` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x502600` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x502600` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x502600` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x502600` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x502600` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x502600` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x502600` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x502600` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x502600` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x502600` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x502600` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x502600` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x502600` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x502600` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x502600` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x502600` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x502600` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x502600` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x502600` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2009 | `0x502600` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2010 | `0x502600` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x502600` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x502600` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x502600` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x502600` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x502600` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x502600` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x502600` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x502600` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x502600` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x502600` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x502600` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x502600` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x502600` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x502600` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x502600` | **COPY** | `(unique, 0x1000184d, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2026 | `0x502618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d6e, 8)` | Load value from memory address |
| 2027 | `0x502618` | **PTRSUB** | `(unique, 0x10000d6e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x502620` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001c76, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2029 | `0x502620` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2030 | `0x502620` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2031 | `0x502620` | **CAST** | `(unique, 0x10001c76, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2032 | `0x50262c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2033 | `0x50262c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2034 | `0x50262c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x50262c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x50262c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x50262c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x50262c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x50262c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x50262c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x50262c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x50262c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x50262c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x50262c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x50262c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x50262c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x50262c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x50262c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x50262c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x50262c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x50262c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x50262c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x50262c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x50262c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x50262c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x50262c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x50262c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x50262c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x50262c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x50262c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x50262c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x50262c` | **PTRADD** | `(unique, 0x10001488, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2063 | `0x50262c` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(unique, 0x10001488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x50262c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001490, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2065 | `0x502630` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000184d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2066 | `0x502630` | **CBRANCH** | `` | `(ram, 0x503770, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2067 | `0x502638` | **PTRADD** | `(unique, 0x10001c7a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2068 | `0x502638` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001c7a, 8)` | Type cast without changing bit representation |
| 2069 | `0x50263c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2070 | `0x50263c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x50263c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x50263c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x50263c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x50263c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x50263c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x50263c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x50263c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x50263c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x50263c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x50263c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x50263c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x50263c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x50263c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x50263c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x50263c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x50263c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x50263c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x50263c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x50263c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x50263c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x50263c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x50263c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x50263c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x50263c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x50263c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x50263c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x50263c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x50263c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x502640` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 2100 | `0x502640` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x502640` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x502640` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x502640` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x502640` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x502640` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x502640` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x502640` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x502640` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x502640` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x502640` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x502640` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x502640` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x502640` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x502640` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x502640` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x502640` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x502640` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x502640` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x502640` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x502640` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x502640` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x502640` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x502640` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2124 | `0x502640` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2125 | `0x502640` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x502640` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x502640` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x502640` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x502640` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x502640` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x502640` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x502640` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x502640` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x502640` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x502640` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x502640` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x502640` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x502640` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x502640` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x502644` | **CBRANCH** | `` | `(ram, 0x503770, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2141 | `0x502654` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2142 | `0x502658` | **CALL** | `` | `(ram, 0x32e700, 8), (const, 0x0, 1)` | Direct function call |
| 2143 | `0x502658` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x502658` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x502658` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x502658` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x502658` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x502658` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x502658` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x502658` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x502658` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x502658` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x502658` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x502658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x502658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x502658` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x502658` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x502658` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x502658` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x502658` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x502658` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x502658` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x502658` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x502658` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x502658` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x502658` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2167 | `0x502658` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2168 | `0x502658` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x502658` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x502658` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x502658` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x502658` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x502658` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x502658` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x502658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x502658` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x502658` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x502658` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x502658` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x502658` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x502658` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x502658` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x50265c` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 2184 | `0x502668` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2185 | `0x502668` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x502668` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x502668` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x502668` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x502668` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x502668` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x502668` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x502668` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x502668` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x502668` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x502668` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x502668` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x502668` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x502668` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x502668` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x502668` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x502668` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x502668` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x502668` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x502668` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x502668` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x502668` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x502668` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x502668` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2209 | `0x502668` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2210 | `0x502668` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x502668` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x502668` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x502668` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x502668` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x502668` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x502668` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x502668` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x502668` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x502668` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x502668` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x502668` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x502668` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x502668` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x502668` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x502678` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xaff3b0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2226 | `0x502680` | **BRANCH** | `` | `(ram, 0x50365c, 1)` | Unconditional jump to target address |
| 2227 | `0x50268c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2228 | `0x50268c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x50268c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x50268c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x50268c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x50268c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x50268c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x50268c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x50268c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x50268c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x50268c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x50268c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x50268c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x50268c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x50268c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x50268c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x50268c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x50268c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x50268c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x50268c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x50268c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x50268c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x50268c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2250 | `0x50268c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2251 | `0x50268c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x50268c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x50268c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x50268c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x50268c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x50268c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x50268c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x50268c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x50268c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x50268c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x50268c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x50268c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x50268c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x50268c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x50268c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x502698` | **PTRSUB** | `(unique, 0x10001c21, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x502698` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001c21, 8)` | Type cast without changing bit representation |
| 2268 | `0x5026a0` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2269 | `0x5026a0` | **COPY** | `(unique, 0x10000894, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2270 | `0x5026ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ef0, 8), (unique, 0x23700, 8), (unique, 0x10001c29, 4), (c...` | Direct function call |
| 2271 | `0x5026ac` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5026ac` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5026ac` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5026ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5026ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5026ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5026ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5026ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000894, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5026ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x48000, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5026ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5026ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5026ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5026ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5026ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5026ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5026ac` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5026ac` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5026ac` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5026ac` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5026ac` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5026ac` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5026ac` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5026ac` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5026ac` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2295 | `0x5026ac` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2296 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5026ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5026ac` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5026ac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5026ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5026ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5026ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5026ac` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5026ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5026ac` | **CAST** | `(unique, 0x10001c29, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2312 | `0x5026b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2313 | `0x5026b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2314 | `0x5026c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2315 | `0x5026c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x5026c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2317 | `0x5026c4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2318 | `0x5026c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001c2d, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2319 | `0x5026c8` | **CBRANCH** | `` | `(ram, 0x50371c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2320 | `0x5026c8` | **CAST** | `(unique, 0x10001c2d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 2321 | `0x5026cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d8e, 8)` | Load value from memory address |
| 2322 | `0x5026cc` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x5026d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2324 | `0x5026d4` | **BRANCH** | `` | `(ram, 0x503720, 1)` | Unconditional jump to target address |
| 2325 | `0x5026e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2326 | `0x5026e0` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5026e0` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5026e0` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5026e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5026e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5026e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5026e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5026e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5026e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5026e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5026e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5026e0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5026e0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5026e0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5026e0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5026e0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5026e0` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5026e0` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5026e0` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5026e0` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5026e0` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5026e0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2348 | `0x5026e0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2349 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5026e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5026e0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5026e0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5026e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5026e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5026e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5026e0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5026e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5026e0` | **COPY** | `(unique, 0x10001845, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2365 | `0x5026e0` | **COPY** | `(unique, 0x10001851, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2366 | `0x5026e0` | **COPY** | `(unique, 0x10001859, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2367 | `0x5026e0` | **COPY** | `(unique, 0x1000185d, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2368 | `0x5026f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x5026f8` | **COPY** | `(register, 0x5160, 4)` | `(unique, 0x10001bb9, 4)` | Direct copy/assignment of a value |
| 2370 | `0x5026f8` | **CAST** | `(unique, 0x10001bb9, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2371 | `0x5026fc` | **COPY** | `(register, 0x5140, 4)` | `(unique, 0x10001bc1, 4)` | Direct copy/assignment of a value |
| 2372 | `0x5026fc` | **COPY** | `(unique, 0x10000898, 4)` | `(unique, 0x10001bbd, 4)` | Direct copy/assignment of a value |
| 2373 | `0x5026fc` | **CAST** | `(unique, 0x10001bbd, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2374 | `0x5026fc` | **CAST** | `(unique, 0x10001bc1, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2375 | `0x502700` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x502708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x502730` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4000, 8), (unique, 0x10001bc5, 4), (...` | Direct function call |
| 2378 | `0x502730` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x502730` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x502730` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x502730` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x502730` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x502730` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x502730` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x502730` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x502730` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x502730` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x502730` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000898, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x502730` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5140, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x502730` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5160, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x502730` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x502730` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x502730` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x502730` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x502730` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x502730` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x502730` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x502730` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x502730` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x502730` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x502730` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x502730` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2403 | `0x502730` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2404 | `0x502730` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x502730` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x502730` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x502730` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x502730` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x502730` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x502730` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x502730` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x502730` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x502730` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x502730` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x502730` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x502730` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x502730` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x502730` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x502730` | **CAST** | `(unique, 0x10001bc5, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2420 | `0x502730` | **CAST** | `(unique, 0x10001bc9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2421 | `0x502734` | **INT_SEXT** | `(register, 0x4050, 8)` | `(stack, 0xffffffffffffff60, 2)` | Sign-extend integer to a larger bit-width |
| 2422 | `0x502738` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2423 | `0x502738` | **CBRANCH** | `` | `(ram, 0x503668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2424 | `0x50273c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2425 | `0x502740` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2426 | `0x502744` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001bd1, 4), (unique, 0x10001bd5, 4)` | Floating-point addition |
| 2427 | `0x502744` | **CAST** | `(unique, 0x10001bd1, 4)` | `(unique, 0x1000185d, 4)` | Type cast without changing bit representation |
| 2428 | `0x502744` | **CAST** | `(unique, 0x10001bd5, 4)` | `(unique, 0x1000185d, 4)` | Type cast without changing bit representation |
| 2429 | `0x502748` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2430 | `0x50274c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 2431 | `0x50274c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001bd9, 8)` | Load value from memory address |
| 2432 | `0x50274c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x50274c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x50274c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x50274c` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2436 | `0x50274c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000dbe, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2437 | `0x50274c` | **CAST** | `(unique, 0x10001bd9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 2438 | `0x502750` | **INT_ADD** | `(unique, 0x10001be1, 8)` | `(register, 0x4058, 8), (const, 0x5a, 8)` | Integer addition |
| 2439 | `0x502750` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2440 | `0x502750` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001be1, 8)` | Type cast without changing bit representation |
| 2441 | `0x502754` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 2442 | `0x502758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 2443 | `0x50275c` | **CBRANCH** | `` | `(ram, 0x5027b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2444 | `0x50275c` | **COPY** | `(unique, 0x10001905, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2445 | `0x50275c` | **COPY** | `(unique, 0x1000194f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2446 | `0x502760` | **INT_ADD** | `(unique, 0x10001be9, 8)` | `(register, 0x4058, 8), (const, 0x1a5, 8)` | Integer addition |
| 2447 | `0x502760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2448 | `0x502760` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001be9, 8)` | Type cast without changing bit representation |
| 2449 | `0x502764` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000755, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2450 | `0x502764` | **CBRANCH** | `` | `(ram, 0x5027b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2451 | `0x502764` | **INT_RIGHT** | `(unique, 0x10000754, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2452 | `0x502764` | **INT_AND** | `(unique, 0x10000755, 1)` | `(unique, 0x10000754, 1), (const, 0x1, 1)` | Bitwise AND |
| 2453 | `0x502764` | **COPY** | `(unique, 0x1000190d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2454 | `0x502764` | **COPY** | `(unique, 0x10001953, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2455 | `0x502768` | **INT_ADD** | `(unique, 0x10001bf1, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 2456 | `0x502768` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2457 | `0x502768` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001bf1, 8)` | Type cast without changing bit representation |
| 2458 | `0x50276c` | **INT_ADD** | `(unique, 0x10001bf9, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 2459 | `0x50276c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001bf9, 8)` | Type cast without changing bit representation |
| 2460 | `0x502770` | **INT_ADD** | `(unique, 0x10001c01, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 2461 | `0x502770` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001c01, 8)` | Type cast without changing bit representation |
| 2462 | `0x502774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2463 | `0x502778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2464 | `0x502778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018a5, 8), (unique, 0x100018ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x502778` | **COPY** | `(unique, 0x100018a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2466 | `0x502778` | **COPY** | `(unique, 0x100018ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2467 | `0x50277c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2468 | `0x50277c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2469 | `0x50277c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2470 | `0x502780` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2471 | `0x502780` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2472 | `0x502784` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10001c09, 4)` | Floating-point subtraction |
| 2473 | `0x502784` | **CAST** | `(unique, 0x10001c09, 4)` | `(unique, 0x10001851, 4)` | Type cast without changing bit representation |
| 2474 | `0x502788` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10001c0d, 4)` | Floating-point subtraction |
| 2475 | `0x502788` | **CAST** | `(unique, 0x10001c0d, 4)` | `(unique, 0x10001845, 4)` | Type cast without changing bit representation |
| 2476 | `0x50278c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2477 | `0x502790` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10001c11, 4)` | Floating-point subtraction |
| 2478 | `0x502790` | **CAST** | `(unique, 0x10001c11, 4)` | `(unique, 0x10001859, 4)` | Type cast without changing bit representation |
| 2479 | `0x502794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2480 | `0x502794` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2481 | `0x502798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2482 | `0x502798` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2483 | `0x50279c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 2484 | `0x5027a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2485 | `0x5027a4` | **CBRANCH** | `` | `(ram, 0x5027b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2486 | `0x5027a4` | **COPY** | `(unique, 0x10001915, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2487 | `0x5027a4` | **COPY** | `(unique, 0x10001957, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2488 | `0x5027ac` | **COPY** | `(unique, 0x1000191d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2489 | `0x5027ac` | **COPY** | `(unique, 0x1000195b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2490 | `0x5027b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2491 | `0x5027b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001905, 8), (unique, 0x1000190d, 8), (unique, 0x10001915...` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x5027b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000194f, 4), (unique, 0x10001953, 4), (unique, 0x10001957...` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x5027b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 2494 | `0x5027b8` | **CBRANCH** | `` | `(ram, 0x50274c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2495 | `0x5027bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2496 | `0x5027bc` | **CBRANCH** | `` | `(ram, 0x503668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2497 | `0x5027cc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dde, 8)` | Load value from memory address |
| 2498 | `0x5027cc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2499 | `0x5027cc` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x5027cc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x5027d0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10001c15, 8)` | Integer subtraction |
| 2502 | `0x5027d0` | **CAST** | `(unique, 0x10001c15, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2503 | `0x5027d8` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 2504 | `0x5027e0` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x100005be, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 2505 | `0x5027e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 2506 | `0x5027e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2507 | `0x5027e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2508 | `0x5027e4` | **SUBPIECE** | `(unique, 0x100005be, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2509 | `0x5027e8` | **INT_OR** | `(unique, 0x10001c1d, 4)` | `(register, 0x4040, 4), (unique, 0x100005de, 4)` | Bitwise OR |
| 2510 | `0x5027e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2511 | `0x5027e8` | **INT_MULT** | `(unique, 0x100005de, 4)` | `(unique, 0x100005be, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 2512 | `0x5027e8` | **CAST** | `(unique, 0x28400, 4)` | `(unique, 0x10001c1d, 4)` | Type cast without changing bit representation |
| 2513 | `0x5027ec` | **BRANCH** | `` | `(ram, 0x503760, 1)` | Unconditional jump to target address |
| 2514 | `0x5027f8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2515 | `0x5027f8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5027f8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5027f8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5027f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5027f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5027f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5027f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5027f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5027f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5027f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5027f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5027f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5027f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5027f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5027f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5027f8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5027f8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5027f8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5027f8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5027f8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5027f8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5027f8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5027f8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5027f8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2539 | `0x5027f8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2540 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5027f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5027f8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5027f8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5027f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5027f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5027f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5027f8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5027f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x502810` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319c20, 8), (unique, 0x10000c3e, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 2556 | `0x502810` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x502810` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x502810` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x502810` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x502810` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x502810` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x502810` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x502810` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x502810` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x502810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x502810` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x502810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x502810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x502810` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x502810` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x502810` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x502810` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x502810` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x502810` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x502810` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x502810` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x502810` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x502810` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x502810` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2580 | `0x502810` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2581 | `0x502810` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x502810` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x502810` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x502810` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x502810` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x502810` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x502810` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x502810` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x502810` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x502810` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x502810` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x502810` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x502810` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x502810` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x502810` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x502810` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x502814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2598 | `0x502818` | **BOOL_NEGATE** | `(unique, 0x4600, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 2599 | `0x502818` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x502818` | **MULTIEQUAL** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (ram, 0x68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x502818` | **MULTIEQUAL** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (ram, 0x6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x502818` | **MULTIEQUAL** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (ram, 0x70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x502818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x502818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x502818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x502818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x502818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x502818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x502818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x502818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x502818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x502818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x502818` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x502818` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x502818` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x502818` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x502818` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x502818` | **MULTIEQUAL** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (ram, 0xafff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x502818` | **MULTIEQUAL** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (ram, 0xafff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x502818` | **MULTIEQUAL** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (ram, 0xafff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x502818` | **MULTIEQUAL** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (ram, 0xafff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x502818` | **MULTIEQUAL** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (ram, 0xafff50, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x502818` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x502818` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x502818` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x502818` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x502818` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x502818` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x502818` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x502818` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x502818` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x502818` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x502818` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x502818` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x502818` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x502818` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x502818` | **MULTIEQUAL** | `(unique, 0x10000af1, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x50281c` | **BRANCH** | `` | `(ram, 0x50365c, 1)` | Unconditional jump to target address |
| 2639 | `0x502828` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2640 | `0x502828` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x502828` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x502828` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x502828` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x502828` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x502828` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x502828` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x502828` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x502828` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x502828` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x502828` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x502828` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x502828` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x502828` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x502828` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x502828` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x502828` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x502828` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x502828` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x502828` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x502828` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x502828` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x502828` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x502828` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2664 | `0x502828` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2665 | `0x502828` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x502828` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x502828` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x502828` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x502828` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x502828` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x502828` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x502828` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x502828` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x502828` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x502828` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x502828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x502828` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x502828` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x502828` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x502840` | **COPY** | `(unique, 0x100008a0, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2681 | `0x502844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2682 | `0x502858` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Left bit shift |
| 2683 | `0x50285c` | **COPY** | `(ram, 0xafff4c, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2684 | `0x50286c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2685 | `0x502878` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 2686 | `0x50287c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 2687 | `0x50287c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x50287c` | **MULTIEQUAL** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (ram, 0x68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x50287c` | **MULTIEQUAL** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (ram, 0x6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x50287c` | **MULTIEQUAL** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (ram, 0x70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x50287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x50287c` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (unique, 0x100008a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (ram, 0xafff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (ram, 0xafff50, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x50287c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x50287c` | **MULTIEQUAL** | `(unique, 0x10000a99, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x502888` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 2727 | `0x502888` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2728 | `0x502888` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x502888` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x502888` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x502888` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x502888` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x502888` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x502888` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x502888` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x502888` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x502888` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x502888` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x502888` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x502888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x502888` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x502888` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x502888` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x502888` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x502888` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x502888` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x502888` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x502888` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x502888` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x502888` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x502888` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2752 | `0x502888` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2753 | `0x502888` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x502888` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x502888` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x502888` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x502888` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x502888` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x502888` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x502888` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x502888` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x502888` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x502888` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x502888` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x502888` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x502888` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x502888` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000a99, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x502894` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafff42, 2)` | Zero-extend integer to a larger bit-width |
| 2769 | `0x502898` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 2770 | `0x502898` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 2771 | `0x502898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2772 | `0x502898` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xafff42, 2)` | Zero-extend integer to a larger bit-width |
| 2773 | `0x50289c` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 2774 | `0x50289c` | **CBRANCH** | `` | `(ram, 0x503144, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2775 | `0x5028b4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0xafff50, 2)` | Zero-extend integer to a larger bit-width |
| 2776 | `0x5028c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1ffff, 4)` | Integer addition |
| 2777 | `0x5028c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2778 | `0x5028c8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2779 | `0x5028c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer addition |
| 2780 | `0x5028c8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0xafff50, 2)` | Zero-extend integer to a larger bit-width |
| 2781 | `0x5028cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x5028cc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (ram, 0x68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (ram, 0x6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (ram, 0x70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (ram, 0xafff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (ram, 0xafff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (ram, 0xafff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x5028cc` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x5028cc` | **MULTIEQUAL** | `(unique, 0x10000ad9, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x5028cc` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 2810 | `0x5028cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000bb6, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2811 | `0x5028d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2812 | `0x5028d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2813 | `0x5028d0` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x5028d0` | **INT_ADD** | `(unique, 0x10001146, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 2815 | `0x5028d0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000bc6, 8), (unique, 0x10001146, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2816 | `0x5028d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2817 | `0x5028d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer addition |
| 2818 | `0x5028dc` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x5028dc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000b46, 8), (unique, 0x100017f5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2820 | `0x5028dc` | **INT_ZEXT** | `(unique, 0x100017f5, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2821 | `0x5028dc` | **INT_ZEXT** | `(unique, 0x100017fd, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2822 | `0x5028e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 2823 | `0x5028e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 2824 | `0x5028e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b0, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 2825 | `0x5028e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 2826 | `0x5028e8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5028e8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5028e8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5028e8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5028e8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5028e8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5028e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5028e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5028e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5028e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5028e8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5028e8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5028e8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5028e8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5028e8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5028e8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5028e8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5028e8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5028e8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5028e8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5028e8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5028e8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5028e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5028e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5028e8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5028e8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5028e8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5028e8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5028e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5028e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5028e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5028e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5028e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5028e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5028e8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5028e8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000ad9, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5028e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5028e8` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x5028e8` | **PTRADD** | `(unique, 0x10001156, 8)` | `(unique, 0x10000b6e, 8), (unique, 0x100017fd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2880 | `0x5028e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001156, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x5028e8` | **PTRSUB** | `(unique, 0x100014b0, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x5028ec` | **CBRANCH** | `` | `(ram, 0x5028cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2883 | `0x5028f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 2884 | `0x5028f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x7b600, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2885 | `0x5028f8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2886 | `0x5028fc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2887 | `0x502900` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2888 | `0x502900` | **CBRANCH** | `` | `(ram, 0x503770, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2889 | `0x502910` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2890 | `0x502910` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x502910` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x502910` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x502910` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x502910` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x502910` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x502910` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x502910` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x502910` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x502910` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x502910` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x502910` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x502910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x502910` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x502910` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x502910` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x502910` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x502910` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x502910` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x502910` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x502910` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x502910` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x502910` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x502910` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2914 | `0x502910` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2915 | `0x502910` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x502910` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x502910` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x502910` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x502910` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x502910` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x502910` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x502910` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x502910` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x502910` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x502910` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x502910` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x502910` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x502910` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x502910` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x502920` | **CALL** | `` | `(ram, 0x32a980, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 2931 | `0x502920` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x502920` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x502920` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x502920` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x502920` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x502920` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x502920` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x502920` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x502920` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x502920` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x502920` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x502920` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x502920` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x502920` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x502920` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x502920` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x502920` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x502920` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x502920` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x502920` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x502920` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x502920` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x502920` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x502920` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2955 | `0x502920` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2956 | `0x502920` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x502920` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x502920` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x502920` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x502920` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x502920` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x502920` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x502920` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x502920` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x502920` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x502920` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x502920` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x502920` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x502920` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x502920` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x502924` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 2972 | `0x502928` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 2973 | `0x502934` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2974 | `0x502934` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x502934` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x502934` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x502934` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x502934` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x502934` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x502934` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x502934` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x502934` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x502934` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x502934` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x502934` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x502934` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x502934` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x502934` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x502934` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x502934` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x502934` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x502934` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x502934` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x502934` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x502934` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x502934` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x502934` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2998 | `0x502934` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2999 | `0x502934` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x502934` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x502934` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x502934` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x502934` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x502934` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x502934` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x502934` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x502934` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x502934` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x502934` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x502934` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x502934` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x502934` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x502934` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x502940` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3015 | `0x502940` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x502940` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x502940` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x502940` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x502940` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x502940` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x502940` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x502940` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x502940` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x502940` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x502940` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x502940` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x502940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x502940` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x502940` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x502940` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x502940` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x502940` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x502940` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x502940` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x502940` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x502940` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x502940` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x502940` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3039 | `0x502940` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3040 | `0x502940` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x502940` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x502940` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x502940` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x502940` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x502940` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x502940` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x502940` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x502940` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x502940` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x502940` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x502940` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x502940` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x502940` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x502940` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x502944` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 3056 | `0x50294c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x327e70, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 3057 | `0x50294c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x50294c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x50294c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x50294c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x50294c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x50294c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x50294c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x50294c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x50294c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x50294c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x50294c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x50294c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x50294c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x50294c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x50294c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x50294c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x50294c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x50294c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x50294c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x50294c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x50294c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x50294c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x50294c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x50294c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3081 | `0x50294c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3082 | `0x50294c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x50294c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x50294c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x50294c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x50294c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x50294c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x50294c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x50294c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x50294c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x50294c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x50294c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x50294c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x50294c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x50294c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x50294c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x502950` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3098 | `0x502954` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 3099 | `0x502954` | **CBRANCH** | `` | `(ram, 0x503770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3100 | `0x502960` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 3101 | `0x502968` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3102 | `0x502974` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3103 | `0x502974` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x502974` | **PTRADD** | `(unique, 0x10001166, 8)` | `(unique, 0x10000c0e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3105 | `0x502974` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001166, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x502974` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3107 | `0x502974` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3108 | `0x50298c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001ba5, 8)` | Load value from memory address |
| 3109 | `0x50298c` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 3110 | `0x50298c` | **PTRADD** | `(unique, 0x10001176, 8)` | `(unique, 0x10000c1e, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 3111 | `0x50298c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001176, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x50298c` | **CAST** | `(unique, 0x10001ba5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 3113 | `0x502990` | **INT_AND** | `(unique, 0x100007af, 2)` | `(unique, 0x4d600, 2), (const, 0xf000, 2)` | Bitwise AND |
| 3114 | `0x502990` | **INT_OR** | `(unique, 0x100007b1, 2)` | `(unique, 0x100007b7, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 3115 | `0x502990` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x100007af, 2), (unique, 0x100007b1, 2)` | Bitwise OR |
| 3116 | `0x502990` | **INT_AND** | `(unique, 0x100007b7, 2)` | `(unique, 0x4d600, 2), (const, 0xff, 2)` | Bitwise AND |
| 3117 | `0x502990` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100007ab, 2), (const, 0x8, 2)` | Left bit shift |
| 3118 | `0x502990` | **INT_AND** | `(unique, 0x100007ab, 2)` | `(ram, 0xb001ac, 2), (const, 0xf, 2)` | Bitwise AND |
| 3119 | `0x502994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bad, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 3120 | `0x502994` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x502994` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x502994` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x502994` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x502994` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x502994` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x502994` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x502994` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x502994` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x502994` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x502994` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x502994` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x502994` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x502994` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x502994` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x502994` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x502994` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x502994` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x502994` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x502994` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x502994` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x502994` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x502994` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x502994` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x502994` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x502994` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x502994` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x502994` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x502994` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x502994` | **PTRADD** | `(unique, 0x10001186, 8)` | `(unique, 0x10000c2e, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 3150 | `0x502994` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001186, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 3151 | `0x502994` | **CAST** | `(unique, 0x10001bad, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 3152 | `0x502998` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 3153 | `0x502998` | **COPY** | `(unique, 0x100019bf, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3154 | `0x5029a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3155 | `0x5029a4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5029a4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5029a4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5029a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5029a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5029a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5029a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5029a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5029a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5029a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5029a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5029a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5029a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5029a4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5029a4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5029a4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5029a4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5029a4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5029a4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5029a4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5029a4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5029a4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5029a4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5029a4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3179 | `0x5029a4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3180 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5029a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5029a4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5029a4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5029a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5029a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5029a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5029a4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5029a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5029b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3196 | `0x5029c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e36, 8)` | Load value from memory address |
| 3197 | `0x5029c4` | **PTRSUB** | `(unique, 0x10000e36, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x5029cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b91, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3199 | `0x5029cc` | **CAST** | `(unique, 0x10001b91, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3200 | `0x5029d0` | **INT_ZEXT** | `(unique, 0x100014d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3201 | `0x5029d0` | **INT_ZEXT** | `(unique, 0x100014e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3202 | `0x5029d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b95, 8)` | Load value from memory address |
| 3203 | `0x5029d4` | **PTRADD** | `(unique, 0x100014e8, 8)` | `(register, 0x4040, 8), (unique, 0x100014d8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3204 | `0x5029d4` | **PTRSUB** | `(unique, 0x100014f0, 8)` | `(unique, 0x100014e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x5029d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100014f0, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3206 | `0x5029d4` | **CAST** | `(unique, 0x10001b95, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3207 | `0x5029d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3208 | `0x5029dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffbfffff, 4)` | Bitwise AND |
| 3209 | `0x5029e0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x400000, 4)` | Bitwise OR |
| 3210 | `0x5029e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3211 | `0x5029e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000186d, 4), (unique, 0x10001871, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x5029e4` | **COPY** | `(unique, 0x1000186d, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 3213 | `0x5029e4` | **COPY** | `(unique, 0x10001871, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3214 | `0x5029e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b9d, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 3215 | `0x5029e8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5029e8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5029e8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5029e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5029e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5029e8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5029e8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5029e8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5029e8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5029e8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5029e8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5029e8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5029e8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5029e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5029e8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5029e8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5029e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5029e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5029e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5029e8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5029e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5029e8` | **PTRADD** | `(unique, 0x10001500, 8)` | `(register, 0x4040, 8), (unique, 0x100014e0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3244 | `0x5029e8` | **PTRSUB** | `(unique, 0x10001508, 8)` | `(unique, 0x10001500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3245 | `0x5029e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001508, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3246 | `0x5029e8` | **CAST** | `(unique, 0x10001b9d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3247 | `0x5029ec` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 3248 | `0x5029ec` | **COPY** | `(unique, 0x100019bb, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3249 | `0x5029f8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3250 | `0x5029f8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5029f8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5029f8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5029f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5029f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5029f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5029f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5029f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5029f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5029f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5029f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5029f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5029f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5029f8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5029f8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5029f8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5029f8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5029f8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5029f8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5029f8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5029f8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5029f8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3272 | `0x5029f8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3273 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5029f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5029f8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5029f8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5029f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5029f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5029f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5029f8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5029f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x502a18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001ac, 4)` | P-code operation |
| 3289 | `0x502a1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3290 | `0x502a20` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xb001b4, 4)` | P-code operation |
| 3291 | `0x502a24` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xb001b8, 4)` | P-code operation |
| 3292 | `0x502a28` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xb001bc, 4)` | P-code operation |
| 3293 | `0x502a2c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xb001c0, 4)` | P-code operation |
| 3294 | `0x502a30` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 3295 | `0x502a30` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3296 | `0x502a30` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3297 | `0x502a38` | **CALL** | `` | `(ram, 0x320610, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (ram, ...` | Direct function call |
| 3298 | `0x502a38` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3299 | `0x502a38` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3300 | `0x502a38` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3301 | `0x502a38` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3302 | `0x502a38` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x502a38` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x502a38` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x502a38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x502a38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x502a38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x502a38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x1000197f, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x502a38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x502a38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x502a38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x502a38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x502a38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x502a38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x502a38` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x502a38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x502a38` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x502a38` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x502a38` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x502a38` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x502a38` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x502a38` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x502a38` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x502a38` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x502a38` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3326 | `0x502a38` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3327 | `0x502a38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x502a38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x502a38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x502a38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x502a38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x502a38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x502a38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x502a38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x502a38` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x502a38` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x502a38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x502a38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x502a38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x502a38` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x502a38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x502a38` | **COPY** | `(unique, 0x1000197f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3343 | `0x502a3c` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 3344 | `0x502a48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3345 | `0x502a48` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x502a48` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x502a48` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x502a48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x502a48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x502a48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x502a48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x502a48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x502a48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x502a48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x502a48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x502a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x502a48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x502a48` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x502a48` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x502a48` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x502a48` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x502a48` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x502a48` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x502a48` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x502a48` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x502a48` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x502a48` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x502a48` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3369 | `0x502a48` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3370 | `0x502a48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x502a48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x502a48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x502a48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x502a48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x502a48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x502a48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x502a48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x502a48` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x502a48` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x502a48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x502a48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x502a48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x502a48` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x502a48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x502a5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3386 | `0x502a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e3e, 8)` | Load value from memory address |
| 3387 | `0x502a68` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x502a70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b85, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3389 | `0x502a70` | **CAST** | `(unique, 0x10001b85, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3390 | `0x502a74` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3391 | `0x502a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b89, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 3392 | `0x502a78` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x502a78` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x502a78` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x502a78` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x502a78` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x502a78` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x502a78` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x502a78` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x502a78` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x502a78` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x502a78` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x502a78` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x502a78` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x502a78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x502a78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x502a78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x502a78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x502a78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x502a78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x502a78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x502a78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x502a78` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x502a78` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x502a78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x502a78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x502a78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x502a78` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x502a78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x502a78` | **PTRADD** | `(unique, 0x10001520, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3421 | `0x502a78` | **PTRSUB** | `(unique, 0x10001528, 8)` | `(unique, 0x10001520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3422 | `0x502a78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001528, 8), (const, 0x624, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3423 | `0x502a78` | **CAST** | `(unique, 0x10001b89, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3424 | `0x502a7c` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 3425 | `0x502a7c` | **COPY** | `(unique, 0x100019b7, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3426 | `0x502a88` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3427 | `0x502a88` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x502a88` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x502a88` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x502a88` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x502a88` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x502a88` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x502a88` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x502a88` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x502a88` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x502a88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x502a88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x502a88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x502a88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x502a88` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x502a88` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x502a88` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x502a88` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x502a88` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x502a88` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x502a88` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x502a88` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x502a88` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x502a88` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x502a88` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3451 | `0x502a88` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3452 | `0x502a88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x502a88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x502a88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x502a88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x502a88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x502a88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x502a88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x502a88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x502a88` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x502a88` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x502a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x502a88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x502a88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x502a88` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x502a88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x502a98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3468 | `0x502aa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209e0, 8)` | Direct function call |
| 3469 | `0x502aa4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x502aa4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x502aa4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x502aa4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x502aa4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x502aa4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x502aa4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x502aa4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x502aa4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x502aa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x502aa4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x502aa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x502aa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x502aa4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x502aa4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x502aa4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x502aa4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x502aa4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x502aa4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x502aa4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x502aa4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x502aa4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x502aa4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x502aa4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3493 | `0x502aa4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3494 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x502aa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x502aa4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x502aa4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x502aa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x502aa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x502aa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x502aa4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x502aa4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x502aac` | **BRANCH** | `` | `(ram, 0x50365c, 1)` | Unconditional jump to target address |
| 3510 | `0x502ab8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3511 | `0x502ab8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x502ab8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x502ab8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x502ab8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x502ab8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x502ab8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x502ab8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x502ab8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x502ab8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x502ab8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x502ab8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x502ab8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x502ab8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x502ab8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x502ab8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x502ab8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x502ab8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x502ab8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x502ab8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x502ab8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x502ab8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x502ab8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x502ab8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x502ab8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3535 | `0x502ab8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3536 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x502ab8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x502ab8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x502ab8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x502ab8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x502ab8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x502ab8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x502ab8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x502ab8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x502ac4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x502ad0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 3553 | `0x502ad4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001b5d, 8), (...` | Direct function call |
| 3554 | `0x502ad4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x502ad4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x502ad4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x502ad4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x502ad4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x502ad4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x502ad4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x502ad4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x502ad4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x502ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x502ad4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x502ad4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x502ad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x502ad4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x502ad4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x502ad4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x502ad4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x502ad4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x502ad4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x502ad4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x502ad4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x502ad4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x502ad4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x502ad4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3578 | `0x502ad4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3579 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x502ad4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x502ad4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x502ad4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x502ad4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x502ad4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x502ad4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x502ad4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x502ad4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x502ad4` | **CAST** | `(unique, 0x10001b5d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3595 | `0x502ad8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x502ae4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001b65, 8), (...` | Direct function call |
| 3597 | `0x502ae4` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x502ae4` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x502ae4` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x502ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x502ae4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x502ae4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x502ae4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x502ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x502ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x502ae4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x502ae4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x502ae4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x502ae4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x502ae4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x502ae4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x502ae4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x502ae4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x502ae4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x502ae4` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x502ae4` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x502ae4` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x502ae4` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x502ae4` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x502ae4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3621 | `0x502ae4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3622 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x502ae4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x502ae4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x502ae4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x502ae4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x502ae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x502ae4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x502ae4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x502ae4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x502ae4` | **CAST** | `(unique, 0x10001b65, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3638 | `0x502af0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3639 | `0x502af0` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x502af0` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x502af0` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x502af0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x502af0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x502af0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x502af0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x502af0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x502af0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x502af0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x502af0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x502af0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x502af0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x502af0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x502af0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x502af0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x502af0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x502af0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x502af0` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x502af0` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x502af0` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x502af0` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x502af0` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x502af0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3663 | `0x502af0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3664 | `0x502af0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x502af0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x502af0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x502af0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x502af0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x502af0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x502af0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x502af0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x502af0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x502af0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x502af0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x502af0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x502af0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x502af0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x502af0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x502b04` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3680 | `0x502b0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3681 | `0x502b0c` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3682 | `0x502b0c` | **PTRADD** | `(unique, 0x10001196, 8)` | `(unique, 0x10000bfe, 8), (register, 0x40a8, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3683 | `0x502b0c` | **PTRSUB** | `(unique, 0x1000119e, 8)` | `(unique, 0x10001196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x502b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000119e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x502b10` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3686 | `0x502b14` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x10001b6d, 8), (...` | Direct function call |
| 3687 | `0x502b14` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x502b14` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x502b14` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x502b14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x502b14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x502b14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x502b14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x502b14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x502b14` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x502b14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x502b14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x502b14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x502b14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x502b14` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x502b14` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x502b14` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x502b14` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x502b14` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x502b14` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x502b14` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x502b14` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x502b14` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x502b14` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x502b14` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3711 | `0x502b14` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3712 | `0x502b14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x502b14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x502b14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x502b14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x502b14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x502b14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x502b14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x502b14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x502b14` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x502b14` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x502b14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x502b14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x502b14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x502b14` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x502b14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x502b14` | **CAST** | `(unique, 0x10001b6d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3728 | `0x502b14` | **CAST** | `(unique, 0x10001b75, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3729 | `0x502b18` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x502b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10001b7d, 8)` | Direct function call |
| 3731 | `0x502b1c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x502b1c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x502b1c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x502b1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x502b1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x502b1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x502b1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x502b1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x502b1c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x502b1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x502b1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x502b1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x502b1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x502b1c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x502b1c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x502b1c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x502b1c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x502b1c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x502b1c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x502b1c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x502b1c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x502b1c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x502b1c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x502b1c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3755 | `0x502b1c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3756 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x502b1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x502b1c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x502b1c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x502b1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x502b1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x502b1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x502b1c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x502b1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x502b1c` | **CAST** | `(unique, 0x10001b7d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3772 | `0x502b20` | **CALL** | `` | `(ram, 0x3192f0, 8), (register, 0x4000, 4)` | Direct function call |
| 3773 | `0x502b20` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x502b20` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x502b20` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x502b20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x502b20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x502b20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x502b20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x502b20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x502b20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x502b20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x502b20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x502b20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x502b20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x502b20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x502b20` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x502b20` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x502b20` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x502b20` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x502b20` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x502b20` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x502b20` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x502b20` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x502b20` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x502b20` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3797 | `0x502b20` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3798 | `0x502b20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x502b20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x502b20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x502b20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x502b20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x502b20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x502b20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x502b20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x502b20` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x502b20` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x502b20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x502b20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x502b20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x502b20` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x502b20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x502b24` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 3814 | `0x502b28` | **CALL** | `` | `(ram, 0x31a1c0, 8)` | Direct function call |
| 3815 | `0x502b28` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x502b28` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x502b28` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x502b28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x502b28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x502b28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x502b28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x502b28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x502b28` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x502b28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x502b28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x502b28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x502b28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x502b28` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x502b28` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x502b28` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x502b28` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x502b28` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x502b28` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x502b28` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x502b28` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x502b28` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x502b28` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x502b28` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3839 | `0x502b28` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3840 | `0x502b28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x502b28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x502b28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x502b28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x502b28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x502b28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x502b28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x502b28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x502b28` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x502b28` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x502b28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x502b28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x502b28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x502b28` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x502b28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x502b2c` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 3856 | `0x502b38` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3857 | `0x502b38` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x502b38` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x502b38` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x502b38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x502b38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x502b38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x502b38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x502b38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x502b38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x502b38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x502b38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x502b38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x502b38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x502b38` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x502b38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x502b38` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x502b38` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x502b38` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x502b38` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x502b38` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x502b38` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x502b38` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x502b38` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x502b38` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3881 | `0x502b38` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3882 | `0x502b38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x502b38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x502b38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x502b38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x502b38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x502b38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x502b38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x502b38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x502b38` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x502b38` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x502b38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x502b38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x502b38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x502b38` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x502b38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x502b4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 3898 | `0x502b4c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x502b4c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x502b4c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x502b4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x502b4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x502b4c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x502b4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x502b4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x502b4c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x502b4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x502b4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x502b4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x502b4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x502b4c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x502b4c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x502b4c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x502b4c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x502b4c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x502b4c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x502b4c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x502b4c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x502b4c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x502b4c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x502b4c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3922 | `0x502b4c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3923 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x502b4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x502b4c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x502b4c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x502b4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x502b4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x502b4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x502b4c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x502b4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x502b58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 3939 | `0x502b58` | **CBRANCH** | `` | `(ram, 0x503770, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3940 | `0x502b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3941 | `0x502b64` | **CBRANCH** | `` | `(ram, 0x503820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3942 | `0x502b6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001b0, 4), (const, 0x4, 1)` | Direct function call |
| 3943 | `0x502b6c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x502b6c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x502b6c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x502b6c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x502b6c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x502b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x502b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x502b6c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x502b6c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x502b6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x502b6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x502b6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x502b6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x502b6c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x502b6c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x502b6c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x502b6c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x502b6c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x502b6c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x502b6c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x502b6c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x502b6c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x502b6c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x502b6c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3967 | `0x502b6c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3968 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x502b6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x502b6c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x502b6c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x502b6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x502b6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x502b6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x502b6c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x502b6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x502b74` | **BRANCH** | `` | `(ram, 0x503824, 1)` | Unconditional jump to target address |
| 3984 | `0x502b80` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3985 | `0x502b80` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x502b80` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x502b80` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x502b80` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x502b80` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x502b80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x502b80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x502b80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x502b80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x502b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x502b80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x502b80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x502b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x502b80` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x502b80` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x502b80` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x502b80` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x502b80` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x502b80` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x502b80` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x502b80` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x502b80` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x502b80` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x502b80` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4009 | `0x502b80` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4010 | `0x502b80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x502b80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x502b80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x502b80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x502b80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x502b80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x502b80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x502b80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x502b80` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x502b80` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x502b80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x502b80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x502b80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x502b80` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x502b80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x502b94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4026 | `0x502ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e76, 8)` | Load value from memory address |
| 4027 | `0x502ba0` | **PTRSUB** | `(unique, 0x10000e76, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4028 | `0x502ba8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b4d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4029 | `0x502ba8` | **CAST** | `(unique, 0x10001b4d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4030 | `0x502bac` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4031 | `0x502bb0` | **PTRADD** | `(unique, 0x10001548, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4032 | `0x502bb0` | **PTRSUB** | `(unique, 0x10001550, 8)` | `(unique, 0x10001548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4033 | `0x502bb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001550, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4034 | `0x502bb4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b51, 8)` | Load value from memory address |
| 4035 | `0x502bb4` | **CAST** | `(unique, 0x10001b51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4036 | `0x502bb8` | **INT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4037 | `0x502bbc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 4038 | `0x502bc0` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x200, 8)` | Bitwise OR |
| 4039 | `0x502bc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4040 | `0x502bc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018d5, 8), (unique, 0x100018dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x502bc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x502bc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x502bc4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (ram, 0x68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (ram, 0x6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (ram, 0x70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x502bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (ram, 0xafff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (ram, 0xafff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (ram, 0xafff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (ram, 0xafff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (ram, 0xafff50, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x502bc4` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x502bc4` | **MULTIEQUAL** | `(unique, 0x10000ae5, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x502bc4` | **COPY** | `(unique, 0x100018d5, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 4083 | `0x502bc4` | **COPY** | `(unique, 0x100018dd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4084 | `0x502bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cfa, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4085 | `0x502bc8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x502bc8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x502bc8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x502bc8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x502bc8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x502bc8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x502bc8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x502bc8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x502bc8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x502bc8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x502bc8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x502bc8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x502bc8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x502bc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x502bc8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x502bc8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x502bc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x502bc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x502bc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x502bc8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x502bc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000ae5, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x502bc8` | **CAST** | `(unique, 0x10001cfa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4114 | `0x502bcc` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 4115 | `0x502bcc` | **COPY** | `(unique, 0x100019af, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4116 | `0x502bd8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4117 | `0x502bd8` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x502bd8` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x502bd8` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x502bd8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x502bd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x502bd8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x502bd8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x502bd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x502bd8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x502bd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x502bd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x502bd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x502bd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x502bd8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x502bd8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x502bd8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x502bd8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x502bd8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x502bd8` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x502bd8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x502bd8` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x502bd8` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x502bd8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x502bd8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4141 | `0x502bd8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4142 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x502bd8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x502bd8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x502bd8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x502bd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x502bd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x502bd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x502bd8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x502bd8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x502bec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4158 | `0x502bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e7e, 8)` | Load value from memory address |
| 4159 | `0x502bf8` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4160 | `0x502c00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b39, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4161 | `0x502c00` | **CAST** | `(unique, 0x10001b39, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4162 | `0x502c04` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4163 | `0x502c08` | **PTRADD** | `(unique, 0x10001568, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4164 | `0x502c08` | **PTRSUB** | `(unique, 0x10001570, 8)` | `(unique, 0x10001568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4165 | `0x502c08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001570, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4166 | `0x502c0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b3d, 8)` | Load value from memory address |
| 4167 | `0x502c0c` | **CAST** | `(unique, 0x10001b3d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4168 | `0x502c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4169 | `0x502c14` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffbfff, 8)` | Bitwise AND |
| 4170 | `0x502c18` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4000, 8)` | Bitwise OR |
| 4171 | `0x502c1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4172 | `0x502c1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018c5, 8), (unique, 0x100018cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x502c1c` | **COPY** | `(unique, 0x100018c5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4174 | `0x502c1c` | **COPY** | `(unique, 0x100018cd, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 4175 | `0x502c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b45, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 4176 | `0x502c20` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x502c20` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x502c20` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x502c20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x502c20` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x502c20` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x502c20` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x502c20` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x502c20` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x502c20` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x502c20` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x502c20` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x502c20` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x502c20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x502c20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x502c20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x502c20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x502c20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x502c20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x502c20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x502c20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x502c20` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x502c20` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x502c20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x502c20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x502c20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x502c20` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x502c20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x502c20` | **CAST** | `(unique, 0x10001b45, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4205 | `0x502c24` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 4206 | `0x502c24` | **COPY** | `(unique, 0x100019ab, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4207 | `0x502c30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4208 | `0x502c30` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x502c30` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x502c30` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x502c30` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x502c30` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x502c30` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x502c30` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x502c30` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x502c30` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x502c30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x502c30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x502c30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x502c30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x502c30` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x502c30` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x502c30` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x502c30` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x502c30` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x502c30` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x502c30` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x502c30` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x502c30` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x502c30` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x502c30` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4232 | `0x502c30` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4233 | `0x502c30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x502c30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x502c30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x502c30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x502c30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x502c30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x502c30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x502c30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x502c30` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x502c30` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x502c30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x502c30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x502c30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x502c30` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x502c30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x502c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4249 | `0x502c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 4250 | `0x502c48` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x502c48` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x502c48` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x502c48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x502c48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x502c48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x502c48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x502c48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x502c48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x502c48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x502c48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x502c48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x502c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x502c48` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x502c48` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x502c48` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x502c48` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x502c48` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x502c48` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x502c48` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x502c48` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x502c48` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x502c48` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x502c48` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4274 | `0x502c48` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4275 | `0x502c48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x502c48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x502c48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x502c48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x502c48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x502c48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x502c48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x502c48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x502c48` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x502c48` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x502c48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x502c48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x502c48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x502c48` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x502c48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x502c50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4291 | `0x502c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 4292 | `0x502c54` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x502c54` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x502c54` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x502c54` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x502c54` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x502c54` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x502c54` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x502c54` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x502c54` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x502c54` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x502c54` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x502c54` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x502c54` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x502c54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x502c54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x502c54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x502c54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x502c54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x502c54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x502c54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x502c54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x502c54` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x502c54` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x502c54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x502c54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x502c54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x502c54` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x502c54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x502c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12f, 8)` | Pointer subtraction or struct field offset access |
| 4321 | `0x502c58` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 4322 | `0x502c58` | **COPY** | `(unique, 0x100019a7, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4323 | `0x502c64` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 4324 | `0x502c64` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x502c64` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x502c64` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x502c64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x502c64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x502c64` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x502c64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x502c64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x502c64` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x502c64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x502c64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x502c64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x502c64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x502c64` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x502c64` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x502c64` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x502c64` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x502c64` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x502c64` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x502c64` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x502c64` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x502c64` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x502c64` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x502c64` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4348 | `0x502c64` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4349 | `0x502c64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x502c64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x502c64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x502c64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x502c64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x502c64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x502c64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x502c64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x502c64` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x502c64` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x502c64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x502c64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x502c64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x502c64` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x502c64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x502c74` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4365 | `0x502c74` | **CBRANCH** | `` | `(ram, 0x503540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4366 | `0x502c80` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b2d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4367 | `0x502c80` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4368 | `0x502c80` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4369 | `0x502c80` | **CAST** | `(unique, 0x10001b2d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4370 | `0x502c88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4371 | `0x502c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4372 | `0x502c8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4373 | `0x502c8c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4374 | `0x502c90` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 4375 | `0x502c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4376 | `0x502c90` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4377 | `0x502c94` | **CBRANCH** | `` | `(ram, 0x503540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4378 | `0x502c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e96, 8)` | Load value from memory address |
| 4379 | `0x502c98` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4380 | `0x502ca0` | **PTRADD** | `(unique, 0x10001b31, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4381 | `0x502ca0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001b31, 8)` | Type cast without changing bit representation |
| 4382 | `0x502ca4` | **BRANCH** | `` | `(ram, 0x503544, 1)` | Unconditional jump to target address |
| 4383 | `0x502cb0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4384 | `0x502cb0` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x502cb0` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x502cb0` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x502cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x502cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x502cb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x502cb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x502cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x502cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x502cb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x502cb0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x502cb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x502cb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x502cb0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x502cb0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x502cb0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x502cb0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x502cb0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x502cb0` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x502cb0` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x502cb0` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x502cb0` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x502cb0` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x502cb0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4408 | `0x502cb0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4409 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x502cb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x502cb0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x502cb0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x502cb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x502cb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x502cb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x502cb0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x502cb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x502cc0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4425 | `0x502ccc` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 4426 | `0x502ccc` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(unique, 0x10000b1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4427 | `0x502ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e9e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4428 | `0x502ccc` | **COPY** | `(unique, 0x10001925, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4429 | `0x502cd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4430 | `0x502cd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001925, 8), (unique, 0x1000192d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x502cd0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x502cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xb001ac, 2)` | Integer equality comparison (==) |
| 4433 | `0x502cd8` | **CBRANCH** | `` | `(ram, 0x502cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4434 | `0x502ce0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4435 | `0x502ce4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4436 | `0x502ce8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x51, 8)` | Signed integer less-than (<) |
| 4437 | `0x502ce8` | **CBRANCH** | `` | `(ram, 0x502cd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4438 | `0x502ce8` | **COPY** | `(unique, 0x1000192d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4439 | `0x502cec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 4440 | `0x502cf0` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4441 | `0x502cf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x502cf4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x502d00` | **INT_SRIGHT** | `(ram, 0xb001ae, 2)` | `(unique, 0x10001b2b, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 4444 | `0x502d00` | **CAST** | `(unique, 0x10001b2b, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 4445 | `0x502d04` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4446 | `0x502d04` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x502d04` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x502d04` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x502d04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x502d04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x502d04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x502d04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x502d04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x502d04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x502d04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x502d04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x502d04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x502d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x502d04` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x502d04` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x502d04` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x502d04` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x502d04` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x502d04` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x502d04` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x502d04` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x502d04` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x502d04` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x502d04` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(unique, 0x7c800, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x502d04` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x502d04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x502d04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x502d04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x502d04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x502d04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x502d04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x502d04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x502d04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x502d04` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x502d04` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x502d04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x502d04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x502d04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x502d04` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x502d14` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4486 | `0x502d1c` | **CALL** | `` | `(ram, 0x32c7c0, 8), (unique, 0x10000b16, 8), (ram, 0xb001ac, 2), (reg...` | Direct function call |
| 4487 | `0x502d1c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x502d1c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x502d1c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x502d1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x502d1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x502d1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x502d1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x502d1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x502d1c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x502d1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x502d1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x502d1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x502d1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x502d1c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x502d1c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x502d1c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x502d1c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x502d1c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x502d1c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x502d1c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x502d1c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x502d1c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x502d1c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x502d1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x502d1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x502d1c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x502d1c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x502d1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x502d1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x502d1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x502d1c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x502d1c` | **PIECE** | `(unique, 0x100009c9, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 4527 | `0x502d1c` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 4528 | `0x502d20` | **BRANCH** | `` | `(ram, 0x503770, 1)` | Unconditional jump to target address |
| 4529 | `0x502d2c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 4530 | `0x502d2c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x502d2c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x502d2c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x502d2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x502d2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x502d2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x502d2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x502d2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x502d2c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x502d2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x502d2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x502d2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x502d2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x502d2c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x502d2c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x502d2c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x502d2c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x502d2c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x502d2c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x502d2c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x502d2c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x502d2c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x502d2c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x502d2c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4554 | `0x502d2c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4555 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x502d2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x502d2c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x502d2c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x502d2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x502d2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x502d2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x502d2c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x502d2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x502d54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001b13, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 4571 | `0x502d54` | **CAST** | `(unique, 0x10001b13, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4572 | `0x502d64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4573 | `0x502d68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ec6, 8)` | Load value from memory address |
| 4574 | `0x502d68` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4575 | `0x502d6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 4576 | `0x502d70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b17, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4577 | `0x502d70` | **CAST** | `(unique, 0x10001b17, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4578 | `0x502d74` | **INT_ZEXT** | `(unique, 0x100015b0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4579 | `0x502d74` | **INT_ZEXT** | `(unique, 0x100015b8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4580 | `0x502d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b1b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4581 | `0x502d78` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4582 | `0x502d78` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x502d78` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x502d78` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x502d78` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x502d78` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x502d78` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x502d78` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x502d78` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x502d78` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x502d78` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x502d78` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x502d78` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x502d78` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x502d78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x502d78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x502d78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x502d78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x502d78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x502d78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x502d78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x502d78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x502d78` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x502d78` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x502d78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x502d78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x502d78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x502d78` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x502d78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x502d78` | **PTRADD** | `(unique, 0x100015c0, 8)` | `(register, 0x4048, 8), (unique, 0x100015b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4611 | `0x502d78` | **PTRSUB** | `(unique, 0x100015c8, 8)` | `(unique, 0x100015c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x502d78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100015c8, 8), (const, 0x958, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4613 | `0x502d78` | **CAST** | `(unique, 0x10001b1b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4614 | `0x502d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b23, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4615 | `0x502d7c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x502d7c` | **INDIRECT** | `(ram, 0x6c, 4)` | `(ram, 0x6c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x502d7c` | **INDIRECT** | `(ram, 0x70, 4)` | `(ram, 0x70, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x502d7c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x502d7c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x502d7c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x502d7c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x502d7c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x502d7c` | **INDIRECT** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x502d7c` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x502d7c` | **INDIRECT** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x502d7c` | **INDIRECT** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x502d7c` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x502d7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x502d7c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x502d7c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x502d7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x502d7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x502d7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x502d7c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x502d7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x502d7c` | **PTRADD** | `(unique, 0x100015d8, 8)` | `(register, 0x4048, 8), (unique, 0x100015b8, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4644 | `0x502d7c` | **PTRSUB** | `(unique, 0x100015e0, 8)` | `(unique, 0x100015d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4645 | `0x502d7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100015e0, 8), (const, 0x95c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4646 | `0x502d7c` | **CAST** | `(unique, 0x10001b23, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4647 | `0x502d80` | **BRANCH** | `` | `(ram, 0x503774, 1)` | Unconditional jump to target address |
| 4648 | `0x502d80` | **COPY** | `(unique, 0x1000199f, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4649 | `0x502d8c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4650 | `0x502d8c` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands2100To2199_0x501dc4_2.md)