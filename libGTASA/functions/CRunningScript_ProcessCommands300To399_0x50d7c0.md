_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands300To399_0x50d7c0_2.md)

---

# Function: `ProcessCommands300To399`

> **Qualified Name:** `CRunningScript::ProcessCommands300To399`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50d7c0` |
| **Signature** | `Int8 ProcessCommands300To399(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1022 |
| **Body Range** | `0x50d7c0` .. `0x50e7b7` |

## Function Metadata

**Comment:**

script2.cpp:90
DWARF DIE: 68e6c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands300To399(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x50d7c0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands300To399(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: CreateCarGenerator @ 0x326870 | CTheCarGenerators
 * CALLEE: SwitchOn @ 0x31d400 | CCarGenerator
 * CALLEE: GetIndexOfGlobalVariable @ 0x32d8a0 | CRunningScript
 * CALLEE: ClearClock @ 0x31d6c0 | COnscreenTimer
 * CALLEE: ClearCounter @ 0x31bb70 | COnscreenTimer
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Restore @ 0x32f940 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: SetCamPositionForFixedMode @ 0x31c4e0 | CCamera
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: TakeControlNoEntity @ 0x31b120 | CCamera
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualBlipArrayIndex @ 0x31c8c0 | CRadar
 * CALLEE: SetEntityBlip @ 0x31cde0 | CRadar
 * CALLEE: ClearBlip @ 0x31e3f0 | CRadar
 * CALLEE: ChangeBlipColour @ 0x32d820 | CRadar
 * CALLEE: SetCoordBlip @ 0x330800 | CRadar
 * CALLEE: ChangeBlipScale @ 0x32ce80 | CRadar
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: GetFading @ 0x319a00 | CCamera
 * CALLEE: AddHospitalRestartPoint @ 0x31a3d0 | CRestart
 * CALLEE: AddPoliceRestartPoint @ 0x31a480 | CRestart
 * CALLEE: OverrideNextRestart @ 0x32e300 | CRestart
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ChangeBlipDisplay @ 0x31bcf0 | CRadar
 * CALLEE: ReportMissionAudioEvent @ 0x319d10 | CAudioEngine
 * CALLEE: HasCarBeenUpsideDownForAWhile @ 0x324c90 | CUpsideDownCarCheck
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CCarGenerator * | CCarGenerator
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: eBlipType | eBlipType
 * TYPE: CPad * | CPad
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Char * | Char
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: CVehicle * | CVehicle
 * TYPE: UInt8 * | UInt8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script2.cpp:90
   DWARF DIE: 68e6c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands300To399(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands300To399(CRunningScript *this,Int32 CurrCommand)

{
  CCarGenerator *this_00;
  ushort uVar1;
  uint uVar2;
  long lVar3;
  Int32 IVar4;
  bool bVar5;
  Int8 IVar6;
  Bool8 BVar7;
  UInt16 UVar8;
  eBlipType BlpType;
  Int32 IVar9;
  int32 nIndex;
  CPad *this_01;
  CMatrix *pCVar10;
  CPed *pCVar11;
  CEntity *pCVar12;
  RwMatrix *pRVar13;
  Int16 CamMode;
  UInt32 nColour;
  Int16 CamSwitchStyle;
  Char *in_x4;
  StorageType *pauVar14;
  uint8 *puVar15;
  UInt8 *pUVar16;
  CVehicle *pCVar17;
  CSimpleTransform *pCVar18;
  RwObject *pRVar19;
  CPhysical *this_02;
  StorageType *pauVar20;
  long lVar21;
  CPhysical *pCVar22;
  ulong uVar23;
  StorageType *pauVar24;
  float fVar25;
  float fVar26;
  CVector vecPosition;
  CVector vecPosition_00;
  UInt64 local_80;
  RwV3d local_78;
  RwV3d local_68;
  long local_58;
  
                    /* Unresolved local var: Char[10] ZoneLabel@[DW_OP_breg31(sp): +40]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Int32 BlipIndex@[???]
                       Unresolved local var: float NewHeading@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: float SinOfRot@[???]
                       Unresolved local var: float CosOfRot@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: UInt64 FindZoneInt@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: CObject * pObj@[???] */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  IVar6 = '\0';
  switch(CurrCommand) {
  case 0x137:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    bVar5 = ScriptParams[1] ==
            *(short *)(CPools::ms_pVehiclePool->m_aStorage
                       [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x32);
    goto LAB_0050e5a8;
  default:
    IVar6 = -1;
    goto switchD_0050d80c_caseD_162;
  case 0x14b:
    CollectParameters(this,0xc);
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 CarGeneratorIndex@[???] */
    fVar25 = (float)ScriptParams[2] + 0.015;
    if ((float)ScriptParams[2] <= -100.0) {
      fVar25 = (float)ScriptParams[2];
    }
    IVar9 = CTheCarGenerators::CreateCarGenerator
                      ((float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),
                       (float)ScriptParams[1],fVar25,(float)ScriptParams[3],ScriptParams[4],
                       (Int16)ScriptParams[5],(Int16)ScriptParams[6],(Bool8)ScriptParams[7],
                       (UInt8)ScriptParams[8],(UInt8)ScriptParams[9],(UInt16)ScriptParams[10],
                       (UInt16)ScriptParams[0xb],'\0','\x01');
    goto LAB_0050dc74;
  case 0x14c:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CCarGenerator * CurrCarGen@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[1];
                    /* Begin: inline CCarGenerator * GetCarGenerator(UInt16 Index) */
    uVar23 = (ulong)(ushort)ScriptParams[0];
    this_00 = CTheCarGenerators::CarGeneratorArray + uVar23;
    if (ScriptParams[1] == 0) {
      CCarGenerator::SwitchOff(this_00);
    }
    else {
      if (ScriptParams[1] < 0x65) {
                    /* Begin: inline void GenerateNumber(CCarGenerator * this, UInt16
                       number_of_cars_to_generate) */
        CCarGenerator::SwitchOn(this_00);
        IVar6 = '\0';
        CTheCarGenerators::CarGeneratorArray[uVar23].GenerateCount = (UInt16)IVar9;
        goto switchD_0050d80c_caseD_162;
      }
      CCarGenerator::SwitchOn(this_00);
    }
    break;
  case 0x14e:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: UInt16 VarIndex@[???] */
    UVar8 = GetIndexOfGlobalVariable(this);
    CollectParameters(this,1);
    COnscreenTimer::AddClock
              (&CUserDisplay::OnscnTimer,(uint)UVar8,(Char *)0x0,
               CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) != 0);
    break;
  case 0x14f:
                    /* Begin: lexical_block_5
                       Unresolved local var: UInt16 VarIndex@[???] */
    UVar8 = GetIndexOfGlobalVariable(this);
    COnscreenTimer::ClearClock(&CUserDisplay::OnscnTimer,(uint)UVar8);
    break;
  case 0x151:
                    /* Begin: lexical_block_6
                       Unresolved local var: UInt16 VarIndex@[???] */
    UVar8 = GetIndexOfGlobalVariable(this);
    COnscreenTimer::ClearCounter(&CUserDisplay::OnscnTimer,(uint)UVar8);
    break;
  case 0x154:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pPedPool->m_aFlags[uVar2] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar11 = (CPed *)0x0;
    }
    else {
      pCVar11 = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar2);
    }
    ReadTextLabelFromScript(this,(Char *)&local_68,'\b');
    local_80 = 0;
    strcpy((char *)&local_80,(char *)&local_68);
    CPed::IsPlayer(pCVar11);
    if ((((pCVar11->m_nPedFlags).field_0x1 & 1) == 0) ||
       (pCVar17 = pCVar11->m_pMyVehicle, pCVar17 == (CVehicle *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar18 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar18 = (CSimpleTransform *)&pCVar10->tx;
      }
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pCVar17->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar18 = &(pCVar17->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar18 = (CSimpleTransform *)&pCVar10->tx;
      }
    }
    local_78.z = (pCVar18->m_translate).super_RwV3d.z;
    local_78.x = (pCVar18->m_translate).super_RwV3d.x;
    local_78.y = (pCVar18->m_translate).super_RwV3d.y;
    BVar7 = CTheZones::DoesPointLieWithinZoneWithGivenName
                      ((CVector *)&local_78,local_80,ZONE_NAVIGATION);
    goto LAB_0050e45c;
  case 0x158:
    CollectParameters(this,3);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((-1 < ScriptParams[0]._2_2_) &&
        (uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
        (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar2] == ((ushort)ScriptParams[0] & 0xff))) &&
       (pCVar11 = (CPed *)(CPools::ms_pVehiclePool->m_aStorage + uVar2), pCVar11 != (CPed *)0x0)) {
      CamMode = (Int16)ScriptParams[1];
      CamSwitchStyle = (Int16)ScriptParams[2];
LAB_0050e7ac:
      CCamera::TakeControl(&TheCamera,(CEntity *)pCVar11,CamMode,CamSwitchStyle,1);
    }
    break;
  case 0x159:
    CollectParameters(this,3);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((-1 < ScriptParams[0]._2_2_) &&
        (uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
        (ushort)CPools::ms_pPedPool->m_aFlags[uVar2] == ((ushort)ScriptParams[0] & 0xff))) &&
       (pCVar11 = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar2), pCVar11 != (CPed *)0x0)) {
      bVar5 = CPed::IsPlayer(pCVar11);
      CamMode = (Int16)ScriptParams[1];
      CamSwitchStyle = (Int16)ScriptParams[2];
      if (bVar5) {
        pCVar11 = (CPed *)0x0;
      }
      goto LAB_0050e7ac;
    }
    break;
  case 0x15a:
    CCamera::Restore(&TheCamera);
    break;
  case 0x15b:
    CollectParameters(this,3);
    this_01 = CPad::GetPad(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]));
    CPad::StartShake(this_01,(Int16)ScriptParams[1],(UInt8)ScriptParams[2],0);
    break;
  case 0x15d:
    CollectParameters(this,1);
                    /* Begin: inline void SetTimeScale(float fTimeScale) */
    IVar6 = '\0';
    CTimer::ms_fTimeScale = (float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    goto switchD_0050d80c_caseD_162;
  case 0x15f:
    CollectParameters(this,6);
    local_78.x._2_2_ = ScriptParams[0]._2_2_;
    local_78.x._0_2_ = (ushort)ScriptParams[0];
    local_78.y = (RwReal)ScriptParams[1];
    local_78.z = (RwReal)ScriptParams[2];
    local_68.y = (RwReal)ScriptParams[4];
    local_68.x = (RwReal)ScriptParams[3];
    local_68.z = (RwReal)ScriptParams[5];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CCamera::SetCamPositionForFixedMode(&TheCamera,(CVector *)&local_78,(CVector *)&local_68);
    break;
  case 0x160:
    CollectParameters(this,4);
    local_78.y = (RwReal)ScriptParams[1];
    local_78.x = (RwReal)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    local_78.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_78.z = CWorld::FindGroundZForCoord(local_78.x,(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CCamera::TakeControlNoEntity(&TheCamera,(CVector *)&local_78,(Int16)ScriptParams[3],1);
    break;
  case 0x161:
    CollectParameters(this,3);
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    IVar9 = CRadar::SetEntityBlip
                      (BLIPTYPE_CAR,CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),
                       ScriptParams[1],ScriptParams[2],this->ScriptName);
    goto LAB_0050dc74;
  case 0x162:
  case 0x166:
  case 0x181:
  case 0x189:
    goto switchD_0050d80c_caseD_162;
  case 0x164:
    CollectParameters(this,1);
    CRadar::ClearBlip(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]));
    break;
  case 0x165:
    CollectParameters(this,2);
    CRadar::ChangeBlipColour
              (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),ScriptParams[1]);
    break;
  case 0x167:
    CollectParameters(this,5);
    vecPosition.super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    vecPosition.super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    vecPosition.super_RwV3d.y = (RwReal)ScriptParams[1];
    fVar25 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar25 = CWorld::FindGroundZForCoord
                         ((float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),
                          (float)ScriptParams[1]);
    }
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    vecPosition.super_RwV3d.z = fVar25;
    IVar9 = CRadar::SetCoordBlip
                      ((CRadar *)0x4,ScriptParams[3],vecPosition,ScriptParams[4],(int)this + 0x10,
                       in_x4);
LAB_0050dc74:
    ScriptParams[0]._0_2_ = (ushort)IVar9;
    ScriptParams[0]._2_2_ = (short)((uint)IVar9 >> 0x10);
LAB_0050e63c:
    StoreParameters(this,1);
    break;
  case 0x168:
    CollectParameters(this,2);
    CRadar::ChangeBlipScale(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),ScriptParams[1])
    ;
    break;
  case 0x169:
    CollectParameters(this,3);
    CCamera::SetFadeColour
              (&TheCamera,(UInt8)(ushort)ScriptParams[0],(UInt8)ScriptParams[1],
               (UInt8)ScriptParams[2]);
    break;
  case 0x16a:
    CollectParameters(this,2);
    CCamera::Fade(&TheCamera,(float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) / 1000.0
                  ,(Int16)ScriptParams[1]);
    if (ScriptParams[1] == 1) {
      if (this->IsThisAMissionScript != '\0') {
        IVar6 = '\0';
        CTheScripts::bScriptHasFadedOut = '\0';
        goto switchD_0050d80c_caseD_162;
      }
    }
    else if (this->IsThisAMissionScript != '\0') {
      IVar6 = '\0';
      CTheScripts::bScriptHasFadedOut = '\x01';
      goto switchD_0050d80c_caseD_162;
    }
    break;
  case 0x16b:
    BVar7 = CCamera::GetFading(&TheCamera);
    goto LAB_0050e45c;
  case 0x16c:
    CollectParameters(this,5);
    IVar4 = ScriptParams[4];
    IVar9 = ScriptParams[3];
    local_78.y = (RwReal)ScriptParams[1];
    local_78.x = (RwReal)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    local_78.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_78.z = CWorld::FindGroundZForCoord(local_78.x,(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CRestart::AddHospitalRestartPoint((CVector *)&local_78,(float)IVar9,IVar4);
    break;
  case 0x16d:
    CollectParameters(this,5);
    IVar4 = ScriptParams[4];
    IVar9 = ScriptParams[3];
    local_78.y = (RwReal)ScriptParams[1];
    local_78.x = (RwReal)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    local_78.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_78.z = CWorld::FindGroundZForCoord(local_78.x,(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CRestart::AddPoliceRestartPoint((CVector *)&local_78,(float)IVar9,IVar4);
    break;
  case 0x16e:
    CollectParameters(this,4);
    IVar9 = ScriptParams[3];
    local_78.y = (RwReal)ScriptParams[1];
    local_78.x = (RwReal)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    local_78.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_78.z = CWorld::FindGroundZForCoord(local_78.x,(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CRestart::OverrideNextRestart((CVector *)&local_78,(float)IVar9);
    break;
  case 0x16f:
    CollectParameters(this,10);
    IVar9 = ScriptParams[4];
    local_78.z = (RwReal)ScriptParams[3];
    local_78.y = (RwReal)ScriptParams[2];
    local_78.x = (RwReal)ScriptParams[1];
    if ((float)ScriptParams[4] == 0.0) {
      fVar26 = 0.0;
      fVar25 = (float)ScriptParams[5];
    }
    else {
                    /* Begin: inline float Cos(float f) */
      fVar25 = cosf((float)ScriptParams[4]);
                    /* Begin: inline float Sin(float f) */
      fVar26 = sinf((float)IVar9);
      fVar25 = fVar25 * (float)ScriptParams[5];
      fVar26 = fVar26 * (float)ScriptParams[5];
    }
    CShadows::StoreShadowToBeRendered
              ((UInt8)(ushort)ScriptParams[0],(CVector *)&local_78,-fVar26,fVar25,fVar25,fVar26,
               (Int16)ScriptParams[6],(UInt8)ScriptParams[7],(UInt8)ScriptParams[8],
               (UInt8)ScriptParams[9]);
    break;
  case 0x172:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8;
    pauVar24 = CPools::ms_pPedPool->m_aStorage + uVar2;
    if (((*pauVar24)[0x585] & 1) == 0) {
      pauVar20 = (StorageType *)0x0;
    }
    else {
      pauVar20 = *(StorageType **)(CPools::ms_pPedPool->m_aStorage[uVar2] + 0x708);
    }
    if (pauVar20 != (StorageType *)0x0) {
      pauVar24 = pauVar20;
    }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    lVar21 = *(long *)(*pauVar24 + 0x18);
    if (lVar21 != 0) {
      fVar25 = *(float *)(lVar21 + 0x10);
      fVar26 = *(float *)(lVar21 + 0x14);
      goto LAB_0050e5f0;
    }
                    /* Begin: inline float GetHeading(CSimpleTransform * this) */
    fVar25 = *(float *)(*pauVar24 + 0x14);
    goto LAB_0050e5f8;
  case 0x173:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    pauVar24 = CPools::ms_pPedPool->m_aStorage;
    uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8;
    fVar25 = (float)ScriptParams[1] + 360.0;
    if (0.0 <= (float)ScriptParams[1]) {
      fVar25 = (float)ScriptParams[1];
    }
    fVar26 = fVar25 + -360.0;
    if (fVar25 <= 360.0) {
      fVar26 = fVar25;
    }
    if (((pauVar24[uVar2][0x585] & 1) == 0) || (*(long *)(pauVar24[uVar2] + 0x708) == 0)) {
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar10 = *(CMatrix **)(pauVar24[uVar2] + 0x18);
      fVar25 = (fVar26 * 3.1415927) / 180.0;
      *(float *)(pauVar24[uVar2] + 0x6c4) = fVar25;
      *(float *)(pauVar24[uVar2] + 0x6c8) = fVar25;
      if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
        *(float *)(pauVar24[uVar2] + 0x14) = fVar25;
      }
      else {
        CMatrix::SetRotateZOnly(pCVar10,fVar25);
      }
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      if (*(long *)(pauVar24[uVar2] + 0x20) != 0) {
                    /* Begin: lexical_block_27_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
        pCVar10 = *(CMatrix **)(pauVar24[uVar2] + 0x18);
        pRVar13 = (RwMatrix *)(*(long *)(*(long *)(pauVar24[uVar2] + 0x20) + 8) + 0x20);
        if (pCVar10 != (CMatrix *)0x0) goto LAB_0050e760;
        pauVar14 = (StorageType *)(pauVar24 + uVar2);
LAB_0050e790:
        CSimpleTransform::UpdateRwMatrix((CSimpleTransform *)(*pauVar14 + 8),pRVar13);
      }
    }
    break;
  case 0x174:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]._2_2_) &&
       (uVar23 = (ulong)(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8),
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar23] == ((ushort)ScriptParams[0] & 0xff))) {
      pauVar14 = CPools::ms_pVehiclePool->m_aStorage;
      lVar21 = 0xc68;
      goto LAB_0050e048;
    }
LAB_0050e05c:
    puVar15 = (uint8 *)0x0;
    lVar21 = _DAT_00000018;
    goto joined_r0x0050e064;
  case 0x175:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar2] != ((ushort)ScriptParams[0] & 0xff))) {
      pauVar14 = (StorageType *)0x0;
    }
    else {
      pauVar14 = CPools::ms_pVehiclePool->m_aStorage + uVar2;
    }
    fVar25 = (float)ScriptParams[1] + 360.0;
    if (0.0 <= (float)ScriptParams[1]) {
      fVar25 = (float)ScriptParams[1];
    }
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    fVar26 = fVar25 + -360.0;
    if (fVar25 <= 360.0) {
      fVar26 = fVar25;
    }
    fVar25 = (fVar26 * 3.1415927) / 180.0;
    if (*(CMatrix **)(*pauVar14 + 0x18) == (CMatrix *)0x0) {
      *(float *)(*pauVar14 + 0x14) = fVar25;
      lVar21 = *(long *)(*pauVar14 + 0x20);
    }
    else {
      CMatrix::SetRotateZOnly(*(CMatrix **)(*pauVar14 + 0x18),fVar25);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      lVar21 = *(long *)(*pauVar14 + 0x20);
    }
    if (lVar21 != 0) {
                    /* Begin: lexical_block_51_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar10 = *(CMatrix **)(*pauVar14 + 0x18);
      pRVar13 = (RwMatrix *)(*(long *)(lVar21 + 8) + 0x20);
      if (pCVar10 == (CMatrix *)0x0) goto LAB_0050e790;
LAB_0050e760:
      CMatrix::UpdateRwMatrix(pCVar10,pRVar13);
    }
    break;
  case 0x176:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar23 = (ulong)(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8),
       (ushort)CPools::ms_pObjectPool->m_aFlags[uVar23] != ((ushort)ScriptParams[0] & 0xff)))
    goto LAB_0050e05c;
    pauVar14 = (StorageType *)CPools::ms_pObjectPool->m_aStorage;
    lVar21 = 0x220;
LAB_0050e048:
    puVar15 = *pauVar14 + uVar23 * lVar21;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    lVar21 = *(long *)(puVar15 + 0x18);
joined_r0x0050e064:
    if (lVar21 == 0) {
                    /* Begin: inline float GetHeading(CSimpleTransform * this) */
      fVar25 = *(float *)(puVar15 + 0x14);
    }
    else {
      fVar25 = *(float *)(lVar21 + 0x10);
      fVar26 = *(float *)(lVar21 + 0x14);
LAB_0050e5f0:
      fVar25 = atan2f(-fVar25,fVar26);
    }
LAB_0050e5f8:
    fVar26 = (fVar25 * 180.0) / 3.1415927;
    fVar25 = fVar26 + 360.0;
    if (0.0 <= fVar26) {
      fVar25 = fVar26;
    }
    fVar26 = fVar25 + -360.0;
    if (fVar25 <= 360.0) {
      fVar26 = fVar25;
    }
    ScriptParams[0]._0_2_ = SUB42(fVar26,0);
    ScriptParams[0]._2_2_ = (short)((uint)fVar26 >> 0x10);
    goto LAB_0050e63c;
  case 0x177:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pObjectPool->m_aFlags[uVar2] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar12 = (CEntity *)0x0;
    }
    else {
      pCVar12 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + uVar2);
    }
    CWorld::Remove(pCVar12);
    fVar25 = (float)ScriptParams[1] + 360.0;
    if (0.0 <= (float)ScriptParams[1]) {
      fVar25 = (float)ScriptParams[1];
    }
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar10 = (pCVar12->super_CPlaceable).m_pMat;
    fVar26 = fVar25 + -360.0;
    if (fVar25 <= 360.0) {
      fVar26 = fVar25;
    }
    fVar25 = (fVar26 * 3.1415927) / 180.0;
    if (pCVar10 == (CMatrix *)0x0) {
      (pCVar12->super_CPlaceable).m_transform.m_heading = fVar25;
      pRVar19 = pCVar12->m_pRwObject;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar10,fVar25);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar19 = pCVar12->m_pRwObject;
    }
    if (pRVar19 != (RwObject *)0x0) {
                    /* Begin: lexical_block_53_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar10 = (pCVar12->super_CPlaceable).m_pMat;
      pRVar13 = (RwMatrix *)((long)pRVar19->parent + 0x20);
      if (pCVar10 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar13);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar10,pRVar13);
      }
    }
    CEntity::UpdateRwFrame(pCVar12);
    CWorld::Add(pCVar12);
    break;
  case 0x179:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pPedPool->m_aFlags[uVar2] != ((ushort)ScriptParams[0] & 0xff))) {
      this_02 = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0050e53c;
LAB_0050e588:
      pCVar12 = (CEntity *)0x0;
      if (((uint)this_02[3].m_fAirResistance & 0x100) != 0) goto LAB_0050e570;
LAB_0050e594:
      pCVar22 = (CPhysical *)0x0;
    }
    else {
      this_02 = (CPhysical *)(CPools::ms_pPedPool->m_aStorage + uVar2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (ScriptParams[1] < 0) goto LAB_0050e588;
LAB_0050e53c:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0050e588;
      pCVar12 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      if (((uint)this_02[3].m_fAirResistance & 0x100) == 0) goto LAB_0050e594;
LAB_0050e570:
      pCVar22 = *(CPhysical **)&this_02[4].m_vecAverageTurnSpeed.super_RwV3d.y;
    }
    if (pCVar22 != (CPhysical *)0x0) {
      this_02 = pCVar22;
    }
    bVar5 = CPhysical::GetHasCollidedWith(this_02,pCVar12);
    goto LAB_0050e5a8;
  case 0x17b:
    CollectParameters(this,3);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar2 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pPedPool->m_aFlags[uVar2] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar11 = (CPed *)0x0;
    }
    else {
      pCVar11 = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar2);
    }
    CPed::SetAmmo(pCVar11,ScriptParams[1],ScriptParams[2]);
    break;
  case 0x180:
                    /* Begin: lexical_block_42
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
    pUVar16 = this->PCPointer;
    IVar6 = '\0';
    this->PCPointer = pUVar16 + 1;
    uVar1 = *(ushort *)(pUVar16 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    this->PCPointer = pUVar16 + 3;
    CTheScripts::OnAMissionFlag = (UInt32)uVar1;
    goto switchD_0050d80c_caseD_162;
  case 0x184:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    fVar25 = *(float *)(CPools::ms_pPedPool->m_aStorage
                        [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x6ac);
    goto LAB_0050e204;
  case 0x185:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    fVar25 = *(float *)(CPools::ms_pVehiclePool->m_aStorage
                        [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x634);
LAB_0050e204:
    bVar5 = (float)ScriptParams[1] < fVar25;
    goto LAB_0050e5a8;
  case 0x186:
    CollectParameters(this,1);
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    BlpType = BLIPTYPE_CAR;
    IVar9 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    nColour = 0;
    goto LAB_0050e2b0;
  case 0x187:
    CollectParameters(this,1);
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    BlpType = BLIPTYPE_CHAR;
    nColour = 1;
    goto LAB_0050e2a8;
  case 0x188:
    CollectParameters(this,1);
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    BlpType = BLIPTYPE_OBJECT;
    nColour = 6;
LAB_0050e2a8:
    IVar9 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
LAB_0050e2b0:
    nIndex = CRadar::SetEntityBlip(BlpType,IVar9,nColour,BLIPDISPLAY_BOTH,this->ScriptName);
LAB_0050e320:
    CRadar::ChangeBlipScale(nIndex,3);
    ScriptParams[0]._0_2_ = (ushort)nIndex;
    ScriptParams[0]._2_2_ = (short)((uint)nIndex >> 0x10);
    goto LAB_0050e63c;
  case 0x18a:
    CollectParameters(this,3);
    vecPosition_00.super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    vecPosition_00.super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    vecPosition_00.super_RwV3d.y = (RwReal)ScriptParams[1];
    fVar25 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar25 = CWorld::FindGroundZForCoord
                         ((float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),
                          (float)ScriptParams[1]);
    }
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar9);
    vecPosition_00.super_RwV3d.z = fVar25;
    nIndex = CRadar::SetCoordBlip
                       ((CRadar *)0x4,BLIPTYPE_CONTACT,vecPosition_00,3,(int)this + 0x10,in_x4);
    goto LAB_0050e320;
  case 0x18b:
    CollectParameters(this,2);
    CRadar::ChangeBlipDisplay
              (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),ScriptParams[1]);
    break;
  case 0x18c:
                    /* Begin: lexical_block_47
                       Unresolved local var: CVector vPosition@[???] */
    CollectParameters(this,4);
    local_78.x._2_2_ = ScriptParams[0]._2_2_;
    local_78.x._0_2_ = (ushort)ScriptParams[0];
    local_78.z = (RwReal)ScriptParams[2];
    local_78.y = (RwReal)ScriptParams[1];
    CAudioEngine::ReportMissionAudioEvent(&AudioEngine,(UInt16)ScriptParams[3],(CVector *)&local_78)
    ;
    break;
  case 0x18d:
    CollectParameters(this,4);
    goto LAB_0050e63c;
  case 0x18e:
    CollectParameters(this,1);
    break;
  case 399:
    CollectParameters(this,1);
    BVar7 = CUpsideDownCarCheck::HasCarBeenUpsideDownForAWhile
                      (&CTheScripts::UpsideDownCars,
                       CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]));
LAB_0050e45c:
    bVar5 = BVar7 != '\0';
LAB_0050e5a8:
    UpdateCompareFlag(this,bVar5);
  }
  IVar6 = '\0';
switchD_0050d80c_caseD_162:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50d7dc` | **CALLOTHER** | `(unique, 0x1000041d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x50d7e0` | **INT_ADD** | `(unique, 0x10001038, 8)` | `(unique, 0x1000041d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x50d7e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x50d7e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001038, 8)` | Type cast without changing bit representation |
| 4 | `0x50d804` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x50d80c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x50d80c` | **SUBPIECE** | `(unique, 0x10000555, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x50d818` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 8 | `0x50d818` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x50d818` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x50d818` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x50d818` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x50d818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x50d818` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x50d818` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x50d818` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x50d818` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x50d818` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x50d818` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x50d818` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x50d818` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x50d818` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x50d818` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x50d818` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x50d818` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x50d818` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x50d818` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x50d818` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x50d818` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x50d818` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x50d818` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x50d818` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x50d818` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x50d818` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x50d834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8)` | Load value from memory address |
| 35 | `0x50d834` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x50d838` | **PIECE** | `(unique, 0x1000065b, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 37 | `0x50d83c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000065b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x50d840` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x50d844` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000131c, 8)` | Load value from memory address |
| 40 | `0x50d844` | **PTRADD** | `(unique, 0x10000b87, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x50d844` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000b87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x50d844` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b8f, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x50d844` | **CAST** | `(unique, 0x1000131c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 44 | `0x50d848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 45 | `0x50d848` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x50d850` | **BRANCH** | `` | `(ram, 0x50e5a8, 1)` | Unconditional jump to target address |
| 47 | `0x50d854` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 48 | `0x50d858` | **BRANCH** | `` | `(ram, 0x50e64c, 1)` | Unconditional jump to target address |
| 49 | `0x50d864` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0xc, 2)` | Direct function call |
| 50 | `0x50d864` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x50d864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x50d864` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x50d864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x50d864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x50d864` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x50d864` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x50d864` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x50d864` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x50d864` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x50d864` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x50d864` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x50d864` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x50d864` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x50d864` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x50d864` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x50d864` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x50d864` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x50d864` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x50d864` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x50d864` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x50d864` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x50d864` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x50d864` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x50d864` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x50d864` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x50d884` | **PIECE** | `(unique, 0x1000065f, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 77 | `0x50d89c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10001300, 4), (const, 0x3c75c28f, 4)` | Floating-point addition |
| 78 | `0x50d89c` | **CAST** | `(unique, 0x10001300, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 79 | `0x50d8a0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10001304, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x50d8a0` | **CBRANCH** | `` | `(ram, 0x50d8a4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x50d8a0` | **COPY** | `(unique, 0x10000fcc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 82 | `0x50d8a0` | **COPY** | `(unique, 0x10000fd0, 4)` | `(unique, 0x10001308, 4)` | Direct copy/assignment of a value |
| 83 | `0x50d8a0` | **CAST** | `(unique, 0x10001304, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 84 | `0x50d8a0` | **CAST** | `(unique, 0x10001308, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 85 | `0x50d8a4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000fcc, 4), (unique, 0x10000fd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x50d8b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326870, 8), (unique, 0x1000130c, 4), (unique, 0x10001310, 4),...` | Direct function call |
| 87 | `0x50d8b0` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x50d8b0` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x50d8b0` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x50d8b0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x50d8b0` | **SUBPIECE** | `(register, 0x4028, 1)` | `(ram, 0xb001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x50d8b0` | **SUBPIECE** | `(register, 0x4030, 2)` | `(ram, 0xb001d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x50d8b0` | **SUBPIECE** | `(register, 0x4038, 2)` | `(ram, 0xb001d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x50d8b0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x50d8b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x50d8b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x50d8b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x50d8b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x50d8b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x50d8b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x50d8b0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x50d8b0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x50d8b0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x50d8b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x50d8b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x50d8b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x50d8b0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x50d8b0` | **CAST** | `(unique, 0x1000130c, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| 121 | `0x50d8b0` | **CAST** | `(unique, 0x10001310, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 122 | `0x50d8b0` | **CAST** | `(unique, 0x10001314, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 123 | `0x50d8b4` | **BRANCH** | `` | `(ram, 0x50dc74, 1)` | Unconditional jump to target address |
| 124 | `0x50d8c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 125 | `0x50d8c0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x50d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x50d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x50d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x50d8c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x50d8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x50d8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x50d8c0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x50d8c0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x50d8c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x50d8c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x50d8c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x50d8c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x50d8c0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x50d8c0` | **COPY** | `(unique, 0x10000f60, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 152 | `0x50d8d0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(ram, 0xb001ac, 2)` | Zero-extend integer to a larger bit-width |
| 153 | `0x50d8dc` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x50d8dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007b3, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x50d8e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x50d8e0` | **CBRANCH** | `` | `(ram, 0x50e678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x50d8e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xb001b0, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 158 | `0x50d8e8` | **CBRANCH** | `` | `(ram, 0x50e720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 159 | `0x50d8ec` | **CALL** | `` | `(ram, 0x31d400, 8), (unique, 0x24100, 8)` | Direct function call |
| 160 | `0x50d8ec` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x50d8ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x50d8ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x50d8ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x50d8ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x50d8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x50d8ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x50d8ec` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x50d8ec` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x50d8ec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x50d8ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x50d8ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x50d8ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x50d8ec` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x50d8f0` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 187 | `0x50d8f8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x50d8f8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x50d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x50d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x50d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x50d8f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x50d8f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x50d8f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x50d8f8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x50d8f8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x50d8f8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x50d8f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x50d8f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x50d8f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x50d8f8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x50d908` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 215 | `0x50d908` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x50d908` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x50d908` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x50d908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x50d908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x50d908` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x50d908` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x50d908` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x50d908` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x50d908` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x50d908` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x50d908` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x50d908` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x50d908` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x50d908` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x50d908` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x50d908` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x50d908` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x50d908` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x50d908` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x50d908` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x50d908` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x50d908` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x50d908` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x50d908` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x50d908` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x50d91c` | **PIECE** | `(unique, 0x10000663, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 242 | `0x50d924` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000663, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x50d938` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 244 | `0x50d938` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x50d938` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x50d938` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x50d938` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x50d938` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x50d938` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x50d938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x50d938` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x50d938` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x50d938` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x50d938` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x50d938` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x50d938` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x50d938` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x50d938` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x50d938` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x50d938` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x50d938` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x50d938` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x50d938` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x50d938` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x50d938` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x50d938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x50d938` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x50d938` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x50d938` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x50d948` | **CALL** | `` | `(ram, 0x31d6c0, 8), (unique, 0x1000079b, 8), (register, 0x4008, 4)` | Direct function call |
| 271 | `0x50d948` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 272 | `0x50d948` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x50d948` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x50d948` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x50d948` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x50d948` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x50d948` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x50d948` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x50d948` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x50d948` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x50d948` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x50d948` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x50d948` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x50d948` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x50d948` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x50d948` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x50d948` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x50d948` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x50d948` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x50d948` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x50d948` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x50d948` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x50d948` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x50d948` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x50d948` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x50d948` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x50d948` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x50d948` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x50d94c` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 300 | `0x50d954` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 301 | `0x50d954` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x50d954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x50d954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x50d954` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x50d954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x50d954` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x50d954` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x50d954` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x50d954` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x50d954` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x50d954` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x50d954` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x50d954` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x50d954` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x50d954` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x50d954` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x50d954` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x50d954` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x50d954` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x50d954` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x50d954` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x50d954` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x50d954` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x50d954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x50d954` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x50d954` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x50d964` | **CALL** | `` | `(ram, 0x31bb70, 8), (unique, 0x100007a3, 8), (register, 0x4008, 4)` | Direct function call |
| 328 | `0x50d964` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 329 | `0x50d964` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x50d964` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x50d964` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x50d964` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x50d964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x50d964` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x50d964` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x50d964` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x50d964` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x50d964` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x50d964` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x50d964` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x50d964` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x50d964` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x50d964` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x50d964` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x50d964` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x50d964` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x50d964` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x50d964` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x50d964` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x50d964` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x50d964` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x50d964` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x50d964` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x50d964` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x50d964` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x50d968` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 357 | `0x50d974` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 358 | `0x50d974` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x50d974` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x50d974` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x50d974` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x50d974` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x50d974` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x50d974` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x50d974` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x50d974` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x50d974` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x50d974` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x50d974` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x50d974` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x50d974` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x50d974` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x50d974` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x50d974` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x50d974` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x50d974` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x50d974` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x50d974` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x50d974` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x50d974` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x50d980` | **PIECE** | `(unique, 0x10000667, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 382 | `0x50d984` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 383 | `0x50d984` | **CBRANCH** | `` | `(ram, 0x50e3d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x50d990` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000667, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x50d990` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 386 | `0x50d990` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 387 | `0x50d998` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x50d998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x50d99c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x50d99c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 391 | `0x50d9a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 392 | `0x50d9a0` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 393 | `0x50d9a0` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 394 | `0x50d9a4` | **CBRANCH** | `` | `(ram, 0x50e3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x50d9a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e3, 8)` | Load value from memory address |
| 396 | `0x50d9a8` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x50d9b0` | **PTRADD** | `(unique, 0x100012c8, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x50d9b0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100012c8, 8)` | Type cast without changing bit representation |
| 399 | `0x50d9b4` | **BRANCH** | `` | `(ram, 0x50e3d8, 1)` | Unconditional jump to target address |
| 400 | `0x50d9c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 401 | `0x50d9c0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x50d9c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x50d9c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x50d9c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x50d9c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x50d9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x50d9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x50d9c0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x50d9c0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x50d9c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x50d9c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x50d9c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x50d9c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x50d9c0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x50d9cc` | **PIECE** | `(unique, 0x1000066b, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 428 | `0x50d9d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (ram, 0xb001ae, 2)` | Signed integer less-than (<) |
| 429 | `0x50d9d0` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 430 | `0x50d9dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000066b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x50d9dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x50d9dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 433 | `0x50d9e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x50d9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x50d9e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x50d9e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 437 | `0x50d9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x9400, 2)` | Integer equality comparison (==) |
| 438 | `0x50d9ec` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x50d9ec` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 440 | `0x50d9f0` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x50d9f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 442 | `0x50d9f4` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x50d9fc` | **PTRADD** | `(unique, 0x100012b8, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x50d9fc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100012b8, 8)` | Type cast without changing bit representation |
| 445 | `0x50da00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x50da00` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 447 | `0x50da08` | **SUBPIECE** | `(unique, 0x47c00, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x50da08` | **SUBPIECE** | `(unique, 0x48000, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x50da14` | **BRANCH** | `` | `(ram, 0x50e7ac, 1)` | Unconditional jump to target address |
| 450 | `0x50da20` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 451 | `0x50da20` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x50da20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x50da20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x50da20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x50da20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x50da20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x50da20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x50da20` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x50da20` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x50da20` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x50da20` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x50da20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x50da20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x50da20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x50da20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x50da20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x50da20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x50da20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x50da20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x50da20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x50da20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x50da20` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x50da20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x50da20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x50da20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x50da20` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x50da2c` | **PIECE** | `(unique, 0x1000066f, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 478 | `0x50da30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (ram, 0xb001ae, 2)` | Signed integer less-than (<) |
| 479 | `0x50da30` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 480 | `0x50da3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000066f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 481 | `0x50da3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 482 | `0x50da3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 483 | `0x50da44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x50da44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x50da48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x50da48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 487 | `0x50da4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer equality comparison (==) |
| 488 | `0x50da4c` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 489 | `0x50da4c` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 490 | `0x50da50` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x50da54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 492 | `0x50da54` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x50da5c` | **PTRADD** | `(unique, 0x100012b0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x50da5c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100012b0, 8)` | Type cast without changing bit representation |
| 495 | `0x50da60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 496 | `0x50da60` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 497 | `0x50da68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4098, 8)` | Direct function call |
| 498 | `0x50da68` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x50da68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x50da68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x50da68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x50da68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x50da68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x50da68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x50da68` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x50da68` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x50da68` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x50da68` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x50da68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x50da68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x50da68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x50da68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x50da68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x50da68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x50da68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x50da68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x50da68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x50da68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x50da68` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x50da68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x50da68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x50da68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x50da68` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x50da6c` | **CBRANCH** | `` | `(ram, 0x50e798, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 525 | `0x50da6c` | **SUBPIECE** | `(unique, 0x47c00, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 526 | `0x50da6c` | **SUBPIECE** | `(unique, 0x48000, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x50da80` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 528 | `0x50da84` | **BRANCH** | `` | `(ram, 0x50e7ac, 1)` | Unconditional jump to target address |
| 529 | `0x50da90` | **CALL** | `` | `(ram, 0x32f940, 8), (unique, 0x10000763, 8)` | Direct function call |
| 530 | `0x50da90` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x50da90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x50da90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x50da90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x50da90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x50da90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x50da90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x50da90` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x50da90` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x50da90` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x50da90` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x50da90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x50da90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x50da90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x50da90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x50da90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x50da90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x50da90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x50da90` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x50da90` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x50da90` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x50da90` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x50da90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x50da90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x50da90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x50da90` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x50da90` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x50da94` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 558 | `0x50daa0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 559 | `0x50daa0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x50daa0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x50daa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x50daa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x50daa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x50daa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x50daa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x50daa0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x50daa0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x50daa0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x50daa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x50daa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x50daa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x50daa0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x50daac` | **PIECE** | `(unique, 0x10000673, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 586 | `0x50dab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (unique, 0x10000673, 4)` | Direct function call |
| 587 | `0x50dab0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x50dab0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x50dab0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x50dab0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x50dab0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x50dab0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x50dab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x50dab0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x50dab0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x50dab0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x50dab0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x50dab0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x50dab0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x50dab0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x50dabc` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 614 | `0x50dabc` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 615 | `0x50dabc` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 616 | `0x50dabc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x50dabc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x50dabc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x50dabc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x50dabc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x50dabc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x50dabc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x50dabc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x50dabc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x50dabc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x50dabc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x50dabc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x50dabc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x50dabc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x50dac0` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 643 | `0x50dacc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 644 | `0x50dacc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x50dacc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x50dacc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x50dacc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x50dacc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x50dacc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x50dacc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x50dacc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x50dacc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x50dacc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x50dacc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x50dacc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x50dacc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x50dacc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x50dadc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 671 | `0x50dae0` | **PIECE** | `(unique, 0x100012ac, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 672 | `0x50dae0` | **CAST** | `(unique, 0x10000677, 4)` | `(unique, 0x100012ac, 4)` | Type cast without changing bit representation |
| 673 | `0x50daec` | **BRANCH** | `` | `(ram, 0x50e64c, 1)` | Unconditional jump to target address |
| 674 | `0x50daf8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 675 | `0x50daf8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x50daf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x50daf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x50daf8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x50daf8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x50daf8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x50daf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x50daf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x50daf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x50daf8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x50db08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x50db0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x50db10` | **PIECE** | `(unique, 0x100006eb, 4)` | `(unique, 0x100006ed, 2), (unique, 0x100006eb, 2)` | Concatenate two values into a larger one |
| 700 | `0x50db10` | **PIECE** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006ef, 4), (unique, 0x100006eb, 4)` | Concatenate two values into a larger one |
| 701 | `0x50db10` | **COPY** | `(unique, 0x100006ef, 4)` | `(unique, 0x10001288, 4)` | Direct copy/assignment of a value |
| 702 | `0x50db10` | **COPY** | `(unique, 0x100006ed, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 703 | `0x50db10` | **COPY** | `(unique, 0x100006eb, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 704 | `0x50db10` | **CAST** | `(unique, 0x10001288, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 705 | `0x50db14` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x1000128c, 4)` | Direct copy/assignment of a value |
| 706 | `0x50db14` | **CAST** | `(unique, 0x1000128c, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 707 | `0x50db18` | **PIECE** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000071f, 4), (unique, 0x1000071b, 4)` | Concatenate two values into a larger one |
| 708 | `0x50db18` | **COPY** | `(unique, 0x1000071f, 4)` | `(unique, 0x10001290, 4)` | Direct copy/assignment of a value |
| 709 | `0x50db18` | **COPY** | `(unique, 0x1000071b, 4)` | `(unique, 0x10001294, 4)` | Direct copy/assignment of a value |
| 710 | `0x50db18` | **CAST** | `(unique, 0x10001290, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 711 | `0x50db18` | **CAST** | `(unique, 0x10001294, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 712 | `0x50db1c` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001298, 4)` | Direct copy/assignment of a value |
| 713 | `0x50db1c` | **CAST** | `(unique, 0x10001298, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 714 | `0x50db34` | **CALL** | `` | `(ram, 0x31c4e0, 8), (unique, 0x1000076b, 8), (unique, 0x1000129c, 8),...` | Direct function call |
| 715 | `0x50db34` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x50db34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x50db34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100006eb, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x50db34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x50db34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000071b, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x50db34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x50db34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x50db34` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x50db34` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x50db34` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x50db34` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x50db34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x50db34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x50db34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x50db34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x50db34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x50db34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x50db34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x50db34` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x50db34` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x50db34` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x50db34` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x50db34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x50db34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x50db34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x50db34` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x50db34` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x50db34` | **CAST** | `(unique, 0x1000129c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 743 | `0x50db34` | **CAST** | `(unique, 0x100012a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 744 | `0x50db38` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 745 | `0x50db44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 746 | `0x50db44` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x50db44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x50db44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x50db44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x50db44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x50db44` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x50db44` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x50db44` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x50db44` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x50db44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x50db44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x50db44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x50db44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x50db44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x50db44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x50db44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x50db44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x50db44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x50db44` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x50db44` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x50db44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x50db44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x50db44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x50db44` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x50db44` | **COPY** | `(unique, 0x10000f64, 4)` | `(unique, 0x1000126c, 4)` | Direct copy/assignment of a value |
| 771 | `0x50db44` | **CAST** | `(unique, 0x1000126c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 772 | `0x50db5c` | **PIECE** | `(unique, 0x10001270, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 773 | `0x50db5c` | **CAST** | `(unique, 0x1000067b, 4)` | `(unique, 0x10001270, 4)` | Type cast without changing bit representation |
| 774 | `0x50db64` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001274, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 775 | `0x50db64` | **CBRANCH** | `` | `(ram, 0x50db74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 776 | `0x50db64` | **COPY** | `(unique, 0x10000fd4, 4)` | `(unique, 0x10001278, 4)` | Direct copy/assignment of a value |
| 777 | `0x50db64` | **CAST** | `(unique, 0x10001274, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 778 | `0x50db64` | **CAST** | `(unique, 0x10001278, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 779 | `0x50db70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x1000067b, 4), (unique, 0x1000127c, 4)` | Direct function call |
| 780 | `0x50db70` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x50db70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x50db70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x50db70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x50db70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x50db70` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x50db70` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x50db70` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x50db70` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x50db70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x50db70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x50db70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x50db70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x50db70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50db70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50db70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50db70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50db70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x50db70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x50db70` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50db70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50db70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50db70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x50db70` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x50db70` | **CAST** | `(unique, 0x1000127c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 805 | `0x50db74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fd4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x50db74` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x50db74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x50db74` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 809 | `0x50db74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x50db74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x50db74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x50db74` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x50db74` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000f64, 4)` | Direct copy/assignment of a value |
| 832 | `0x50db74` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000067b, 4)` | Direct copy/assignment of a value |
| 833 | `0x50db88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x50db90` | **CALL** | `` | `(ram, 0x31b120, 8), (unique, 0x10000773, 8), (unique, 0x10001280, 8),...` | Direct function call |
| 835 | `0x50db90` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 836 | `0x50db90` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x50db90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x50db90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x50db90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x50db90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x50db90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x50db90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x50db90` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x50db90` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x50db90` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x50db90` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x50db90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x50db90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x50db90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x50db90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x50db90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x50db90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x50db90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x50db90` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x50db90` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x50db90` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x50db90` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x50db90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x50db90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x50db90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x50db90` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x50db90` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x50db90` | **CAST** | `(unique, 0x10001280, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 864 | `0x50db94` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 865 | `0x50dba0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 866 | `0x50dba0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x50dba0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x50dba0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x50dba0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x50dba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x50dba0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x50dba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x50dba0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x50dba0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x50dba0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x50dba0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x50dba0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x50dba0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x50dba0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x50dba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 893 | `0x50dba8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x50dba8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x50dba8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x50dba8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x50dba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x50dba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x50dba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x50dba8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x50dba8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x50dba8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x50dba8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x50dba8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x50dba8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x50dba8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x50dbac` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 920 | `0x50dbac` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x50dbac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x50dbac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x50dbac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x50dbac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x50dbac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x50dbac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x50dbac` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x50dbac` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x50dbac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x50dbac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x50dbac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x50dbac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x50dbac` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x50dbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x50dbc0` | **PIECE** | `(unique, 0x1000067f, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 948 | `0x50dbc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cde0, 8), (const, 0x1, 4), (unique, 0x1000067f, 4), (ram, 0...` | Direct function call |
| 949 | `0x50dbc8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x50dbc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x50dbc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x50dbc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x50dbc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x50dbc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x50dbc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x50dbc8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x50dbc8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x50dbc8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x50dbc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x50dbc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x50dbc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x50dbc8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x50dbcc` | **BRANCH** | `` | `(ram, 0x50dc74, 1)` | Unconditional jump to target address |
| 976 | `0x50dbd8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 977 | `0x50dbd8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x50dbd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x50dbd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x50dbd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x50dbd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x50dbd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x50dbd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x50dbd8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x50dbd8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x50dbd8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x50dbd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x50dbd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x50dbd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x50dbd8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x50dbe4` | **PIECE** | `(unique, 0x10000683, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1004 | `0x50dbe8` | **CALL** | `` | `(ram, 0x31e3f0, 8), (unique, 0x10000683, 4)` | Direct function call |
| 1005 | `0x50dbe8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x50dbe8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x50dbe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x50dbe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x50dbe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x50dbe8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x50dbe8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x50dbe8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x50dbe8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x50dbe8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x50dbe8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x50dbe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x50dbe8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x50dbe8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x50dbec` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 1032 | `0x50dbf8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1033 | `0x50dbf8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x50dbf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x50dbf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x50dbf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x50dbf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x50dbf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x50dbf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x50dbf8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x50dbf8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x50dbf8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x50dbf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x50dbf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x50dbf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x50dbf8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x50dc04` | **PIECE** | `(unique, 0x10000687, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1060 | `0x50dc08` | **CALL** | `` | `(ram, 0x32d820, 8), (unique, 0x10000687, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 1061 | `0x50dc08` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x50dc08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x50dc08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x50dc08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x50dc08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x50dc08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x50dc08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x50dc08` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x50dc08` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x50dc08` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x50dc08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x50dc08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x50dc08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x50dc08` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x50dc0c` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 1088 | `0x50dc18` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1089 | `0x50dc18` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x50dc18` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x50dc18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x50dc18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x50dc18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x50dc18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x50dc18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x50dc18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x50dc18` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x50dc18` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x50dc18` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x50dc18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x50dc18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x50dc18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x50dc18` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x50dc30` | **PIECE** | `(unique, 0x1000068b, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1117 | `0x50dc30` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 1118 | `0x50dc30` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1119 | `0x50dc30` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001258, 4)` | Direct copy/assignment of a value |
| 1120 | `0x50dc30` | **COPY** | `(register, 0x5002, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 1121 | `0x50dc30` | **COPY** | `(register, 0x5000, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 1122 | `0x50dc30` | **CAST** | `(unique, 0x10001258, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1123 | `0x50dc38` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000125c, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1124 | `0x50dc38` | **CBRANCH** | `` | `(ram, 0x50dc4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1125 | `0x50dc38` | **COPY** | `(unique, 0x10000fd8, 4)` | `(unique, 0x10001260, 4)` | Direct copy/assignment of a value |
| 1126 | `0x50dc38` | **CAST** | `(unique, 0x1000125c, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1127 | `0x50dc38` | **CAST** | `(unique, 0x10001260, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1128 | `0x50dc44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001264, 4), (unique, 0x10001268, 4)` | Direct function call |
| 1129 | `0x50dc44` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x50dc44` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x50dc44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x50dc44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x50dc44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x50dc44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x50dc44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x50dc44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x50dc44` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x50dc44` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x50dc44` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x50dc44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x50dc44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x50dc44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x50dc44` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x50dc44` | **CAST** | `(unique, 0x10001264, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| 1157 | `0x50dc44` | **CAST** | `(unique, 0x10001268, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1158 | `0x50dc4c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x50dc4c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000fd8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x50dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x50dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x50dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x50dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x50dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x50dc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x50dc4c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x50dc50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1187 | `0x50dc50` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x50dc50` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x50dc50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x50dc50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x50dc50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x50dc50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x50dc50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x50dc50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x50dc50` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x50dc50` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x50dc50` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x50dc50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x50dc50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x50dc50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x50dc50` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x50dc54` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1215 | `0x50dc54` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x50dc54` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x50dc54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x50dc54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x50dc54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x50dc54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x50dc54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x50dc54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x50dc54` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x50dc54` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x50dc54` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x50dc54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x50dc54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x50dc54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x50dc54` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x50dc5c` | **INT_ADD** | `(register, 0x4018, 4)` | `(unique, 0x10000555, 4), (const, 0x10, 4)` | Integer addition |
| 1243 | `0x50dc70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330800, 8), (const, 0x4, 8), (ram, 0xb001b8, 4), (VARIABLE, 0...` | Direct function call |
| 1244 | `0x50dc70` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1245 | `0x50dc70` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x50dc70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x50dc70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x50dc70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x50dc70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x50dc70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x50dc70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x50dc70` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x50dc70` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x50dc70` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x50dc70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x50dc70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x50dc70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x50dc70` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x50dc70` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1272 | `0x50dc74` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x50dc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x50dc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x50dc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x50dc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x50dc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x50dc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x50dc74` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1283 | `0x50dc74` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x10000f1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1284 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x50dc74` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x50dc74` | **INT_RIGHT** | `(unique, 0x10000f1c, 4)` | `(unique, 0x10001318, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1300 | `0x50dc74` | **CAST** | `(unique, 0x10001318, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1301 | `0x50dc78` | **BRANCH** | `` | `(ram, 0x50e63c, 1)` | Unconditional jump to target address |
| 1302 | `0x50dc84` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1303 | `0x50dc84` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x50dc84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x50dc84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x50dc84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x50dc84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x50dc84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x50dc84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x50dc84` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x50dc84` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x50dc84` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x50dc84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x50dc84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x50dc84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x50dc84` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x50dc90` | **PIECE** | `(unique, 0x1000068f, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1330 | `0x50dc94` | **CALL** | `` | `(ram, 0x32ce80, 8), (unique, 0x1000068f, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 1331 | `0x50dc94` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x50dc94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x50dc94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x50dc94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x50dc94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x50dc94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x50dc94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x50dc94` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x50dc94` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x50dc94` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x50dc94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x50dc94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x50dc94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x50dc94` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x50dc98` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 1358 | `0x50dca4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1359 | `0x50dca4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x50dca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x50dca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x50dca4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x50dca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x50dca4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x50dca4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x50dca4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x50dca4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x50dca4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x50dca4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x50dca4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x50dca4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x50dca4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x50dcc0` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x1000077b, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1386 | `0x50dcc0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001ac, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1387 | `0x50dcc0` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1388 | `0x50dcc0` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1389 | `0x50dcc0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x50dcc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x50dcc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x50dcc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x50dcc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x50dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x50dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x50dcc0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x50dcc0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x50dcc0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x50dcc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x50dcc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x50dcc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x50dcc0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x50dcc0` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x50dcc4` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 1417 | `0x50dcd0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1418 | `0x50dcd0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x50dcd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x50dcd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x50dcd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x50dcd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x50dcd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x50dcd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x50dcd0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x50dcd0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x50dcd0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x50dcd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x50dcd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x50dcd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x50dcd0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x50dce8` | **PIECE** | `(unique, 0x10000697, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1445 | `0x50dcf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000697, 4)` | P-code operation |
| 1446 | `0x50dcf8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1447 | `0x50dcfc` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x10000783, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1448 | `0x50dcfc` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1449 | `0x50dcfc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x50dcfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x50dcfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x50dcfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x50dcfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x50dcfc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x50dcfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x50dcfc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x50dcfc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x50dcfc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x50dcfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x50dcfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x50dcfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x50dcfc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x50dcfc` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x50dd04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1477 | `0x50dd04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x50dd08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1479 | `0x50dd0c` | **CBRANCH** | `` | `(ram, 0x50e5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x50dd10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1481 | `0x50dd10` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1482 | `0x50dd1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1483 | `0x50dd20` | **COPY** | `(ram, 0xaff3c1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1484 | `0x50dd24` | **BRANCH** | `` | `(ram, 0x50e64c, 1)` | Unconditional jump to target address |
| 1485 | `0x50dd30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a00, 8), (unique, 0x1000078b, 8)` | Direct function call |
| 1486 | `0x50dd30` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x50dd30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x50dd30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x50dd30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x50dd30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x50dd30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x50dd30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x50dd30` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x50dd30` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x50dd30` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x50dd30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x50dd30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x50dd30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x50dd30` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x50dd30` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x50dd34` | **BRANCH** | `` | `(ram, 0x50e45c, 1)` | Unconditional jump to target address |
| 1514 | `0x50dd40` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1515 | `0x50dd40` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x50dd40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x50dd40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x50dd40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x50dd40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x50dd40` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x50dd40` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x50dd40` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x50dd40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x50dd40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x50dd40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x50dd40` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x50dd40` | **COPY** | `(unique, 0x10000f68, 4)` | `(unique, 0x10001238, 4)` | Direct copy/assignment of a value |
| 1540 | `0x50dd40` | **COPY** | `(unique, 0x10000f74, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1541 | `0x50dd40` | **COPY** | `(unique, 0x10000f80, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1542 | `0x50dd40` | **CAST** | `(unique, 0x10001238, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1543 | `0x50dd58` | **PIECE** | `(unique, 0x1000123c, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1544 | `0x50dd58` | **CAST** | `(unique, 0x1000069b, 4)` | `(unique, 0x1000123c, 4)` | Type cast without changing bit representation |
| 1545 | `0x50dd64` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001240, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1546 | `0x50dd64` | **CBRANCH** | `` | `(ram, 0x50dd74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x50dd64` | **COPY** | `(unique, 0x10000fdc, 4)` | `(unique, 0x10001244, 4)` | Direct copy/assignment of a value |
| 1548 | `0x50dd64` | **CAST** | `(unique, 0x10001240, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1549 | `0x50dd64` | **CAST** | `(unique, 0x10001244, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1550 | `0x50dd70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x1000069b, 4), (unique, 0x10001248, 4)` | Direct function call |
| 1551 | `0x50dd70` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x50dd70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x50dd70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x50dd70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x50dd70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x50dd70` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x50dd70` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x50dd70` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x50dd70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x50dd70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x50dd70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x50dd70` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x50dd70` | **CAST** | `(unique, 0x10001248, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1576 | `0x50dd74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fdc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x50dd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x50dd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x50dd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x50dd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x50dd74` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x50dd78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x50dd84` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1603 | `0x50dd84` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000f68, 4)` | Direct copy/assignment of a value |
| 1604 | `0x50dd84` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000069b, 4)` | Direct copy/assignment of a value |
| 1605 | `0x50dd88` | **CALL** | `` | `(ram, 0x31a3d0, 8), (unique, 0x1000124c, 8), (unique, 0x10001254, 4),...` | Direct function call |
| 1606 | `0x50dd88` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x50dd88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x50dd88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x50dd88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x50dd88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x50dd88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x50dd88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x50dd88` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x50dd88` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x50dd88` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x50dd88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x50dd88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x50dd88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x50dd88` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x50dd88` | **CAST** | `(unique, 0x1000124c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1633 | `0x50dd88` | **CAST** | `(unique, 0x10001254, 4)` | `(unique, 0x10000f74, 4)` | Type cast without changing bit representation |
| 1634 | `0x50dd8c` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 1635 | `0x50dd98` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1636 | `0x50dd98` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x50dd98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x50dd98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x50dd98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x50dd98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x50dd98` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x50dd98` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x50dd98` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x50dd98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x50dd98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x50dd98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x50dd98` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x50dd98` | **COPY** | `(unique, 0x10000f6c, 4)` | `(unique, 0x10001218, 4)` | Direct copy/assignment of a value |
| 1661 | `0x50dd98` | **COPY** | `(unique, 0x10000f78, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1662 | `0x50dd98` | **COPY** | `(unique, 0x10000f84, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1663 | `0x50dd98` | **CAST** | `(unique, 0x10001218, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1664 | `0x50ddb0` | **PIECE** | `(unique, 0x1000121c, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1665 | `0x50ddb0` | **CAST** | `(unique, 0x1000069f, 4)` | `(unique, 0x1000121c, 4)` | Type cast without changing bit representation |
| 1666 | `0x50ddbc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001220, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1667 | `0x50ddbc` | **CBRANCH** | `` | `(ram, 0x50ddcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1668 | `0x50ddbc` | **COPY** | `(unique, 0x10000fe0, 4)` | `(unique, 0x10001224, 4)` | Direct copy/assignment of a value |
| 1669 | `0x50ddbc` | **CAST** | `(unique, 0x10001220, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1670 | `0x50ddbc` | **CAST** | `(unique, 0x10001224, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1671 | `0x50ddc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x1000069f, 4), (unique, 0x10001228, 4)` | Direct function call |
| 1672 | `0x50ddc8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x50ddc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x50ddc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x50ddc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x50ddc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x50ddc8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x50ddc8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x50ddc8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x50ddc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x50ddc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x50ddc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x50ddc8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x50ddc8` | **CAST** | `(unique, 0x10001228, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1697 | `0x50ddcc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fe0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x50ddcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x50ddcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x50ddcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x50ddcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x50ddcc` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x50ddd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x50dddc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1724 | `0x50dddc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000f6c, 4)` | Direct copy/assignment of a value |
| 1725 | `0x50dddc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000069f, 4)` | Direct copy/assignment of a value |
| 1726 | `0x50dde0` | **CALL** | `` | `(ram, 0x31a480, 8), (unique, 0x1000122c, 8), (unique, 0x10001234, 4),...` | Direct function call |
| 1727 | `0x50dde0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x50dde0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x50dde0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x50dde0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x50dde0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x50dde0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x50dde0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x50dde0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x50dde0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x50dde0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x50dde0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x50dde0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x50dde0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x50dde0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x50dde0` | **CAST** | `(unique, 0x1000122c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1754 | `0x50dde0` | **CAST** | `(unique, 0x10001234, 4)` | `(unique, 0x10000f78, 4)` | Type cast without changing bit representation |
| 1755 | `0x50dde4` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 1756 | `0x50ddf0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1757 | `0x50ddf0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x50ddf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x50ddf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x50ddf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x50ddf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x50ddf0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x50ddf0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x50ddf0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x50ddf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x50ddf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x50ddf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x50ddf0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x50ddf0` | **COPY** | `(unique, 0x10000f70, 4)` | `(unique, 0x100011f8, 4)` | Direct copy/assignment of a value |
| 1782 | `0x50ddf0` | **COPY** | `(unique, 0x10000f7c, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1783 | `0x50ddf0` | **CAST** | `(unique, 0x100011f8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1784 | `0x50de08` | **PIECE** | `(unique, 0x100011fc, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1785 | `0x50de08` | **CAST** | `(unique, 0x100006a3, 4)` | `(unique, 0x100011fc, 4)` | Type cast without changing bit representation |
| 1786 | `0x50de14` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001200, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1787 | `0x50de14` | **CBRANCH** | `` | `(ram, 0x50de24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x50de14` | **COPY** | `(unique, 0x10000fe4, 4)` | `(unique, 0x10001204, 4)` | Direct copy/assignment of a value |
| 1789 | `0x50de14` | **CAST** | `(unique, 0x10001200, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1790 | `0x50de14` | **CAST** | `(unique, 0x10001204, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1791 | `0x50de20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100006a3, 4), (unique, 0x10001208, 4)` | Direct function call |
| 1792 | `0x50de20` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x50de20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x50de20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x50de20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x50de20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x50de20` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x50de20` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x50de20` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x50de20` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x50de20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x50de20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x50de20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x50de20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x50de20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x50de20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x50de20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x50de20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x50de20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x50de20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x50de20` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x50de20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x50de20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x50de20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x50de20` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x50de20` | **CAST** | `(unique, 0x10001208, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1817 | `0x50de24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fe4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x50de24` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x50de24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x50de24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x50de24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x50de24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x50de24` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x50de28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x50de30` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1844 | `0x50de30` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000f70, 4)` | Direct copy/assignment of a value |
| 1845 | `0x50de30` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100006a3, 4)` | Direct copy/assignment of a value |
| 1846 | `0x50de34` | **CALL** | `` | `(ram, 0x32e300, 8), (unique, 0x1000120c, 8), (unique, 0x10001214, 4)` | Direct function call |
| 1847 | `0x50de34` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x50de34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x50de34` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x50de34` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x50de34` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x50de34` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x50de34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x50de34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x50de34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x50de34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x50de34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x50de34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x50de34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x50de34` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x50de34` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x50de34` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x50de34` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x50de34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x50de34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x50de34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x50de34` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x50de34` | **CAST** | `(unique, 0x1000120c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1874 | `0x50de34` | **CAST** | `(unique, 0x10001214, 4)` | `(unique, 0x10000f7c, 4)` | Type cast without changing bit representation |
| 1875 | `0x50de38` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 1876 | `0x50de44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0xa, 2)` | Direct function call |
| 1877 | `0x50de44` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x50de44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x50de44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x50de44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x50de44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x50de44` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x50de44` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x50de44` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x50de44` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x50de44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x50de44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x50de44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x50de44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x50de44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x50de44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x50de44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x50de44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x50de44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x50de44` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x50de44` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x50de44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x50de44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x50de44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x50de44` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x50de44` | **COPY** | `(unique, 0x10000f88, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1902 | `0x50de58` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x100011cc, 4)` | Direct copy/assignment of a value |
| 1903 | `0x50de58` | **CAST** | `(unique, 0x100011cc, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1904 | `0x50de5c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100011d0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1905 | `0x50de5c` | **CAST** | `(unique, 0x100011d0, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1906 | `0x50de60` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1907 | `0x50de60` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100011d4, 4)` | Direct copy/assignment of a value |
| 1908 | `0x50de60` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100011d8, 4)` | Direct copy/assignment of a value |
| 1909 | `0x50de60` | **CAST** | `(unique, 0x100011d4, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1910 | `0x50de60` | **CAST** | `(unique, 0x100011d8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1911 | `0x50de68` | **CBRANCH** | `` | `(ram, 0x50e690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1912 | `0x50de70` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1913 | `0x50de74` | **BRANCH** | `` | `(ram, 0x50e6b0, 1)` | Unconditional jump to target address |
| 1914 | `0x50de74` | **COPY** | `(unique, 0x1000102c, 4)` | `(unique, 0x100011ec, 4)` | Direct copy/assignment of a value |
| 1915 | `0x50de74` | **CAST** | `(unique, 0x100011ec, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1916 | `0x50de80` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1917 | `0x50de80` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x50de80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x50de80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x50de80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x50de80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x50de80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x50de80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x50de80` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x50de80` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x50de80` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x50de80` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x50de80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x50de80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x50de80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x50de80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x50de80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x50de80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x50de80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x50de80` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x50de80` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x50de80` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x50de80` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x50de80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x50de80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x50de80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x50de80` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x50de98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 1944 | `0x50de98` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x50de9c` | **PIECE** | `(unique, 0x100006a7, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1946 | `0x50dea4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006a7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1947 | `0x50dea4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1948 | `0x50dea4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1949 | `0x50dea8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1950 | `0x50deac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1951 | `0x50deac` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x50deac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bbf, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x50deb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000569, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1954 | `0x50deb0` | **CBRANCH** | `` | `(ram, 0x50e5d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1955 | `0x50deb0` | **INT_AND** | `(unique, 0x10000569, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1956 | `0x50deb4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1957 | `0x50deb8` | **BRANCH** | `` | `(ram, 0x50e5dc, 1)` | Unconditional jump to target address |
| 1958 | `0x50dec4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1959 | `0x50dec4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x50dec4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x50dec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x50dec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x50dec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x50dec4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x50dec4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x50dec4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x50dec4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x50dec4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x50dec4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x50dec4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x50dec4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x50dec4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x50dee8` | **PIECE** | `(unique, 0x100006ab, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1986 | `0x50deec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000853, 8)` | Load value from memory address |
| 1987 | `0x50deec` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x50def8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006ab, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1989 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1990 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1991 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1992 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1993 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1994 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1995 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1996 | `0x50def8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1997 | `0x50df04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000113c, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 1998 | `0x50df04` | **CAST** | `(unique, 0x1000113c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1999 | `0x50df08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10001140, 4)` | Floating-point less-than-or-equal |
| 2000 | `0x50df08` | **CAST** | `(unique, 0x10001140, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2001 | `0x50df0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2002 | `0x50df0c` | **PTRADD** | `(unique, 0x10000bd7, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2003 | `0x50df0c` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000bd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x50df0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bdf, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2005 | `0x50df10` | **CBRANCH** | `` | `(ram, 0x50df14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2006 | `0x50df10` | **COPY** | `(unique, 0x10000fe8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2007 | `0x50df10` | **COPY** | `(unique, 0x10000fec, 4)` | `(unique, 0x10001144, 4)` | Direct copy/assignment of a value |
| 2008 | `0x50df10` | **CAST** | `(unique, 0x10001144, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2009 | `0x50df14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 2010 | `0x50df14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fe8, 4), (unique, 0x10000fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x50df1c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point less-than-or-equal |
| 2012 | `0x50df1c` | **CBRANCH** | `` | `(ram, 0x50df20, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2013 | `0x50df1c` | **COPY** | `(unique, 0x10000ff0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2014 | `0x50df1c` | **COPY** | `(unique, 0x10000ff4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2015 | `0x50df20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000056a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2016 | `0x50df20` | **CBRANCH** | `` | `(ram, 0x50df34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2017 | `0x50df20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ff0, 4), (unique, 0x10000ff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x50df20` | **INT_AND** | `(unique, 0x1000056a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2019 | `0x50df2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001148, 8)` | Load value from memory address |
| 2020 | `0x50df2c` | **PTRADD** | `(unique, 0x10000bf7, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2021 | `0x50df2c` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000bf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x50df2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bff, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2023 | `0x50df2c` | **CAST** | `(unique, 0x10001148, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2024 | `0x50df30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2025 | `0x50df30` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2026 | `0x50df50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001150, 8)` | Load value from memory address |
| 2027 | `0x50df50` | **PTRADD** | `(unique, 0x10000c3f, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2028 | `0x50df50` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000c3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x50df50` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000c47, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2030 | `0x50df50` | **CAST** | `(unique, 0x10001150, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2031 | `0x50df54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2032 | `0x50df58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2033 | `0x50df5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001158, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2034 | `0x50df5c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x50df5c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x50df5c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x50df5c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x50df5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x50df5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x50df5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x50df5c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x50df5c` | **PTRADD** | `(unique, 0x10000c57, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2055 | `0x50df5c` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000c57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x50df5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5f, 8), (const, 0x6c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x50df5c` | **CAST** | `(unique, 0x10001158, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2058 | `0x50df60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001160, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2059 | `0x50df60` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x50df60` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x50df60` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x50df60` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x50df60` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x50df60` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x50df60` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x50df60` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x50df60` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x50df60` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x50df60` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x50df60` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x50df60` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x50df60` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x50df60` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x50df60` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x50df60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x50df60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x50df60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x50df60` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x50df60` | **PTRADD** | `(unique, 0x10000c6f, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2080 | `0x50df60` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x10000c6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x50df60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c77, 8), (const, 0x6c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2082 | `0x50df60` | **CAST** | `(unique, 0x10001160, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2083 | `0x50df64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2084 | `0x50df64` | **CBRANCH** | `` | `(ram, 0x50e734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x50df68` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 2086 | `0x50df68` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x50df68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x50df68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x50df68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x50df68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x50df68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x50df68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x50df68` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x50df68` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x50df68` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x50df68` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x50df68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x50df68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x50df68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x50df68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x50df68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x50df68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x50df68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x50df68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x50df68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x50df68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x50df68` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x50df68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x50df68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x50df68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x50df68` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x50df6c` | **BRANCH** | `` | `(ram, 0x50e740, 1)` | Unconditional jump to target address |
| 2113 | `0x50df78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2114 | `0x50df78` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x50df78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x50df78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x50df78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x50df78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x50df78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x50df78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x50df78` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x50df78` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x50df78` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x50df78` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x50df78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x50df78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x50df78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x50df78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x50df78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x50df78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x50df78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x50df78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x50df78` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x50df78` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x50df78` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x50df78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x50df78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x50df78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x50df78` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x50df84` | **PIECE** | `(unique, 0x100006af, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2141 | `0x50df88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (ram, 0xb001ae, 2)` | Signed integer less-than (<) |
| 2142 | `0x50df88` | **CBRANCH** | `` | `(ram, 0x50e05c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2143 | `0x50df94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006af, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2144 | `0x50df94` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2145 | `0x50df9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2146 | `0x50df9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2147 | `0x50dfa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2148 | `0x50dfa0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2149 | `0x50dfa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer equality comparison (==) |
| 2150 | `0x50dfa4` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2151 | `0x50dfa4` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2152 | `0x50dfa8` | **CBRANCH** | `` | `(ram, 0x50e05c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x50dfac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000863, 8)` | Load value from memory address |
| 2154 | `0x50dfac` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x50dfb0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 2156 | `0x50dfb4` | **BRANCH** | `` | `(ram, 0x50e048, 1)` | Unconditional jump to target address |
| 2157 | `0x50dfc0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2158 | `0x50dfc0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x50dfc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x50dfc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x50dfc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x50dfc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x50dfc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x50dfc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x50dfc0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x50dfc0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x50dfc0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x50dfc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x50dfc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x50dfc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x50dfc0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x50dfcc` | **PIECE** | `(unique, 0x100006b3, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2185 | `0x50dfd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2186 | `0x50dfd0` | **CBRANCH** | `` | `(ram, 0x50e468, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2187 | `0x50dfdc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006b3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2188 | `0x50dfdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2189 | `0x50dfdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2190 | `0x50dfe4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2191 | `0x50dfe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x50dfe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2193 | `0x50dfe8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2194 | `0x50dfec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 2195 | `0x50dfec` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2196 | `0x50dfec` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2197 | `0x50dff0` | **CBRANCH** | `` | `(ram, 0x50e468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2198 | `0x50dff4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000873, 8)` | Load value from memory address |
| 2199 | `0x50dff4` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x50dffc` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2201 | `0x50e000` | **BRANCH** | `` | `(ram, 0x50e46c, 1)` | Unconditional jump to target address |
| 2202 | `0x50e00c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2203 | `0x50e00c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x50e00c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x50e00c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x50e00c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x50e00c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x50e00c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x50e00c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x50e00c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x50e00c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x50e00c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x50e00c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x50e00c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x50e00c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x50e00c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x50e018` | **PIECE** | `(unique, 0x100006b7, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2230 | `0x50e01c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2231 | `0x50e01c` | **CBRANCH** | `` | `(ram, 0x50e05c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2232 | `0x50e028` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006b7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2233 | `0x50e028` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2234 | `0x50e030` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2235 | `0x50e030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x50e034` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x50e034` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2238 | `0x50e038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 2239 | `0x50e038` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2240 | `0x50e038` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2241 | `0x50e03c` | **CBRANCH** | `` | `(ram, 0x50e05c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2242 | `0x50e040` | **LOAD** | `(unique, 0x100010d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000883, 8)` | Load value from memory address |
| 2243 | `0x50e040` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2244 | `0x50e040` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100010d0, 8)` | Type cast without changing bit representation |
| 2245 | `0x50e044` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x220, 8)` | Direct copy/assignment of a value |
| 2246 | `0x50e048` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 2247 | `0x50e048` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x50e048` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x50e048` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x50e048` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x50e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x50e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x50e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x50e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x50e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x50e048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x50e048` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x50e048` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x50e048` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000c8f, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2278 | `0x50e04c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000111c, 8)` | Load value from memory address |
| 2279 | `0x50e04c` | **PTRADD** | `(unique, 0x10000c9f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2280 | `0x50e04c` | **CAST** | `(unique, 0x1000111c, 8)` | `(unique, 0x10000c9f, 8)` | Type cast without changing bit representation |
| 2281 | `0x50e054` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001134, 8)` | Load value from memory address |
| 2282 | `0x50e054` | **PTRADD** | `(unique, 0x10000caf, 8)` | `(unique, 0x1000061a, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2283 | `0x50e054` | **CAST** | `(unique, 0x10001134, 8)` | `(unique, 0x10000caf, 8)` | Type cast without changing bit representation |
| 2284 | `0x50e058` | **BRANCH** | `` | `(ram, 0x50e5f8, 1)` | Unconditional jump to target address |
| 2285 | `0x50e05c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2286 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x50e05c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x50e05c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x50e05c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x50e05c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x50e05c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x50e05c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x50e05c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x50e064` | **INT_EQUAL** | `(unique, 0x10000622, 1)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2313 | `0x50e064` | **CBRANCH** | `` | `(ram, 0x50e054, 1), (unique, 0x10000622, 1)` | Conditional branch based on boolean condition |
| 2314 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x1000061a, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x10000623, 8)` | `(unique, 0x10001030, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x1000062b, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x10000633, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x1000063b, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x10000643, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x10000647, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x1000064f, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x50e064` | **MULTIEQUAL** | `(unique, 0x10000653, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x50e064` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x50e064` | **COPY** | `(unique, 0x10001030, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 2343 | `0x50e068` | **INT_ADD** | `(unique, 0x10001124, 8)` | `(unique, 0x10000623, 8), (const, 0x10, 8)` | Integer addition |
| 2344 | `0x50e068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2345 | `0x50e068` | **INT_ADD** | `(unique, 0x1000112c, 8)` | `(unique, 0x10000623, 8), (const, 0x14, 8)` | Integer addition |
| 2346 | `0x50e068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2347 | `0x50e068` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001124, 8)` | Type cast without changing bit representation |
| 2348 | `0x50e068` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000112c, 8)` | Type cast without changing bit representation |
| 2349 | `0x50e06c` | **BRANCH** | `` | `(ram, 0x50e5f0, 1)` | Unconditional jump to target address |
| 2350 | `0x50e078` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2351 | `0x50e078` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x50e078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x50e078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x50e078` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x50e078` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x50e078` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x50e078` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x50e078` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x50e078` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x50e078` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x50e078` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x50e078` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x50e078` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x50e078` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x50e078` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x50e078` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x50e078` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x50e078` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x50e078` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x50e078` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x50e078` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x50e078` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x50e078` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x50e078` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x50e078` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x50e078` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x50e084` | **PIECE** | `(unique, 0x100006bb, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2378 | `0x50e088` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2379 | `0x50e088` | **CBRANCH** | `` | `(ram, 0x50e4c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2380 | `0x50e094` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006bb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2381 | `0x50e094` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2382 | `0x50e094` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2383 | `0x50e09c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2384 | `0x50e09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2385 | `0x50e0a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2386 | `0x50e0a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2387 | `0x50e0a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 2388 | `0x50e0a4` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2389 | `0x50e0a4` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2390 | `0x50e0a8` | **CBRANCH** | `` | `(ram, 0x50e4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2391 | `0x50e0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000893, 8)` | Load value from memory address |
| 2392 | `0x50e0ac` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x50e0b4` | **PTRADD** | `(unique, 0x100010ac, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2394 | `0x50e0b4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100010ac, 8)` | Type cast without changing bit representation |
| 2395 | `0x50e0b8` | **BRANCH** | `` | `(ram, 0x50e4cc, 1)` | Unconditional jump to target address |
| 2396 | `0x50e0c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2397 | `0x50e0c4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x50e0c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x50e0c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x50e0c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x50e0c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x50e0c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x50e0c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x50e0c4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x50e0c4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x50e0c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x50e0c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x50e0c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x50e0c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x50e0c4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x50e0d0` | **PIECE** | `(unique, 0x100006bf, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2424 | `0x50e0d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2425 | `0x50e0d4` | **CBRANCH** | `` | `(ram, 0x50e530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2426 | `0x50e0e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006bf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2427 | `0x50e0e0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2428 | `0x50e0e0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2429 | `0x50e0e8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2430 | `0x50e0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x50e0ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2432 | `0x50e0ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2433 | `0x50e0f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 2434 | `0x50e0f0` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2435 | `0x50e0f0` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2436 | `0x50e0f4` | **CBRANCH** | `` | `(ram, 0x50e530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2437 | `0x50e0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a3, 8)` | Load value from memory address |
| 2438 | `0x50e0f8` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2439 | `0x50e100` | **PTRADD** | `(unique, 0x10001088, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2440 | `0x50e100` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001088, 8)` | Type cast without changing bit representation |
| 2441 | `0x50e108` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2442 | `0x50e108` | **CBRANCH** | `` | `(ram, 0x50e53c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2443 | `0x50e118` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2444 | `0x50e118` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x50e118` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x50e118` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x50e118` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x50e118` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x50e118` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x50e118` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x50e118` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x50e118` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x50e118` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x50e118` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x50e118` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x50e118` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x50e118` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x50e118` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x50e118` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x50e118` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x50e118` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x50e118` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x50e118` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x50e118` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x50e118` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x50e118` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x50e118` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x50e118` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x50e118` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x50e124` | **PIECE** | `(unique, 0x100006c3, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2471 | `0x50e128` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2472 | `0x50e128` | **CBRANCH** | `` | `(ram, 0x50e578, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2473 | `0x50e134` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006c3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2474 | `0x50e134` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2475 | `0x50e134` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2476 | `0x50e13c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2477 | `0x50e13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x50e140` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2479 | `0x50e140` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2480 | `0x50e144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 2481 | `0x50e144` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2482 | `0x50e144` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2483 | `0x50e148` | **CBRANCH** | `` | `(ram, 0x50e578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x50e14c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b3, 8)` | Load value from memory address |
| 2485 | `0x50e14c` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x50e154` | **PTRADD** | `(unique, 0x10001080, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2487 | `0x50e154` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001080, 8)` | Type cast without changing bit representation |
| 2488 | `0x50e158` | **BRANCH** | `` | `(ram, 0x50e57c, 1)` | Unconditional jump to target address |
| 2489 | `0x50e15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2490 | `0x50e15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x50e160` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2492 | `0x50e164` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2493 | `0x50e168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2494 | `0x50e168` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x50e168` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x50e168` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x50e168` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x50e168` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x50e168` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x50e168` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x50e168` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x50e168` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x50e168` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x50e168` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x50e168` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x50e168` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x50e168` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x50e168` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x50e168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x50e168` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x50e168` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x50e168` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x50e168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2514 | `0x50e16c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2515 | `0x50e16c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001078, 8)` | Load value from memory address |
| 2516 | `0x50e16c` | **CAST** | `(unique, 0x10001078, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2517 | `0x50e170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2518 | `0x50e174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2519 | `0x50e174` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x50e174` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x50e174` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x50e174` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x50e174` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x50e174` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x50e174` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x50e174` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x50e174` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x50e174` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x50e174` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x50e174` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x50e174` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x50e174` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x50e174` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x50e174` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x50e174` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x50e174` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x50e174` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x50e174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x50e180` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 2540 | `0x50e184` | **BRANCH** | `` | `(ram, 0x50e64c, 1)` | Unconditional jump to target address |
| 2541 | `0x50e190` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2542 | `0x50e190` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x50e190` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x50e190` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x50e190` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x50e190` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x50e190` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x50e190` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x50e190` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x50e190` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x50e190` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x50e190` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x50e190` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x50e190` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x50e190` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x50e190` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x50e190` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x50e190` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x50e190` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x50e190` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x50e190` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x50e190` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x50e190` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x50e190` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x50e190` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x50e190` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x50e190` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x50e1ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d3, 8)` | Load value from memory address |
| 2569 | `0x50e1ac` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2570 | `0x50e1b0` | **PIECE** | `(unique, 0x100006c7, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2571 | `0x50e1b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006c7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2572 | `0x50e1bc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2573 | `0x50e1c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001070, 8)` | Load value from memory address |
| 2574 | `0x50e1c0` | **PTRADD** | `(unique, 0x10000cdf, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2575 | `0x50e1c0` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000cdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x50e1c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce7, 8), (const, 0x6ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2577 | `0x50e1c0` | **CAST** | `(unique, 0x10001070, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2578 | `0x50e1c4` | **BRANCH** | `` | `(ram, 0x50e204, 1)` | Unconditional jump to target address |
| 2579 | `0x50e1d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2580 | `0x50e1d0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x50e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x50e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x50e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x50e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x50e1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x50e1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x50e1d0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x50e1d0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x50e1d0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x50e1d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x50e1d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x50e1d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x50e1d0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x50e1ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008db, 8)` | Load value from memory address |
| 2607 | `0x50e1ec` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x50e1f0` | **PIECE** | `(unique, 0x100006cb, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2609 | `0x50e1f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100006cb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2610 | `0x50e1fc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2611 | `0x50e200` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001068, 8)` | Load value from memory address |
| 2612 | `0x50e200` | **PTRADD** | `(unique, 0x10000cff, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2613 | `0x50e200` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000cff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x50e200` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d07, 8), (const, 0x634, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2615 | `0x50e200` | **CAST** | `(unique, 0x10001068, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2616 | `0x50e204` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 2617 | `0x50e204` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x50e204` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x50e204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x50e204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x50e204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x50e204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x50e204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x50e204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x50e204` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x50e20c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2645 | `0x50e210` | **BRANCH** | `` | `(ram, 0x50e5a8, 1)` | Unconditional jump to target address |
| 2646 | `0x50e21c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2647 | `0x50e21c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x50e21c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x50e21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x50e21c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x50e21c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x50e21c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x50e21c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x50e21c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x50e21c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x50e21c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x50e21c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x50e21c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x50e21c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x50e21c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x50e224` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2674 | `0x50e224` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x50e224` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x50e224` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x50e224` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x50e224` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x50e224` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x50e224` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x50e224` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x50e224` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x50e224` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x50e224` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x50e224` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x50e224` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x50e224` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x50e224` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x50e224` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x50e224` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x50e224` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x50e224` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x50e224` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x50e224` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x50e224` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x50e224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x50e224` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x50e224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x50e224` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x50e228` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 2701 | `0x50e228` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x50e228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x50e228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x50e228` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x50e228` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x50e228` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x50e228` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x50e228` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x50e228` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x50e228` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x50e228` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x50e228` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x50e228` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x50e228` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x50e228` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x50e228` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x50e228` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x50e228` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x50e228` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x50e228` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x50e228` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x50e228` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x50e228` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x50e228` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x50e228` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x50e228` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x50e238` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2728 | `0x50e240` | **PIECE** | `(unique, 0x100006cf, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2729 | `0x50e244` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2730 | `0x50e248` | **BRANCH** | `` | `(ram, 0x50e2b0, 1)` | Unconditional jump to target address |
| 2731 | `0x50e254` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2732 | `0x50e254` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x50e254` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x50e254` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x50e254` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x50e254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x50e254` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x50e254` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x50e254` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x50e254` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x50e254` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x50e254` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x50e254` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x50e254` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x50e254` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x50e254` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x50e254` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x50e254` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x50e254` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x50e254` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x50e254` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x50e254` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x50e254` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x50e254` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x50e254` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x50e254` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x50e254` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x50e25c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2759 | `0x50e25c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x50e25c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x50e25c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x50e25c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x50e25c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x50e25c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x50e25c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x50e25c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x50e25c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x50e25c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x50e25c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x50e25c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x50e25c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x50e25c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x50e260` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 2786 | `0x50e260` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x50e260` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x50e260` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x50e260` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x50e260` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x50e260` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x50e260` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x50e260` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x50e260` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x50e260` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x50e260` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x50e260` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x50e260` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x50e260` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x50e260` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x50e260` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x50e260` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x50e260` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x50e260` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x50e260` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x50e260` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x50e260` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x50e260` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x50e260` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x50e260` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x50e260` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x50e270` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2813 | `0x50e274` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2814 | `0x50e278` | **BRANCH** | `` | `(ram, 0x50e2a8, 1)` | Unconditional jump to target address |
| 2815 | `0x50e284` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2816 | `0x50e284` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x50e284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x50e284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x50e284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x50e284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x50e284` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x50e284` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x50e284` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x50e284` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x50e284` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x50e284` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x50e284` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x50e284` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x50e284` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x50e284` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x50e284` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x50e284` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x50e284` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x50e284` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x50e284` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x50e284` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x50e284` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x50e284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x50e284` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x50e284` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x50e284` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x50e28c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2843 | `0x50e28c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x50e28c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x50e28c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x50e28c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x50e28c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x50e28c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x50e28c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x50e28c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x50e28c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x50e28c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x50e28c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x50e28c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x50e28c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x50e28c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x50e290` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 2870 | `0x50e290` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x50e290` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x50e290` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x50e290` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x50e290` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x50e290` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x50e290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x50e290` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x50e290` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x50e290` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x50e290` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x50e290` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x50e290` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x50e290` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x50e290` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x50e290` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x50e290` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x50e290` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x50e290` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x50e290` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x50e290` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x50e290` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x50e290` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x50e290` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x50e290` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x50e290` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x50e2a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2897 | `0x50e2a4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 2898 | `0x50e2a8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x50e2a8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x50e2a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x50e2a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x50e2a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x50e2a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x50e2a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x50e2a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x50e2a8` | **PIECE** | `(unique, 0x100006d3, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2910 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x50e2a8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x50e2b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cde0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 2928 | `0x50e2b0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100006d3, 4), (unique, 0x100006cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x50e2b0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x50e2b0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x50e2b0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x50e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x50e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x50e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x50e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x50e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x50e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x50e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x50e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x50e2b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x50e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x50e2b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x50e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x50e2b0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x50e2b0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x50e2b0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x50e2b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x50e2b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x50e2b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x50e2b0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x50e2b0` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x50e2b0` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x50e2b4` | **BRANCH** | `` | `(ram, 0x50e320, 1)` | Unconditional jump to target address |
| 2985 | `0x50e2c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2986 | `0x50e2c0` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x50e2c0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x50e2c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x50e2c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x50e2c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x50e2c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x50e2c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x50e2c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x50e2c0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x50e2c0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x50e2c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x50e2c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x50e2c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x50e2c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x50e2c0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x50e2d8` | **PIECE** | `(unique, 0x100006d7, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3014 | `0x50e2d8` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 3015 | `0x50e2d8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3016 | `0x50e2d8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001050, 4)` | Direct copy/assignment of a value |
| 3017 | `0x50e2d8` | **COPY** | `(register, 0x5002, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 3018 | `0x50e2d8` | **COPY** | `(register, 0x5000, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 3019 | `0x50e2d8` | **CAST** | `(unique, 0x10001050, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3020 | `0x50e2e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001054, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 3021 | `0x50e2e0` | **CBRANCH** | `` | `(ram, 0x50e2f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3022 | `0x50e2e0` | **COPY** | `(unique, 0x10000ff8, 4)` | `(unique, 0x10001058, 4)` | Direct copy/assignment of a value |
| 3023 | `0x50e2e0` | **CAST** | `(unique, 0x10001054, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3024 | `0x50e2e0` | **CAST** | `(unique, 0x10001058, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3025 | `0x50e2ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x1000105c, 4), (unique, 0x10001060, 4)` | Direct function call |
| 3026 | `0x50e2ec` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x50e2ec` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x50e2ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x50e2ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x50e2ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x50e2ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x50e2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x50e2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x50e2ec` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x50e2ec` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x50e2ec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x50e2ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x50e2ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x50e2ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x50e2ec` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x50e2ec` | **CAST** | `(unique, 0x1000105c, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| 3054 | `0x50e2ec` | **CAST** | `(unique, 0x10001060, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3055 | `0x50e2f4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x50e2f4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000ff8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x50e2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x50e2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x50e2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x50e2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x50e2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x50e2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x50e2f4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x50e2f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 3084 | `0x50e2f8` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x50e2f8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x50e2f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x50e2f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x50e2f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x50e2f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x50e2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x50e2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x50e2f8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x50e2f8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x50e2f8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x50e2f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x50e2f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x50e2f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x50e2f8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x50e2fc` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 3112 | `0x50e2fc` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x50e2fc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x50e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x50e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x50e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x50e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x50e2fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x50e2fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x50e2fc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x50e2fc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x50e2fc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x50e2fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x50e2fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x50e2fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x50e2fc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x50e300` | **INT_ADD** | `(register, 0x4018, 4)` | `(unique, 0x10000555, 4), (const, 0x10, 4)` | Integer addition |
| 3140 | `0x50e31c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330800, 8), (const, 0x4, 8), (const, 0x5, 4), (VARIABLE, 0x0,...` | Direct function call |
| 3141 | `0x50e31c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3142 | `0x50e31c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x50e31c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x50e31c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x50e31c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x50e31c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x50e31c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x50e31c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x50e31c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x50e31c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x50e31c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x50e31c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x50e31c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x50e31c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x50e31c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x50e31c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3169 | `0x50e320` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x50e320` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x50e320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x50e320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x50e320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x50e320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x50e320` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x50e320` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x50e320` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x50e328` | **CALL** | `` | `(ram, 0x32ce80, 8), (register, 0x4000, 4), (const, 0x3, 4)` | Direct function call |
| 3197 | `0x50e328` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x50e328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x50e328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x50e328` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x50e328` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x50e328` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x50e328` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x50e328` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x50e328` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x50e328` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x50e328` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x50e328` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x50e328` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x50e328` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x50e328` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x50e328` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x50e328` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x50e328` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x50e328` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x50e328` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x50e328` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x50e328` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x50e328` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x50e328` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x50e328` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x50e328` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x50e32c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3224 | `0x50e32c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x10000f20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3225 | `0x50e32c` | **INT_RIGHT** | `(unique, 0x10000f20, 4)` | `(unique, 0x10001064, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3226 | `0x50e32c` | **CAST** | `(unique, 0x10001064, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3227 | `0x50e330` | **BRANCH** | `` | `(ram, 0x50e63c, 1)` | Unconditional jump to target address |
| 3228 | `0x50e33c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3229 | `0x50e33c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x50e33c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x50e33c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x50e33c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x50e33c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x50e33c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x50e33c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x50e33c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x50e33c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x50e33c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x50e33c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x50e33c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x50e33c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x50e33c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x50e348` | **PIECE** | `(unique, 0x100006db, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3256 | `0x50e34c` | **CALL** | `` | `(ram, 0x31bcf0, 8), (unique, 0x100006db, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 3257 | `0x50e34c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x50e34c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x50e34c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x50e34c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x50e34c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x50e34c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x50e34c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x50e34c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x50e34c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x50e34c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x50e34c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x50e34c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x50e34c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x50e34c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x50e350` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 3284 | `0x50e35c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3285 | `0x50e35c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x50e35c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x50e35c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x50e35c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x50e35c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x50e35c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x50e35c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x50e35c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x50e35c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x50e35c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x50e35c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x50e35c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x50e36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3310 | `0x50e370` | **PIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff8a, 2), (stack, 0xffffffffffffff88, 2)` | Concatenate two values into a larger one |
| 3311 | `0x50e370` | **COPY** | `(stack, 0xffffffffffffff8a, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 3312 | `0x50e370` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 3313 | `0x50e374` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10001040, 4)` | Direct copy/assignment of a value |
| 3314 | `0x50e374` | **CAST** | `(unique, 0x10001040, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3315 | `0x50e378` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 3316 | `0x50e378` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10001044, 4)` | Direct copy/assignment of a value |
| 3317 | `0x50e378` | **CAST** | `(unique, 0x10001044, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3318 | `0x50e384` | **CALL** | `` | `(ram, 0x319d10, 8), (unique, 0x1000075b, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3319 | `0x50e384` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3320 | `0x50e384` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x50e384` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x50e384` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x50e384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x47c00, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x50e384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x50e384` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x50e384` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x50e384` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x50e384` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x50e384` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x50e384` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x50e384` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x50e384` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x50e384` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x50e384` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x50e384` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x50e384` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x50e384` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x50e384` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x50e384` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x50e384` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x50e384` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x50e384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x50e384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x50e384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x50e384` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x50e384` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3347 | `0x50e384` | **CAST** | `(unique, 0x10001048, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3348 | `0x50e388` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 3349 | `0x50e394` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3350 | `0x50e394` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x50e394` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x50e394` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x50e394` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x50e394` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x50e394` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x50e394` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x50e394` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x50e394` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x50e394` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x50e394` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x50e394` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x50e394` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x50e394` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x50e394` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x50e394` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x50e394` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x50e394` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x50e394` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x50e394` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x50e394` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x50e394` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x50e394` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x50e394` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x50e394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x50e394` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x50e398` | **BRANCH** | `` | `(ram, 0x50e63c, 1)` | Unconditional jump to target address |
| 3377 | `0x50e3a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3378 | `0x50e3a4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x50e3a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x50e3a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x50e3a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x50e3a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x50e3a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x50e3a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x50e3a4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x50e3a4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x50e3a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x50e3a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x50e3a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x50e3a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x50e3a4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x50e3a8` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 3405 | `0x50e3b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3406 | `0x50e3b4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x50e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x50e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x50e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x50e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x50e3b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x50e3b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x50e3b4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x50e3b4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x50e3b4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x50e3b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x50e3b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x50e3b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x50e3b4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x50e3c4` | **PIECE** | `(unique, 0x100006e3, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3433 | `0x50e3cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324c90, 8), (unique, 0x10000753, 8), (unique, 0x100006e3, 4)` | Direct function call |
| 3434 | `0x50e3cc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x50e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x50e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x50e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x50e3cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x50e3cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x50e3cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x50e3cc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x50e3cc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x50e3cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x50e3cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x50e3cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x50e3cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x50e3cc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x50e3cc` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(const, 0x0, 8), (const, 0xaf5ecc, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x50e3d0` | **BRANCH** | `` | `(ram, 0x50e45c, 1)` | Unconditional jump to target address |
| 3462 | `0x50e3d4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3463 | `0x50e3d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x50e3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 3465 | `0x50e3e4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100012d0, 8), (...` | Direct function call |
| 3466 | `0x50e3e4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x50e3e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x50e3e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x50e3e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x50e3e4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x50e3e4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x50e3e4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x50e3e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x50e3e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x50e3e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x50e3e4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x50e3e4` | **CAST** | `(unique, 0x100012d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3490 | `0x50e3e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3491 | `0x50e3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 3492 | `0x50e3f0` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3493 | `0x50e3f4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100012d8, 8), (unique, 0x100012e0, 8)` | Direct function call |
| 3494 | `0x50e3f4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x50e3f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x50e3f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x50e3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x50e3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x50e3f4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x50e3f4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x50e3f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x50e3f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x50e3f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x50e3f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x50e3f4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x50e3f4` | **CAST** | `(unique, 0x100012d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3519 | `0x50e3f4` | **CAST** | `(unique, 0x100012e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3520 | `0x50e3fc` | **CALL** | `` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 3521 | `0x50e3fc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x50e3fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x50e3fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x50e3fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x50e3fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x50e3fc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x50e3fc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x50e3fc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x50e3fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x50e3fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x50e3fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x50e3fc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x50e400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3546 | `0x50e400` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3547 | `0x50e400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3548 | `0x50e404` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000593, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3549 | `0x50e404` | **CBRANCH** | `` | `(ram, 0x50e428, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3550 | `0x50e404` | **INT_AND** | `(unique, 0x10000593, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3551 | `0x50e408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3552 | `0x50e408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3553 | `0x50e40c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3554 | `0x50e40c` | **CBRANCH** | `` | `(ram, 0x50e428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3555 | `0x50e410` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3556 | `0x50e410` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3557 | `0x50e410` | **PTRSUB** | `(unique, 0x10000d1f, 8)` | `(unique, 0x10000923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x50e410` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000d1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x50e410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ea4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x50e414` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3561 | `0x50e414` | **PTRSUB** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000933, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3562 | `0x50e414` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000d2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3563 | `0x50e414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000eb4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x50e418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x50e41c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3566 | `0x50e420` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3567 | `0x50e420` | **COPY** | `(unique, 0x10000fbc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3568 | `0x50e420` | **COPY** | `(unique, 0x10000fc4, 8)` | `(unique, 0x100012f0, 8)` | Direct copy/assignment of a value |
| 3569 | `0x50e420` | **CAST** | `(unique, 0x100012f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3570 | `0x50e428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3571 | `0x50e428` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3572 | `0x50e428` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x1000094b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3573 | `0x50e428` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000d3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3574 | `0x50e428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ec4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3575 | `0x50e42c` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3576 | `0x50e42c` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x1000095b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3577 | `0x50e42c` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000d4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3578 | `0x50e42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ed4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3579 | `0x50e430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3580 | `0x50e434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3581 | `0x50e438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3582 | `0x50e438` | **COPY** | `(unique, 0x10000fac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3583 | `0x50e438` | **COPY** | `(unique, 0x10000fb4, 8)` | `(unique, 0x100012e8, 8)` | Direct copy/assignment of a value |
| 3584 | `0x50e438` | **CAST** | `(unique, 0x100012e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3585 | `0x50e43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3586 | `0x50e43c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000fac, 8), (unique, 0x10000fb4, 8), (unique, 0x10000fbc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3587 | `0x50e43c` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3588 | `0x50e43c` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3589 | `0x50e43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x50e444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3591 | `0x50e450` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x50e450` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000f24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x50e450` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000f2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x50e450` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x50e450` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000f3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x50e450` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x50e450` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 3598 | `0x50e450` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f34, 8)` | Load value from memory address |
| 3599 | `0x50e450` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8)` | Load value from memory address |
| 3600 | `0x50e458` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ce30, 8), (unique, 0x100012f8, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 3601 | `0x50e458` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x50e458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x50e458` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x50e458` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x50e458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x50e458` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x50e458` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x50e458` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x50e458` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x50e458` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x50e458` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x50e458` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x50e458` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x50e458` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x50e458` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x50e458` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x50e458` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x50e458` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x50e458` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x50e458` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x50e458` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x50e458` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x50e458` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x50e458` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x50e458` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x50e458` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x50e458` | **CAST** | `(unique, 0x100012f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3628 | `0x50e45c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3629 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x50e45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x50e45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x50e45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x50e45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x50e45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x50e45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x50e45c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x50e45c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x50e464` | **BRANCH** | `` | `(ram, 0x50e5a8, 1)` | Unconditional jump to target address |
| 3657 | `0x50e468` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3658 | `0x50e46c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x50e484` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100010d8, 4)` | Floating-point less-than-or-equal |
| 3660 | `0x50e484` | **CAST** | `(unique, 0x100010d8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3661 | `0x50e488` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100010dc, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 3662 | `0x50e488` | **CAST** | `(unique, 0x100010dc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3663 | `0x50e48c` | **CBRANCH** | `` | `(ram, 0x50e490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3664 | `0x50e48c` | **COPY** | `(unique, 0x10000ffc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3665 | `0x50e48c` | **COPY** | `(unique, 0x10001000, 4)` | `(unique, 0x100010e0, 4)` | Direct copy/assignment of a value |
| 3666 | `0x50e48c` | **CAST** | `(unique, 0x100010e0, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3667 | `0x50e490` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ffc, 4), (unique, 0x10001000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x50e4a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100010e4, 8)` | Load value from memory address |
| 3669 | `0x50e4a0` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3670 | `0x50e4a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d77, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3671 | `0x50e4a0` | **CAST** | `(unique, 0x100010e4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3672 | `0x50e4a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 3673 | `0x50e4a8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point less-than-or-equal |
| 3674 | `0x50e4a8` | **CBRANCH** | `` | `(ram, 0x50e4ac, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3675 | `0x50e4a8` | **COPY** | `(unique, 0x10001004, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3676 | `0x50e4a8` | **COPY** | `(unique, 0x10001008, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3677 | `0x50e4ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3678 | `0x50e4ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001004, 4), (unique, 0x10001008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x50e4b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 3680 | `0x50e4b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3681 | `0x50e4b4` | **CBRANCH** | `` | `(ram, 0x50e6d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3682 | `0x50e4b8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 3683 | `0x50e4b8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x50e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x50e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x50e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x50e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x50e4b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x50e4b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x50e4b8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x50e4b8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x50e4b8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x50e4b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x50e4b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x50e4b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x50e4b8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x50e4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010fc, 8)` | Load value from memory address |
| 3710 | `0x50e4bc` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3711 | `0x50e4bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d87, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3712 | `0x50e4bc` | **CAST** | `(unique, 0x100010fc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3713 | `0x50e4c8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3714 | `0x50e4cc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x50e4d0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4098, 8)` | Direct function call |
| 3716 | `0x50e4d0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x50e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x50e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x50e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x50e4d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x50e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x50e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x50e4d0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x50e4d0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x50e4d0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x50e4d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x50e4d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x50e4d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x50e4d0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x50e4ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100010b4, 4)` | Floating-point less-than-or-equal |
| 3743 | `0x50e4ec` | **CAST** | `(unique, 0x100010b4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3744 | `0x50e4f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100010b8, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 3745 | `0x50e4f0` | **CAST** | `(unique, 0x100010b8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3746 | `0x50e4f4` | **CBRANCH** | `` | `(ram, 0x50e4f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3747 | `0x50e4f4` | **COPY** | `(unique, 0x1000100c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3748 | `0x50e4f4` | **COPY** | `(unique, 0x10001010, 4)` | `(unique, 0x100010bc, 4)` | Direct copy/assignment of a value |
| 3749 | `0x50e4f4` | **CAST** | `(unique, 0x100010bc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3750 | `0x50e4f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000100c, 4), (unique, 0x10001010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x50e508` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3752 | `0x50e508` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3753 | `0x50e508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000993, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3754 | `0x50e50c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 3755 | `0x50e510` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point less-than-or-equal |
| 3756 | `0x50e510` | **CBRANCH** | `` | `(ram, 0x50e514, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3757 | `0x50e510` | **COPY** | `(unique, 0x10001014, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3758 | `0x50e510` | **COPY** | `(unique, 0x10001018, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3759 | `0x50e514` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3760 | `0x50e514` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001014, 4), (unique, 0x10001018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x50e518` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 3762 | `0x50e51c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3763 | `0x50e51c` | **CBRANCH** | `` | `(ram, 0x50e6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3764 | `0x50e520` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 3765 | `0x50e520` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x50e520` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x50e520` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x50e520` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x50e520` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x50e520` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x50e520` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x50e520` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x50e520` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x50e520` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x50e520` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x50e520` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x50e520` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x50e520` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x50e520` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x50e520` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x50e520` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x50e520` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x50e520` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x50e520` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x50e520` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x50e520` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x50e520` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x50e520` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x50e520` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x50e520` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x50e524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3792 | `0x50e524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3793 | `0x50e530` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3794 | `0x50e538` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 3795 | `0x50e538` | **CBRANCH** | `` | `(ram, 0x50e588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3796 | `0x50e53c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x50e544` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001090, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3798 | `0x50e544` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3799 | `0x50e544` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3800 | `0x50e544` | **CAST** | `(unique, 0x10001090, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3801 | `0x50e54c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3802 | `0x50e54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3803 | `0x50e550` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3804 | `0x50e550` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3805 | `0x50e554` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3806 | `0x50e554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3807 | `0x50e554` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3808 | `0x50e558` | **CBRANCH** | `` | `(ram, 0x50e588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3809 | `0x50e55c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b3, 8)` | Load value from memory address |
| 3810 | `0x50e55c` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3811 | `0x50e564` | **PTRADD** | `(unique, 0x10001098, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3812 | `0x50e564` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001098, 8)` | Type cast without changing bit representation |
| 3813 | `0x50e568` | **LOAD** | `(unique, 0x10000f54, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c3, 8)` | Load value from memory address |
| 3814 | `0x50e568` | **PTRADD** | `(unique, 0x100009bb, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3815 | `0x50e568` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x100009bb, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3816 | `0x50e56c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000598, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3817 | `0x50e56c` | **CBRANCH** | `` | `(ram, 0x50e594, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3818 | `0x50e56c` | **INT_AND** | `(unique, 0x10000598, 1)` | `(unique, 0x100010a0, 4), (const, 0x100, 4)` | Bitwise AND |
| 3819 | `0x50e56c` | **CAST** | `(unique, 0x100010a0, 4)` | `(unique, 0x10000f54, 4)` | Type cast without changing bit representation |
| 3820 | `0x50e570` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010a4, 8)` | Load value from memory address |
| 3821 | `0x50e570` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x50e570` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x50e570` | **PTRADD** | `(unique, 0x100009d3, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3824 | `0x50e570` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x100009d3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 3825 | `0x50e570` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(unique, 0x100009db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3826 | `0x50e570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3827 | `0x50e570` | **CAST** | `(unique, 0x100010a4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3828 | `0x50e574` | **BRANCH** | `` | `(ram, 0x50e598, 1)` | Unconditional jump to target address |
| 3829 | `0x50e578` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3830 | `0x50e57c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x50e580` | **CALL** | `` | `(ram, 0x31a510, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4), (ram, ...` | Direct function call |
| 3832 | `0x50e580` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x50e580` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x50e580` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x50e580` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x50e580` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x50e580` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x50e580` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x50e580` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x50e580` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x50e580` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x50e580` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x50e580` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x50e580` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x50e580` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x50e580` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x50e580` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x50e580` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x50e580` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x50e580` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x50e580` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x50e580` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x50e580` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x50e580` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x50e580` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x50e580` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x50e580` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x50e584` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 3859 | `0x50e588` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3860 | `0x50e588` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x50e58c` | **LOAD** | `(unique, 0x10000f58, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f3, 8)` | Load value from memory address |
| 3862 | `0x50e58c` | **PTRADD** | `(unique, 0x100009eb, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3863 | `0x50e58c` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(unique, 0x100009eb, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 3864 | `0x50e590` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000599, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3865 | `0x50e590` | **CBRANCH** | `` | `(ram, 0x50e570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3866 | `0x50e590` | **INT_AND** | `(unique, 0x10000599, 1)` | `(unique, 0x10001094, 4), (const, 0x100, 4)` | Bitwise AND |
| 3867 | `0x50e590` | **CAST** | `(unique, 0x10001094, 4)` | `(unique, 0x10000f58, 4)` | Type cast without changing bit representation |
| 3868 | `0x50e594` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3869 | `0x50e594` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x50e594` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x50e598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3872 | `0x50e598` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x50e598` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x50e598` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x50e59c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3876 | `0x50e59c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f9c, 8), (unique, 0x10000fa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x50e59c` | **COPY** | `(unique, 0x10000f9c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3878 | `0x50e59c` | **COPY** | `(unique, 0x10000fa4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3879 | `0x50e5a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b180, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Direct function call |
| 3880 | `0x50e5a0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x50e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x50e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x50e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x50e5a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x50e5a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x50e5a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x50e5a0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x50e5a0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x50e5a0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x50e5a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x50e5a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x50e5a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x50e5a0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x50e5a8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1), (register, 0x4000, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x50e5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x50e5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x50e5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x50e5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x50e5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x50e5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x50e5a8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x50e5ac` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 3934 | `0x50e5ac` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x50e5ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x50e5ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x50e5ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x50e5ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x50e5ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x50e5ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x50e5ac` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x50e5ac` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x50e5ac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x50e5ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x50e5ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x50e5ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x50e5ac` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x50e5b0` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 3961 | `0x50e5b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3962 | `0x50e5b4` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3963 | `0x50e5c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3964 | `0x50e5c8` | **COPY** | `(ram, 0xaff3c1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3965 | `0x50e5cc` | **BRANCH** | `` | `(ram, 0x50e64c, 1)` | Unconditional jump to target address |
| 3966 | `0x50e5d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a0, 8)` | Load value from memory address |
| 3967 | `0x50e5d8` | **PTRADD** | `(unique, 0x10000dbf, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3968 | `0x50e5d8` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000dbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3969 | `0x50e5d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc7, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3970 | `0x50e5d8` | **CAST** | `(unique, 0x100011a0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3971 | `0x50e5dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3972 | `0x50e5dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x50e5e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3974 | `0x50e5e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f8c, 8), (unique, 0x10000f94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x50e5e0` | **COPY** | `(unique, 0x10000f8c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3976 | `0x50e5e0` | **COPY** | `(unique, 0x10000f94, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3977 | `0x50e5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8)` | Load value from memory address |
| 3978 | `0x50e5e4` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3979 | `0x50e5e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd7, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3980 | `0x50e5e4` | **CAST** | `(unique, 0x100011a8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3981 | `0x50e5e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3982 | `0x50e5e8` | **CBRANCH** | `` | `(ram, 0x50e718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3983 | `0x50e5ec` | **INT_ADD** | `(unique, 0x100011b0, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 3984 | `0x50e5ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3985 | `0x50e5ec` | **INT_ADD** | `(unique, 0x100011b8, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 3986 | `0x50e5ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3987 | `0x50e5ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100011b0, 8)` | Type cast without changing bit representation |
| 3988 | `0x50e5ec` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011b8, 8)` | Type cast without changing bit representation |
| 3989 | `0x50e5f0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3990 | `0x50e5f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x50e5f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(unique, 0x1000062b, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x50e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000633, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x50e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000063b, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x50e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000643, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x50e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000647, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x50e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000064f, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x50e5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000653, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x50e5f0` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x50e5f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 4019 | `0x50e5f4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x50e5f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x50e5f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x50e5f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x50e5f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x50e5f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x50e5f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x50e5f4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x50e5f4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x50e5f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x50e5f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x50e5f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x50e5f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x50e5f4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x50e5f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(unique, 0x1000062b, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x50e5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000633, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x50e5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000063b, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x50e5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000643, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x50e5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000647, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x50e5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000064f, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x50e5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000653, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x50e5f8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x50e614` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 4071 | `0x50e61c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 4072 | `0x50e620` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 4073 | `0x50e624` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4074 | `0x50e628` | **CBRANCH** | `` | `(ram, 0x50e62c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4075 | `0x50e628` | **COPY** | `(unique, 0x1000101c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4076 | `0x50e628` | **COPY** | `(unique, 0x10001020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4077 | `0x50e62c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 4078 | `0x50e62c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000101c, 4), (unique, 0x10001020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x50e634` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point less-than-or-equal |
| 4080 | `0x50e634` | **CBRANCH** | `` | `(ram, 0x50e638, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 4081 | `0x50e634` | **COPY** | `(unique, 0x10001024, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4082 | `0x50e634` | **COPY** | `(unique, 0x10001028, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4083 | `0x50e638` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001024, 4), (unique, 0x10001028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x50e638` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4085 | `0x50e638` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x10000f5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4086 | `0x50e638` | **INT_RIGHT** | `(unique, 0x10000f5c, 4)` | `(unique, 0x100011c8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4087 | `0x50e638` | **CAST** | `(unique, 0x100011c8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4088 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4089 | `0x50e63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4090 | `0x50e63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4091 | `0x50e63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4092 | `0x50e63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4093 | `0x50e63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4094 | `0x50e63c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4095 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x50e63c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x50e644` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4115 | `0x50e644` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x50e644` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x50e644` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x50e644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x50e644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x50e644` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x50e644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x50e644` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x50e644` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x50e644` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x50e644` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x50e644` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x50e644` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x50e644` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x50e644` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x50e644` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x50e644` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x50e644` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x50e644` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x50e644` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x50e644` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x50e644` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x50e644` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x50e644` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x50e644` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x50e644` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x50e648` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x50e648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x50e648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x50e648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x50e648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x50e648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x50e648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x50e648` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4149 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4151 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4155 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4159 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x50e648` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x50e64c` | **INT_ADD** | `(unique, 0x10001324, 8)` | `(unique, 0x1000041d, 8), (const, 0x28, 8)` | Integer addition |
| 4169 | `0x50e64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4170 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x50e64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x50e64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x50e64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x50e64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x50e64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x50e64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x50e64c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x50e64c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x50e64c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001324, 8)` | Type cast without changing bit representation |
| 4198 | `0x50e654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 4199 | `0x50e658` | **CBRANCH** | `` | `(ram, 0x50e7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4200 | `0x50e674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4201 | `0x50e674` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 4202 | `0x50e674` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 4203 | `0x50e674` | **COPY** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4)` | Direct copy/assignment of a value |
| 4204 | `0x50e674` | **COPY** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1)` | Direct copy/assignment of a value |
| 4205 | `0x50e674` | **COPY** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 4206 | `0x50e674` | **COPY** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 4207 | `0x50e674` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4208 | `0x50e674` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 4209 | `0x50e674` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 4210 | `0x50e674` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 4211 | `0x50e674` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 4212 | `0x50e674` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 4213 | `0x50e674` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 4214 | `0x50e674` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 4215 | `0x50e674` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 4216 | `0x50e674` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 4217 | `0x50e674` | **COPY** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4)` | Direct copy/assignment of a value |
| 4218 | `0x50e674` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4219 | `0x50e674` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4220 | `0x50e674` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 4221 | `0x50e674` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 4222 | `0x50e678` | **CALL** | `` | `(ram, 0x320b50, 8), (unique, 0x24100, 8)` | Direct function call |
| 4223 | `0x50e678` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x50e678` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x50e678` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x50e678` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x50e678` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x50e678` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x50e678` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x50e678` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x50e678` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x50e678` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x50e678` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x50e678` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x50e678` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x50e678` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x50e678` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x50e678` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x50e678` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x50e678` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x50e678` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x50e678` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x50e678` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x50e678` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x50e678` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x50e678` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x50e678` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x50e678` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x50e67c` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 4250 | `0x50e688` | **CALL** | `` | `(ram, 0x323530, 8), (unique, 0x100007ab, 8), (register, 0x4008, 4), (...` | Direct function call |
| 4251 | `0x50e688` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 4252 | `0x50e688` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x50e688` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x50e688` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x50e688` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x50e688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x50e688` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x50e688` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x50e688` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x50e688` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x50e688` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x50e688` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x50e688` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x50e688` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x50e688` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x50e688` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x50e688` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x50e688` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x50e688` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x50e688` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x50e688` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x50e688` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x50e688` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x50e688` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x50e688` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x50e688` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x50e688` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x50e688` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 4279 | `0x50e68c` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 4280 | `0x50e694` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x100011dc, 4)` | Direct function call |
| 4281 | `0x50e694` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x50e694` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x50e694` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x50e694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x50e694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x50e694` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x50e694` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x50e694` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x50e694` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x50e694` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x50e694` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x50e694` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x50e694` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x50e694` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x50e694` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x50e694` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x50e694` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x50e694` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x50e694` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x50e694` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x50e694` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x50e694` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x50e694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x50e694` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x50e694` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x50e694` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x50e694` | **CAST** | `(unique, 0x100011dc, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 4308 | `0x50e6a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x100011e0, 4)` | Direct function call |
| 4309 | `0x50e6a0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x50e6a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x50e6a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x50e6a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x50e6a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x50e6a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x50e6a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x50e6a0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x50e6a0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x50e6a0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x50e6a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x50e6a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x50e6a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x50e6a0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x50e6a0` | **CAST** | `(unique, 0x100011e0, 4)` | `(unique, 0x10000f88, 4)` | Type cast without changing bit representation |
| 4336 | `0x50e6a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x100011e4, 4)` | Floating-point multiplication |
| 4337 | `0x50e6a8` | **CAST** | `(unique, 0x100011e4, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 4338 | `0x50e6ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x100011e8, 4)` | Floating-point multiplication |
| 4339 | `0x50e6ac` | **CAST** | `(unique, 0x100011e8, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 4340 | `0x50e6b0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x50e6b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000102c, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x50e6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x50e6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x50e6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x50e6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x50e6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x50e6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x50e6b0` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x50e6bc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 4369 | `0x50e6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 4370 | `0x50e6c8` | **CALL** | `` | `(ram, 0x318f50, 8), (register, 0x4000, 1), (unique, 0x100011f0, 8), (...` | Direct function call |
| 4371 | `0x50e6c8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4372 | `0x50e6c8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4373 | `0x50e6c8` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4374 | `0x50e6c8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4375 | `0x50e6c8` | **SUBPIECE** | `(register, 0x4028, 1)` | `(ram, 0xb001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4376 | `0x50e6c8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x50e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x50e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x50e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x50e6c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x50e6c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x50e6c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x50e6c8` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x50e6c8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x50e6c8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x50e6c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x50e6c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x50e6c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x50e6c8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x50e6c8` | **CAST** | `(unique, 0x100011f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4403 | `0x50e6cc` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 4404 | `0x50e6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ec, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4405 | `0x50e6d0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x50e6d0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x50e6d0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x50e6d0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x50e6d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x50e6d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x50e6d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x50e6d0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x50e6d0` | **PTRSUB** | `(unique, 0x10000de7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4426 | `0x50e6d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000de7, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4427 | `0x50e6d0` | **CAST** | `(unique, 0x100010ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4428 | `0x50e6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010f4, 8)` | Load value from memory address |
| 4429 | `0x50e6d4` | **PTRSUB** | `(unique, 0x10000df7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4430 | `0x50e6d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000df7, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4431 | `0x50e6d4` | **CAST** | `(unique, 0x100010f4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4432 | `0x50e6d8` | **INT_NOTEQUAL** | `(unique, 0x10000af5, 1)` | `(unique, 0x10000aed, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4433 | `0x50e6d8` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x10000af5, 1)` | Conditional branch based on boolean condition |
| 4434 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000aed, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000af6, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000afe, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b06, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b0e, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b12, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b1a, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b1e, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b26, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b2a, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b2b, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b2d, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b2f, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b33, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b37, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b3b, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b3f, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b43, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b47, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b4b, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b4f, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b53, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b57, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b5b, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b63, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b6b, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x50e6d8` | **MULTIEQUAL** | `(unique, 0x10000b73, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x50e6dc` | **INT_ADD** | `(unique, 0x10001104, 8)` | `(unique, 0x10000aed, 8), (const, 0x8, 8)` | Integer addition |
| 4462 | `0x50e6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4463 | `0x50e6dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001104, 8)` | Type cast without changing bit representation |
| 4464 | `0x50e6e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000110c, 8)` | Load value from memory address |
| 4465 | `0x50e6e0` | **PTRSUB** | `(unique, 0x10000e07, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4466 | `0x50e6e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e07, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4467 | `0x50e6e0` | **CAST** | `(unique, 0x1000110c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4468 | `0x50e6e4` | **INT_ADD** | `(unique, 0x10001114, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 4469 | `0x50e6e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001114, 8)` | Type cast without changing bit representation |
| 4470 | `0x50e6e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4471 | `0x50e6e8` | **CBRANCH** | `` | `(ram, 0x50e760, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4472 | `0x50e6ec` | **PTRSUB** | `(unique, 0x10000e17, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4473 | `0x50e6ec` | **PTRADD** | `(unique, 0x10001198, 8)` | `(unique, 0x10000e17, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4474 | `0x50e6ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001198, 8)` | Type cast without changing bit representation |
| 4475 | `0x50e6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4476 | `0x50e6f4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x50e6f4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x50e6f4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x50e6f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x50e6f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x50e6f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x50e6f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x50e6f4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x50e6f4` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4497 | `0x50e6f4` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000a0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4498 | `0x50e6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e27, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4499 | `0x50e6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4500 | `0x50e6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4501 | `0x50e6fc` | **INT_NOTEQUAL** | `(unique, 0x10000a6b, 1)` | `(unique, 0x10000a63, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4502 | `0x50e6fc` | **CBRANCH** | `` | `(ram, 0x50e770, 1), (unique, 0x10000a6b, 1)` | Conditional branch based on boolean condition |
| 4503 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a63, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4504 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a6c, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4505 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a74, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a7c, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a84, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a88, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a90, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a94, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000a9c, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000aa0, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000aa1, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000aa3, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000aa5, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000aa9, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000aad, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ab1, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ab5, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ab9, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000abd, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ac1, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ac5, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ac9, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000acd, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ad1, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ad9, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ae1, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x50e6fc` | **MULTIEQUAL** | `(unique, 0x10000ae9, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x50e700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4531 | `0x50e700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4532 | `0x50e704` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4533 | `0x50e704` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4534 | `0x50e704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a2b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4535 | `0x50e708` | **INT_ADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010c0, 8), (const, 0x20, 8)` | Integer addition |
| 4536 | `0x50e708` | **CAST** | `(unique, 0x100010c0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4537 | `0x50e708` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010c8, 8)` | Type cast without changing bit representation |
| 4538 | `0x50e70c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4539 | `0x50e70c` | **CBRANCH** | `` | `(ram, 0x50e768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4540 | `0x50e710` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 4541 | `0x50e710` | **INDIRECT** | `(ram, 0x18, 8)` | `(unique, 0x10000a6c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x50e710` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000a74, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x50e710` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000a7c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x50e710` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000a84, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x50e710` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000a88, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x50e710` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000a90, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x50e710` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000a94, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x50e710` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(unique, 0x10000a9c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x50e710` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(unique, 0x10000aa0, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x50e710` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(unique, 0x10000aa1, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x50e710` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(unique, 0x10000aa3, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x50e710` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000aa5, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x50e710` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000aa9, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x50e710` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000aad, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x50e710` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000ab1, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x50e710` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000ab5, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x50e710` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10000ab9, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x50e710` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(unique, 0x10000abd, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x50e710` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(unique, 0x10000ac1, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x50e710` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(unique, 0x10000ac5, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x50e710` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(unique, 0x10000ac9, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x50e710` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(unique, 0x10000acd, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x50e710` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000ad1, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x50e710` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000ad9, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x50e710` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000ae1, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x50e710` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000ae9, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x50e714` | **BRANCH** | `` | `(ram, 0x50e770, 1)` | Unconditional jump to target address |
| 4568 | `0x50e718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011c0, 8)` | Load value from memory address |
| 4569 | `0x50e718` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4570 | `0x50e718` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3f, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4571 | `0x50e718` | **CAST** | `(unique, 0x100011c0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4572 | `0x50e71c` | **BRANCH** | `` | `(ram, 0x50e5f8, 1)` | Unconditional jump to target address |
| 4573 | `0x50e720` | **CALL** | `` | `(ram, 0x31d400, 8), (unique, 0x24100, 8)` | Direct function call |
| 4574 | `0x50e720` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x50e720` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x50e720` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x50e720` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x50e720` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x50e720` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x50e720` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x50e720` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x50e720` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x50e720` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x50e720` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x50e720` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x50e720` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x50e720` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x50e720` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x50e720` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x50e720` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x50e720` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x50e720` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x50e720` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x50e720` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x50e720` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x50e720` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x50e720` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x50e720` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x50e720` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x50e728` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4601 | `0x50e72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4602 | `0x50e72c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10000f60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4603 | `0x50e72c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x50e72c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x50e72c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x50e72c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x50e72c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x50e72c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x50e72c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x50e72c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x50e72c` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 4624 | `0x50e72c` | **PTRADD** | `(unique, 0x10000a53, 8)` | `(unique, 0x100007bb, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4625 | `0x50e72c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a53, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 4626 | `0x50e730` | **BRANCH** | `` | `(ram, 0x50e64c, 1)` | Unconditional jump to target address |
| 4627 | `0x50e73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001168, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4628 | `0x50e73c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x50e73c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x50e73c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x50e73c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x50e73c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x50e73c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x50e73c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x50e73c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x50e73c` | **PTRADD** | `(unique, 0x10000e57, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4649 | `0x50e73c` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000e57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4650 | `0x50e73c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5f, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4651 | `0x50e73c` | **CAST** | `(unique, 0x10001168, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4652 | `0x50e740` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x50e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x50e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x50e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x50e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x50e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x50e740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x50e740` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x50e748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001170, 8)` | Load value from memory address |
| 4679 | `0x50e748` | **PTRADD** | `(unique, 0x10000e77, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4680 | `0x50e748` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000e77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4681 | `0x50e748` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e7f, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4682 | `0x50e748` | **CAST** | `(unique, 0x10001170, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4683 | `0x50e74c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4684 | `0x50e74c` | **CBRANCH** | `` | `(ram, 0x50e648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4685 | `0x50e750` | **INT_ADD** | `(unique, 0x10001178, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 4686 | `0x50e750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4687 | `0x50e750` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001178, 8)` | Type cast without changing bit representation |
| 4688 | `0x50e754` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001180, 8)` | Load value from memory address |
| 4689 | `0x50e754` | **CAST** | `(unique, 0x10001180, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 4690 | `0x50e758` | **INT_ADD** | `(unique, 0x10001188, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 4691 | `0x50e758` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001188, 8)` | Type cast without changing bit representation |
| 4692 | `0x50e75c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4693 | `0x50e75c` | **CBRANCH** | `` | `(ram, 0x50e784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4694 | `0x50e760` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4695 | `0x50e760` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x50e760` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4697 | `0x50e760` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x50e760` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(unique, 0x10000af6, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4699 | `0x50e760` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x50e760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000afe, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4701 | `0x50e760` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x50e760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000b06, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4703 | `0x50e760` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x50e760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000b0e, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4705 | `0x50e760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x50e760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000b12, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4707 | `0x50e760` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x50e760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000b1a, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x50e760` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x50e760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000b1e, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4711 | `0x50e760` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(unique, 0x10000b26, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4713 | `0x50e760` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(unique, 0x10000b2a, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4715 | `0x50e760` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(unique, 0x10000b2b, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4717 | `0x50e760` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(unique, 0x10000b2d, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4719 | `0x50e760` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000b2f, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4721 | `0x50e760` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000b33, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4723 | `0x50e760` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000b37, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4725 | `0x50e760` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000b3b, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4727 | `0x50e760` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000b3f, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4729 | `0x50e760` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(unique, 0x10000b43, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4731 | `0x50e760` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(unique, 0x10000b47, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4733 | `0x50e760` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(unique, 0x10000b4b, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4735 | `0x50e760` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(unique, 0x10000b4f, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4737 | `0x50e760` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(unique, 0x10000b53, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4739 | `0x50e760` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(unique, 0x10000b57, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4741 | `0x50e760` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000b5b, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4743 | `0x50e760` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000b63, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4745 | `0x50e760` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000b6b, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4747 | `0x50e760` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x50e760` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000b73, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4749 | `0x50e764` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 4750 | `0x50e768` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4751 | `0x50e768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4752 | `0x50e76c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 4753 | `0x50e76c` | **INDIRECT** | `(ram, 0x18, 8)` | `(unique, 0x10000a6c, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x50e76c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000a74, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x50e76c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000a7c, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x50e76c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000a84, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x50e76c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000a88, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x50e76c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000a90, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x50e76c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000a94, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x50e76c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(unique, 0x10000a9c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x50e76c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(unique, 0x10000aa0, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(unique, 0x10000aa1, 2), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(unique, 0x10000aa3, 2), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000aa5, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000aa9, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000aad, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10000ab1, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10000ab5, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10000ab9, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(unique, 0x10000abd, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(unique, 0x10000ac1, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(unique, 0x10000ac5, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(unique, 0x10000ac9, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x50e76c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(unique, 0x10000acd, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x50e76c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000ad1, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x50e76c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000ad9, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x50e76c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000ae1, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x50e76c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000ae9, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x50e770` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (unique, 0x10000a6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x50e770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x50e770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x50e770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4783 | `0x50e770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x50e770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4785 | `0x50e770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (unique, 0x10000a9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4787 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (unique, 0x10000aa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (unique, 0x10000aa1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4789 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (unique, 0x10000aa3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000aa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10000aa9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x10000aad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (unique, 0x10000ab1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (unique, 0x10000ab5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (unique, 0x10000ab9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (unique, 0x10000abd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (unique, 0x10000ac1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (unique, 0x10000ac5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4799 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (unique, 0x10000ac9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (unique, 0x10000acd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4801 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10000ad1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x10000ad9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4803 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x10000ae1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x50e770` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (unique, 0x10000ae9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x50e774` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4098, 8)` | Direct function call |
| 4806 | `0x50e774` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x50e774` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x50e774` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x50e774` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x50e774` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x50e774` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x50e774` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x50e774` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x50e774` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x50e774` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x50e774` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x50e774` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x50e774` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x50e774` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x50e774` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x50e774` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x50e774` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x50e774` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x50e774` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x50e774` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x50e774` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x50e774` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x50e774` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x50e774` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x50e774` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x50e774` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x50e77c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4098, 8)` | Direct function call |
| 4833 | `0x50e77c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x50e77c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x50e77c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x50e77c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x50e77c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x50e77c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x50e77c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x50e77c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x50e77c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x50e77c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x50e77c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x50e77c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x50e77c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x50e77c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x50e780` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 4860 | `0x50e788` | **PTRADD** | `(unique, 0x10001190, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4861 | `0x50e788` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001190, 8)` | Type cast without changing bit representation |
| 4862 | `0x50e790` | **CALL** | `` | `(ram, 0x326c20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4863 | `0x50e790` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4864 | `0x50e790` | **MULTIEQUAL** | `(unique, 0x100005aa, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4865 | `0x50e790` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x50e790` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (unique, 0x10000af6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4867 | `0x50e790` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x50e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x10000afe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4869 | `0x50e790` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x50e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10000b06, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4871 | `0x50e790` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x50e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000b0e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4873 | `0x50e790` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x50e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000b12, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4875 | `0x50e790` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x50e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000b1a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4877 | `0x50e790` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x50e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x10000b1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4879 | `0x50e790` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (unique, 0x10000b26, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4881 | `0x50e790` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (unique, 0x10000b2a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4883 | `0x50e790` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (unique, 0x10000b2b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4885 | `0x50e790` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (unique, 0x10000b2d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4887 | `0x50e790` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x10000b2f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4889 | `0x50e790` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x10000b33, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4891 | `0x50e790` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x10000b37, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4893 | `0x50e790` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x10000b3b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4895 | `0x50e790` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (unique, 0x10000b3f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4897 | `0x50e790` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (unique, 0x10000b43, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4899 | `0x50e790` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (unique, 0x10000b47, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4901 | `0x50e790` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (unique, 0x10000b4b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4903 | `0x50e790` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (unique, 0x10000b4f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4905 | `0x50e790` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (unique, 0x10000b53, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4907 | `0x50e790` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (unique, 0x10000b57, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4909 | `0x50e790` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10000b5b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4911 | `0x50e790` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10000b63, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4913 | `0x50e790` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10000b6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4915 | `0x50e790` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x50e790` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (unique, 0x10000b73, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4917 | `0x50e794` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 4918 | `0x50e7ac` | **CALL** | `` | `(ram, 0x31b080, 8), (unique, 0x10000793, 8), (unique, 0x100012c0, 8),...` | Direct function call |
| 4919 | `0x50e7ac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4920 | `0x50e7ac` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x47c00, 2), (unique, 0x47c00, 2), (unique, 0x47c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4921 | `0x50e7ac` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(unique, 0x48000, 2), (unique, 0x48000, 2), (unique, 0x48000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4922 | `0x50e7ac` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4924 | `0x50e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x50e7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4926 | `0x50e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x50e7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4928 | `0x50e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x50e7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4930 | `0x50e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x50e7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4932 | `0x50e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x50e7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4934 | `0x50e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x50e7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4936 | `0x50e7ac` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4938 | `0x50e7ac` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4940 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4942 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4944 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4946 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4948 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4950 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4952 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4954 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4956 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4958 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4960 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4962 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4964 | `0x50e7ac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4966 | `0x50e7ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4968 | `0x50e7ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x50e7ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x50e7ac` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x50e7ac` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x50e7ac` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4975 | `0x50e7ac` | **CAST** | `(unique, 0x100012c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4976 | `0x50e7b0` | **BRANCH** | `` | `(ram, 0x50e648, 1)` | Unconditional jump to target address |
| 4977 | `0x50e7b4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 4978 | `0x50e7b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4979 | `0x50e7b4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x50e7b4` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 4981 | `0x50e7b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x50e7b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x50e7b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x50e7b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x50e7b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x50e7b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x50e7b4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x50e7b4` | **COPY** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4)` | Direct copy/assignment of a value |
| 4989 | `0x50e7b4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x50e7b4` | **COPY** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1)` | Direct copy/assignment of a value |
| 4991 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x50e7b4` | **COPY** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 4993 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x50e7b4` | **COPY** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 4995 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x50e7b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4997 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x50e7b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 4999 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x50e7b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 5001 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x50e7b4` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 5003 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x50e7b4` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 5005 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x50e7b4` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 5007 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x50e7b4` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 5009 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x50e7b4` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 5011 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x50e7b4` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 5013 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x50e7b4` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 5015 | `0x50e7b4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x50e7b4` | **COPY** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4)` | Direct copy/assignment of a value |
| 5017 | `0x50e7b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x50e7b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 5019 | `0x50e7b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x50e7b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 5021 | `0x50e7b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x50e7b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 5023 | `0x50e7b4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x50e7b4` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 146 | 20732 | 20586 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 77 | 77 | 0 |
| this_00 | (unique, 0x24100, 8) | ? | — | 2965 | 20698 | 17733 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 580 | 21007 | 20427 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 643 | 21005 | 20362 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 785 | 21003 | 20218 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 1185 | 21001 | 19816 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 1456 | 20999 | 19543 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 1632 | 20991 | 19359 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 2555 | 20969 | 18414 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 2647 | 20967 | 18320 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 2712 | 20965 | 18253 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 543 | 7445 | 6902 |
| IVar4 | (unique, 0x10000f80, 4) | ? | — | 2065 | 21036 | 18971 |
| IVar4 | (unique, 0x10000f84, 4) | ? | — | 1980 | 21037 | 19057 |
| lVar3 | (unique, 0x1000041d, 8) | ? | — | 33 | 3412 | 3379 |
| IVar6 | (register, 0x4000, 1) | ? | — | 5880 | 17617 | 11737 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17609 | 17617 | 8 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17610 | 17617 | 7 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17611 | 17617 | 6 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17612 | 17617 | 5 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17613 | 17617 | 4 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17614 | 17617 | 3 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17615 | 17617 | 2 |
| IVar6 | (register, 0x4000, 1) | ? | — | 17616 | 17617 | 1 |
| bVar5 | (unique, 0x5a00, 1) | ? | — | 489 | 14183 | 13694 |
| bVar5 | (register, 0x108, 1) | ? | — | 161 | 14183 | 14022 |
| bVar5 | (register, 0x108, 1) | ? | — | 3144 | 14183 | 11039 |
| bVar5 | (register, 0x4000, 1) | ? | — | 709 | 14183 | 13474 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2591 | 2596 | 5 |
| bVar5 | (register, 0x4008, 1) | ? | — | 171 | 14183 | 14012 |
| UVar8 | (register, 0x4000, 2) | ? | — | 2876 | 6191 | 3315 |
| UVar8 | (register, 0x4000, 2) | ? | — | 2887 | 6192 | 3305 |
| UVar8 | (register, 0x4000, 2) | ? | — | 2898 | 6193 | 3295 |
| BVar7 | (register, 0x4000, 1) | ? | — | 161 | 20629 | 20468 |
| BVar7 | (register, 0x4000, 1) | ? | — | 157 | 20629 | 20472 |
| BVar7 | (register, 0x4000, 1) | ? | — | 2071 | 20629 | 18558 |
| BVar7 | (register, 0x4000, 1) | ? | — | 2842 | 20629 | 17787 |
| IVar9 | (unique, 0x100006cf, 4) | ? | — | 14569 | 17972 | 3403 |
| IVar9 | (unique, 0x100006d3, 4) | ? | — | 14569 | 17973 | 3404 |
| IVar9 | (unique, 0x10000f60, 4) | ? | — | 4307 | 21028 | 16721 |
| IVar9 | (unique, 0x10000f74, 4) | ? | — | 21033 | 21164 | 131 |
| IVar9 | (unique, 0x10000f78, 4) | ? | — | 21034 | 21157 | 123 |
| IVar9 | (unique, 0x10000f7c, 4) | ? | — | 21035 | 21150 | 115 |
| IVar9 | (unique, 0x10000f88, 4) | ? | — | 21038 | 21139 | 101 |
| IVar9 | (register, 0x4000, 4) | ? | — | 314 | 316 | 2 |
| IVar9 | (register, 0x4000, 4) | ? | — | 355 | 357 | 2 |
| IVar9 | (register, 0x4000, 4) | ? | — | 389 | 391 | 2 |
| IVar9 | (register, 0x4000, 4) | ? | — | 411 | 413 | 2 |
| IVar9 | (register, 0x4000, 4) | ? | — | 2258 | 2260 | 2 |
| IVar9 | (register, 0x4000, 4) | ? | — | 14237 | 21200 | 6963 |
| IVar9 | (register, 0x4000, 4) | ? | — | 2287 | 14237 | 11950 |
| IVar9 | (register, 0x4000, 4) | ? | — | 2356 | 14237 | 11881 |
| IVar9 | (register, 0x4000, 4) | ? | — | 3106 | 14237 | 11131 |
| IVar9 | (register, 0x4000, 4) | ? | — | 2330 | 2332 | 2 |
| IVar9 | (register, 0x4008, 4) | ? | — | 381 | 14569 | 14188 |
| BlpType | (register, 0x4000, 4) | ? | — | 381 | 14582 | 14201 |
| BlpType | (register, 0x4000, 4) | ? | — | 14581 | 14582 | 1 |
| BlpType | (register, 0x4000, 4) | ? | — | 14580 | 14581 | 1 |
| BlpType | (register, 0x4000, 4) | ? | — | 14581 | 14584 | 3 |
| BlpType | (register, 0x4000, 4) | ? | — | 14582 | 14583 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 2515 | 2527 | 12 |
| nIndex | (register, 0x4000, 4) | ? | — | 345 | 21082 | 20737 |

---

[Next part →](CRunningScript_ProcessCommands300To399_0x50d7c0_2.md)