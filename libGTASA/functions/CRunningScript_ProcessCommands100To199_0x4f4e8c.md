_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands100To199_0x4f4e8c_2.md)

---

# Function: `ProcessCommands100To199`

> **Qualified Name:** `CRunningScript::ProcessCommands100To199`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4e8c` |
| **Signature** | `Int8 ProcessCommands100To199(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1239 |
| **Body Range** | `0x4f4e8c` .. `0x4f62f3` |

## Function Metadata

**Comment:**

script.cpp:6185
DWARF DIE: 606c80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands100To199(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f4e8c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands100To199(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetPointerToScriptVariable @ 0x4f2654 | CRunningScript
 * CALLEE: caseD_c3 @ 0x4f5f74 | switchD_004f4ee0
 * CALLEE: CollectParameters @ 0x4f1fcc | CRunningScript
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: CreateCarForScript @ 0x31b870 | CCarCtrl
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: RemoveReferencesToDeletedObject @ 0x32e610 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: ReadTextLabelFromScript @ 0x4f1a8c | CRunningScript
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: AddBigMessage @ 0x327140 | CMessages
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * CALLEE: AddMessageJumpQ @ 0x31fed0 | CMessages
 * CALLEE: ClearMessages @ 0x319340 | CMessages
 * CALLEE: SetGameClock @ 0x31d340 | CClock
 * CALLEE: GetGameClockMinutesUntil @ 0x32ace0 | CClock
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: UpdateCompareFlag @ 0x330ac0 | CRunningScript
 * CALLEE: RemoveThisPed @ 0x32b5e0 | CTheScripts
 * CALLEE: SetCharCoordinates @ 0x4f7330 | CRunningScript
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x31df60 | CCarCtrl
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: StoreParameters @ 0x4f22d0 | CRunningScript
 * CALLEE: SetCoordsOfScriptCar @ 0x32bb20 | CCarCtrl
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 * TYPE: GxtChar * | GxtChar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: UInt8 * | UInt8
 * TYPE: CCopPed * | CCopPed
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 * TYPE: float * | float
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CPhysical * | CPhysical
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
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:6185
   DWARF DIE: 606c80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands100To199(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands100To199(CRunningScript *this,Int32 CurrCommand)

{
  CPedFlags *pCVar1;
  CVehicleFlags CVar2;
  int iVar3;
  long lVar4;
  CVector vecPosition;
  Int32 IVar5;
  Int8 IVar6;
  bool bVar7;
  UInt8 UVar8;
  Bool8 BVar9;
  int iVar10;
  Int32 *pIVar11;
  float *pfVar12;
  float *pfVar13;
  Int32 *pIVar14;
  CRunningScript *this_00;
  CPhysical *pCVar15;
  CPad *pCVar16;
  GxtChar *pGVar17;
  CVehicle *pCVar18;
  UInt8 *AreaID;
  CCopPed *this_01;
  CTaskSimpleStandStill *this_02;
  UInt8 VariableScope;
  UInt8 VariableScope_00;
  UInt8 VariableScope_01;
  UInt8 VariableScope_02;
  UInt8 VariableScope_03;
  UInt8 VariableScope_04;
  UInt8 VariableScope_05;
  UInt8 VariableScope_06;
  UInt8 VariableScope_07;
  UInt8 VariableScope_08;
  UInt8 VariableScope_09;
  UInt8 VariableScope_10;
  Int16 Number;
  CPed *pCVar20;
  byte bVar21;
  Int32 IVar22;
  uint uVar23;
  ulong uVar24;
  StorageType *pauVar25;
  CVehicleFlags CVar26;
  CMatrix *pCVar27;
  CMissionCleanup *pCVar28;
  long lVar29;
  StorageType *pauVar30;
  CPlaceable *pCVar31;
  ulong uVar32;
  uint8 *puVar33;
  uint uVar34;
  long lVar35;
  ushort uVar36;
  undefined8 unaff_x20;
  CEntity *pEntity;
  undefined8 unaff_x22;
  undefined8 unaff_x24;
  CPedIntelligence *pCVar37;
  undefined8 unaff_x26;
  undefined8 unaff_x29;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  RwV3d local_90;
  Char aCStackY_84 [12];
  CPlaceable *pCVar19;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_breg31(sp): +12]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: Int32 * pGlobalVar2@[???]
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: Int32 * pLocalVar2@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: CVehicle * pNewVehicle@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float CentreZ@[???]
                       Unresolved local var: CVector TempCoors@[???] */
  lVar4 = tpidr_el0;
  lVar29 = *(long *)(lVar4 + 0x28);
  UVar8 = (UInt8)CurrCommand;
  switch(CurrCommand) {
  case 100:
  case 0x66:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
    pIVar11 = GetPointerToScriptVariable(this,VariableScope_08);
    *pIVar14 = *pIVar14 - *pIVar11;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x65:
  case 0x67:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    pfVar12 = (float *)GetPointerToScriptVariable(this,VariableScope_09);
    *pfVar13 = *pfVar13 - *pfVar12;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x68:
  case 0x6a:
  case 0x6c:
  case 0x6e:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
    pIVar11 = GetPointerToScriptVariable(this,VariableScope_00);
    *pIVar14 = *pIVar14 * *pIVar11;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x69:
  case 0x6b:
  case 0x6d:
  case 0x6f:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    pfVar12 = (float *)GetPointerToScriptVariable(this,VariableScope_01);
    *pfVar13 = *pfVar12 * *pfVar13;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x70:
  case 0x74:
  case 0x76:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
    pIVar11 = GetPointerToScriptVariable(this,VariableScope_07);
    IVar22 = *pIVar11;
    goto LAB_004f5070;
  case 0x71:
  case 0x73:
  case 0x75:
  case 0x77:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    pfVar12 = (float *)GetPointerToScriptVariable(this,VariableScope_02);
    *pfVar13 = *pfVar13 / *pfVar12;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x72:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
    pIVar11 = GetPointerToScriptVariable(this,VariableScope_10);
    IVar22 = *pIVar11;
    if (IVar22 == 0) break;
LAB_004f5070:
    iVar10 = 0;
    if (IVar22 != 0) {
      iVar10 = *pIVar14 / IVar22;
    }
    *pIVar14 = iVar10;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x78:
  case 0x79:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    CollectParameters(this,1);
                    /* Begin: inline float GetTimeStep(void) */
    fVar38 = (float)ScriptParams[0];
    goto LAB_004f5118;
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    pfVar12 = (float *)GetPointerToScriptVariable(this,VariableScope_03);
    fVar38 = *pfVar12;
                    /* Begin: inline float GetTimeStep(void) */
LAB_004f5118:
    *pfVar13 = *pfVar13 + CTimer::ms_fTimeStep * fVar38;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x7e:
  case 0x7f:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    CollectParameters(this,1);
                    /* Begin: inline float GetTimeStep(void) */
    fVar38 = (float)ScriptParams[0];
    goto LAB_004f515c;
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    pfVar12 = (float *)GetPointerToScriptVariable(this,VariableScope_04);
    fVar38 = *pfVar12;
                    /* Begin: inline float GetTimeStep(void) */
LAB_004f515c:
    *pfVar13 = *pfVar13 - CTimer::ms_fTimeStep * fVar38;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
    pIVar11 = GetPointerToScriptVariable(this,VariableScope);
    *pIVar14 = *pIVar11;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x8c:
  case 0x8e:
  case 0x90:
  case 0x92:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
    pfVar13 = (float *)GetPointerToScriptVariable(this,VariableScope_05);
    *pIVar14 = (int)*pfVar13;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x8d:
  case 0x8f:
  case 0x91:
  case 0x93:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    pIVar14 = GetPointerToScriptVariable(this,VariableScope_06);
    *pfVar13 = (float)*pIVar14;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x94:
  case 0x95:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
    iVar3 = *pIVar14;
    iVar10 = -iVar3;
    if (-1 < iVar3) {
      iVar10 = iVar3;
    }
    *pIVar14 = iVar10;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x96:
  case 0x97:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    *pfVar13 = ABS(*pfVar13);
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x98:
    pfVar13 = (float *)GetPointerToScriptVariable(this,UVar8);
    rand();
    rand();
    rand();
                    /* Begin: inline int32 GetRandomNumber(void) */
    iVar10 = rand();
    *pfVar13 = (float)iVar10 * 1.5258789e-05;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x99:
    pIVar14 = GetPointerToScriptVariable(this,UVar8);
                    /* Begin: inline int32 GetRandomNumber(void) */
    iVar10 = rand();
    *pIVar14 = iVar10;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0x9a:
    CollectParameters(this,5);
                    /* Begin: inline void
                       GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript * this, Int32
                       PedType, Int32 * pPedModelIndex) */
    switch(ScriptParams[1]) {
    case 0x118:
    case 0x119:
    case 0x11a:
    case 0x11c:
      if (ScriptParams[0] == 6) {
        ScriptParams[1] = 0;
        break;
      }
LAB_004f60e8:
      uVar34 = ScriptParams[0] | 1;
      this_01 = CPed::operator_new(0x988);
      if (uVar34 == 0x13) {
        CEmergencyPed::CEmergencyPed((CEmergencyPed *)this_01,ScriptParams[0],ScriptParams[1]);
      }
      else {
        CCivilianPed::CCivilianPed((CCivilianPed *)this_01,ScriptParams[0],ScriptParams[1]);
      }
      goto LAB_004f611c;
    case 0x11b:
      if (ScriptParams[0] != 6) goto LAB_004f60e8;
      ScriptParams[1] = 7;
      break;
    case 0x11d:
      if (ScriptParams[0] != 6) goto LAB_004f60e8;
      ScriptParams[1] = 2;
      break;
    case 0x11e:
      if (ScriptParams[0] != 6) goto LAB_004f60e8;
      ScriptParams[1] = 4;
      break;
    case 0x11f:
      if (ScriptParams[0] != 6) goto LAB_004f60e8;
      ScriptParams[1] = 5;
      break;
    default:
      if (ScriptParams[0] != 6) goto LAB_004f60e8;
    }
    this_01 = CPed::operator_new(0x9c8);
    CCopPed::CCopPed(this_01,ScriptParams[1]);
LAB_004f611c:
    pCVar37 = (this_01->super_CPed).m_pPedIntelligence;
    this_02 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,999999,true,false,8.0);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar37->m_taskManager,(CTask *)this_02,4,false);
    CPed::SetCharCreatedBy(&this_01->super_CPed,'\x02');
    pCVar1 = &(this_01->super_CPed).m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffff7fffffff;
    local_90.y = (RwReal)ScriptParams[3];
    local_90.x = (RwReal)ScriptParams[2];
    local_90.z = (RwReal)ScriptParams[4];
    if ((float)ScriptParams[4] <= -100.0) {
      local_90.z = CWorld::FindGroundZForCoord((float)ScriptParams[2],(float)ScriptParams[3]);
    }
    local_90.z = local_90.z + 1.0;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar27 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar27 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.x = local_90.x;
      (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.y = local_90.y;
      (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.z = local_90.z;
LAB_004f6210:
      (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
           0.0;
    }
    else {
      pCVar27->tx = local_90.x;
      ((this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = local_90.y
      ;
      ((this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = local_90.z
      ;
      pCVar27 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
      if (pCVar27 == (CMatrix *)0x0) goto LAB_004f6210;
                    /* Begin: lexical_block_72_0
                       Unresolved local var: CVector vec@[???] */
      fVar38 = pCVar27->tx;
      fVar40 = pCVar27->ty;
      fVar39 = pCVar27->tz;
      CMatrix::SetRotate(pCVar27,0.0,0.0,0.0);
      pCVar27 = (this_01->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar27->tx = fVar38 + pCVar27->tx;
      pCVar27->ty = fVar40 + pCVar27->ty;
      pCVar27->tz = fVar39 + pCVar27->tz;
    }
    CTheScripts::ClearSpaceForMissionEntity((CVector *)&local_90,(CEntity *)this_01);
    if (this->IsThisAMissionScript != '\0') {
      (this_01->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)(this_01->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 0x40000);
    }
    CWorld::Add((CEntity *)this_01);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar10 = (int)((long)this_01 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar10 * 0x39409d09] | iVar10 * 0x409d0900
    ;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      pCVar28 = &CTheScripts::MissionCleanUp;
      uVar36 = 0;
      do {
                    /* Begin: inline void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8
                       Type)
                       Begin: inline cleanup_entity_struct * FindFree(CMissionCleanup * this)
                       Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???] */
        if (pCVar28->cleanup_entities[0].Type == '\0') {
          pCVar28->cleanup_entities[0].Id = ScriptParams[0];
          pCVar28->cleanup_entities[0].Type = '\x02';
          CTheScripts::MissionCleanUp.Count = CTheScripts::MissionCleanUp.Count + '\x01';
          IVar6 = switchD_004f4ee0::caseD_c3
                            (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,
                             unaff_x29);
          return IVar6;
        }
        uVar36 = uVar36 + 1;
        pCVar28 = (CMissionCleanup *)(pCVar28->cleanup_entities + 1);
      } while (uVar36 < 0x4b);
      IVar6 = switchD_004f4ee0::caseD_c3
                        (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29
                        );
      return IVar6;
    }
    break;
  case 0x9b:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar20 = (CPed *)0x0;
    }
    else {
      pCVar20 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CTheScripts::RemoveThisPed(pCVar20);
    IVar22 = ScriptParams[0];
    if (this->IsThisAMissionScript != '\0') {
      uVar36 = 0;
      uVar34 = (uint)ScriptParams[0] >> 8;
      pIVar14 = &CTheScripts::MissionCleanUp.cleanup_entities[0].Id;
      do {
                    /* Begin: inline void RemoveEntityFromList(CMissionCleanup * this, Int32 Id,
                       UInt8 Type)
                       Unresolved local var: UInt16 loop@[???] */
        if ((((cleanup_entity_struct *)(pIVar14 + -1))->Type == '\x02') && (*pIVar14 == IVar22)) {
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
          if ((-1 < IVar22) && ((uint)CPools::ms_pPedPool->m_aFlags[uVar34] == (IVar22 & 0xffU))) {
            pCVar15 = (CPhysical *)(CPools::ms_pPedPool->m_aStorage + uVar34);
            if (pCVar15 != (CPhysical *)0x0) {
              puVar33 = CPools::ms_pPedPool->m_aStorage[uVar34] + 0x28;
              uVar24 = *(ulong *)puVar33;
              uVar23 = (uint)uVar24;
              if (((uVar23 >> 0x12 & 1) != 0) &&
                 (*(ulong *)puVar33 = uVar24 & 0xfffffffffffbffff, (uVar23 >> 2 & 1) == 0)) {
                CPhysical::AddToMovingList(pCVar15);
              }
            }
          }
          *pIVar14 = 0;
          ((cleanup_entity_struct *)(pIVar14 + -1))->Type = '\0';
          CTheScripts::MissionCleanUp.Count = CTheScripts::MissionCleanUp.Count + 0xff;
        }
        uVar36 = uVar36 + 1;
        pIVar14 = pIVar14 + 2;
      } while (uVar36 < 0x4b);
      IVar6 = switchD_004f4ee0::caseD_c3
                        (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29
                        );
      return IVar6;
    }
    break;
  default:
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0xa0:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pauVar30 = CPools::ms_pPedPool->m_aStorage;
    uVar34 = (uint)ScriptParams[0] >> 8;
    if (((pauVar30[uVar34][0x585] & 1) == 0) ||
       (lVar35 = *(long *)(pauVar30[uVar34] + 0x708), lVar35 == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      puVar33 = pauVar30[uVar34] + 8;
      if (*(long *)(pauVar30[uVar34] + 0x18) != 0) {
        puVar33 = (uint8 *)(*(long *)(pauVar30[uVar34] + 0x18) + 0x30);
      }
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      puVar33 = (uint8 *)(lVar35 + 8);
      if (*(long *)(lVar35 + 0x18) != 0) {
        puVar33 = (uint8 *)(*(long *)(lVar35 + 0x18) + 0x30);
      }
    }
    local_90.z = *(RwReal *)(puVar33 + 8);
    local_90._0_8_ = *(undefined8 *)puVar33;
    ScriptParams[0] = local_90.x;
    ScriptParams[1] = local_90.y;
    goto LAB_004f5e2c;
  case 0xa1:
    CollectParameters(this,4);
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
    SetCharCoordinates(this_00,pCVar20,(float)ScriptParams[1],(float)ScriptParams[2],
                       (float)ScriptParams[3],true,true);
    break;
  case 0xa3:
    CollectParameters(this,6);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    pCVar19 = (CPlaceable *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    if (((ulong)pCVar19[0x2c]._vptr_CPlaceable & 0x10000000000) == 0) {
      pCVar31 = (CPlaceable *)0x0;
    }
    else {
      pCVar31 = *(CPlaceable **)
                 (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708);
    }
    if (pCVar31 != (CPlaceable *)0x0) {
      pCVar19 = pCVar31;
    }
    goto LAB_004f5ed4;
  case 0xa4:
    CollectParameters(this,8);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    pCVar19 = (CPlaceable *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    if (((ulong)pCVar19[0x2c]._vptr_CPlaceable & 0x10000000000) == 0) {
      pCVar31 = (CPlaceable *)0x0;
    }
    else {
      pCVar31 = *(CPlaceable **)
                 (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708);
    }
    if (pCVar31 != (CPlaceable *)0x0) {
      pCVar19 = pCVar31;
    }
    goto LAB_004f5f2c;
  case 0xa5:
    CollectParameters(this,4);
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if ((SaveGameStateType == eStartmissionSave) &&
       (CStreaming::ms_aInfoForModel[ScriptParams[0]].m_status != '\x01')) {
      CStreaming::RequestModel(ScriptParams[0],8);
      CStreaming::LoadAllRequestedModels(false);
    }
    vecPosition.super_RwV3d.y = (RwReal)ScriptParams[2];
    vecPosition.super_RwV3d.x = (RwReal)ScriptParams[1];
    vecPosition.super_RwV3d.z = (RwReal)ScriptParams[3];
    pCVar18 = CCarCtrl::CreateCarForScript(ScriptParams[0],vecPosition,this->IsThisAMissionScript);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
    Number = 1;
    iVar10 = (int)((long)pCVar18 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
    ScriptParams[0] =
         (uint)CPools::ms_pVehiclePool->m_aFlags[iVar10 * -0x513fd6bb] | iVar10 * -0x3fd6bb00;
    goto LAB_004f5e30;
  case 0xa6:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (((-1 < ScriptParams[0]) &&
        ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
         (ScriptParams[0] & 0xffU))) &&
       (pEntity = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)),
       pEntity != (CEntity *)0x0)) {
      CWorld::Remove(pEntity);
      CWorld::RemoveReferencesToDeletedObject(pEntity);
      (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
    }
    IVar22 = ScriptParams[0];
    if (this->IsThisAMissionScript != '\0') {
      uVar36 = 0;
      uVar34 = (uint)ScriptParams[0] >> 8;
      pIVar14 = &CTheScripts::MissionCleanUp.cleanup_entities[0].Id;
      do {
                    /* Begin: inline void RemoveEntityFromList(CMissionCleanup * this, Int32 Id,
                       UInt8 Type)
                       Unresolved local var: UInt16 loop@[???] */
        if ((((cleanup_entity_struct *)(pIVar14 + -1))->Type == '\x01') && (*pIVar14 == IVar22)) {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
          if ((-1 < IVar22) && ((uint)CPools::ms_pVehiclePool->m_aFlags[uVar34] == (IVar22 & 0xffU))
             ) {
            pCVar15 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + uVar34);
            if (pCVar15 != (CPhysical *)0x0) {
              puVar33 = CPools::ms_pVehiclePool->m_aStorage[uVar34] + 0x28;
              uVar24 = *(ulong *)puVar33;
              uVar23 = (uint)uVar24;
              if (((uVar23 >> 0x12 & 1) != 0) &&
                 (*(ulong *)puVar33 = uVar24 & 0xfffffffffffbffff, (uVar23 >> 2 & 1) == 0)) {
                CPhysical::AddToMovingList(pCVar15);
              }
            }
          }
          *pIVar14 = 0;
          ((cleanup_entity_struct *)(pIVar14 + -1))->Type = '\0';
          CTheScripts::MissionCleanUp.Count = CTheScripts::MissionCleanUp.Count + 0xff;
        }
        uVar36 = uVar36 + 1;
        pIVar14 = pIVar14 + 2;
      } while (uVar36 < 0x4b);
      IVar6 = switchD_004f4ee0::caseD_c3
                        (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29
                        );
      return IVar6;
    }
    break;
  case 0xa7:
    CollectParameters(this,4);
    IVar5 = ScriptParams[2];
    IVar22 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CVehicle *)0x0;
    }
    else {
      pCVar18 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    local_90.z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_90.z = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    fVar38 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pCVar18);
    local_90.z = local_90.z + fVar38;
    local_90.y = (RwReal)IVar5;
    local_90.x = (RwReal)IVar22;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    UVar8 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pCVar18,(CVector *)&local_90,false,false);
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    bVar7 = 1 < (byte)((pCVar18->AutoPilot).Mission - 0x39U);
    if (UVar8 == '\0') {
      if (bVar7) {
        IVar6 = '\b';
        goto LAB_004f6030;
      }
    }
    else {
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
      if (bVar7) {
        IVar6 = '\t';
LAB_004f6030:
        (pCVar18->AutoPilot).Mission = IVar6;
      }
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
    CVar26 = pCVar18->m_nVehicleFlags;
    bVar21 = (pCVar18->AutoPilot).CruiseSpeed;
    (pCVar18->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar18->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
    CVar2 = (CVehicleFlags)((ulong)CVar26 | 0x10);
    if (((ulong)CVar26 & 0x20000000000) != 0) {
      CVar2 = (CVehicleFlags)((ulong)CVar26 & 0xffffffffffffffef);
    }
    pCVar18->m_nVehicleFlags = CVar2;
    if (bVar21 < 2) {
      bVar21 = 1;
    }
LAB_004f606c:
    (pCVar18->AutoPilot).CruiseSpeed = bVar21;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pCVar18->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0xa8:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CVehicle *)0x0;
    }
    else {
      pCVar18 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CCarCtrl::JoinCarWithRoadSystem(pCVar18);
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < (byte)(pCVar18->AutoPilot).Mission - 0x39) {
      (pCVar18->AutoPilot).Mission = '\x01';
    }
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
    CVar26 = pCVar18->m_nVehicleFlags;
    bVar21 = (pCVar18->AutoPilot).CruiseSpeed;
    CVar2 = (CVehicleFlags)((ulong)CVar26 | 0x10);
    if (((ulong)CVar26 & 0x20000000000) != 0) {
      CVar2 = (CVehicleFlags)((ulong)CVar26 & 0xffffffffffffffef);
    }
    pCVar18->m_nVehicleFlags = CVar2;
    if (bVar21 < 2) {
      bVar21 = 1;
    }
    goto LAB_004f606c;
  case 0xa9:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4ea] - 0x39) {
      CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4ea] = '\0';
      IVar6 = switchD_004f4ee0::caseD_c3
                        (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29
                        );
      return IVar6;
    }
    break;
  case 0xaa:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar25 = (StorageType *)0x0;
    }
    else {
      pauVar25 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    puVar33 = *pauVar25 + 8;
    if (*(long *)(*pauVar25 + 0x18) != 0) {
      puVar33 = (uint8 *)(*(long *)(*pauVar25 + 0x18) + 0x30);
    }
    local_90._0_8_ = *(undefined8 *)puVar33;
    local_90.z = *(RwReal *)(puVar33 + 8);
    ScriptParams[0] = local_90.x;
    ScriptParams[1] = (Int32)local_90.y;
LAB_004f5e2c:
    Number = 3;
    ScriptParams[2] = (Int32)local_90.z;
    goto LAB_004f5e30;
  case 0xab:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CVehicle *)0x0;
    }
    else {
      pCVar18 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CCarCtrl::SetCoordsOfScriptCar
              (pCVar18,(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],'\0',
               '\x01');
    break;
  case 0xad:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar25 = (StorageType *)0x0;
    }
    else {
      pauVar25 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    uVar34 = (uint)(float)ScriptParams[1];
    (*pauVar25)[0x500] = (uint8)uVar34;
    fVar38 = (float)NEON_fminnm(*(float *)(*(long *)(*pauVar25 + 0x4a8) + 0x88) * 60.0,(float)uVar34
                               );
    (*pauVar25)[0x500] = (uint8)(int)fVar38;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0xae:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4e9] = (uint8)ScriptParams[1];
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0xaf:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    pauVar25 = CPools::ms_pVehiclePool->m_aStorage;
    uVar34 = (uint)ScriptParams[0] >> 8;
    if (1 < pauVar25[uVar34][0x4ea] - 0x39) {
      pauVar25[uVar34][0x4ea] = (uint8)ScriptParams[1];
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
    uVar32 = *(ulong *)(pauVar25[uVar34] + 0x568);
    *(uint32 *)(pauVar25[uVar34] + 0x4dc) = CTimer::m_snTimeInMilliseconds;
    uVar24 = uVar32 | 0x10;
    if ((uVar32 & 0x20000000000) != 0) {
      uVar24 = uVar32 & 0xffffffffffffffef;
    }
    *(ulong *)(pauVar25[uVar34] + 0x568) = uVar24;
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0xb0:
    CollectParameters(this,6);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar19 = (CPlaceable *)0x0;
    }
    else {
      pCVar19 = (CPlaceable *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
LAB_004f5ed4:
    BVar9 = CPlaceable::IsWithinArea
                      (pCVar19,(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],
                       (float)ScriptParams[4]);
    UpdateCompareFlag(this,BVar9 != '\0');
    if (ScriptParams[5] != 0) {
      AreaID = this->PCPointer + ((ulong)this & 0xffffffff);
      fVar39 = -100.0;
      fVar38 = (float)ScriptParams[3];
      fVar40 = (float)ScriptParams[4];
LAB_004f5f6c:
      CTheScripts::HighlightImportantArea
                ((u_native)AreaID,(float)ScriptParams[1],(float)ScriptParams[2],fVar38,fVar40,fVar39
                );
    }
    break;
  case 0xb1:
    CollectParameters(this,8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar19 = (CPlaceable *)0x0;
    }
    else {
      pCVar19 = (CPlaceable *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
LAB_004f5f2c:
    BVar9 = CPlaceable::IsWithinArea
                      (pCVar19,(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],
                       (float)ScriptParams[4],(float)ScriptParams[5],(float)ScriptParams[6]);
    UpdateCompareFlag(this,BVar9 != '\0');
    if (ScriptParams[7] == 0) break;
    fVar39 = ((float)ScriptParams[3] + (float)ScriptParams[6]) * 0.5;
    AreaID = this->PCPointer + ((ulong)this & 0xffffffff);
    fVar38 = (float)ScriptParams[4];
    fVar40 = (float)ScriptParams[5];
    goto LAB_004f5f6c;
  case 0xba:
    ReadTextLabelFromScript(this,aCStackY_84,'\b');
    pGVar17 = CText::Get(&TheText,(char *)aCStackY_84);
    iVar10 = strcmp((char *)aCStackY_84,"M_FAIL");
                    /* Begin: inline bool CanAllowMissionReplay(CRunningScript * this) */
    if (((iVar10 == 0) && (iVar10 = strcmp((char *)this->ScriptName,"desert5"), iVar10 != 0)) &&
       ((AllowMissionReplay == 0 && (missionReplaySetting != 0)))) {
      AllowMissionReplay = 2;
    }
    iVar10 = strcmp((char *)this->ScriptName,"mtbiker");
    if ((iVar10 == 0) && (iVar10 = strcmp((char *)aCStackY_84,"RACES_8"), iVar10 == 0)) {
      AllowMissionReplay = 2;
    }
    CollectParameters(this,2);
    CMessages::AddBigMessage(pGVar17,ScriptParams[0],(short)ScriptParams[1] - 1);
    break;
  case 0xbb:
    ReadTextLabelFromScript(this,aCStackY_84,'\b');
    pGVar17 = CText::Get(&TheText,(char *)aCStackY_84);
    CollectParameters(this,2);
    iVar10 = strcmp((char *)aCStackY_84,"DES9_42");
                    /* Begin: inline bool CanAllowMissionReplay(CRunningScript * this) */
    if ((iVar10 == 0) && (iVar10 = strcmp((char *)this->ScriptName,"desert5"), iVar10 != 0)) {
      IVar6 = e843419_0142_000020ae_6858(&AllowMissionReplay);
      return IVar6;
    }
    iVar10 = strcmp((char *)aCStackY_84,"WUZ1_DA");
    if ((iVar10 == 0) || (iVar10 = strcmp((char *)aCStackY_84,"GAR2_10"), iVar10 == 0)) {
      pCVar16 = CPad::GetPad(0);
      pCVar16->bRegainControl = '\x01';
    }
    if ((((pGVar17 == (GxtChar *)0x0) || (*pGVar17 != 0x7e)) || (pGVar17[1] != 0x7a)) ||
       ((pGVar17[2] != 0x7e || (MobileSettings::settings[0x18].value != 0)))) {
      CMessages::AddMessage
                ((char *)aCStackY_84,pGVar17,ScriptParams[0],(UInt16)ScriptParams[1],
                 CTheScripts::bAddNextMessageToPreviousBriefs != '\0');
    }
    goto LAB_004f5b18;
  case 0xbc:
    ReadTextLabelFromScript(this,aCStackY_84,'\b');
    pGVar17 = CText::Get(&TheText,(char *)aCStackY_84);
    CollectParameters(this,2);
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if ((((pGVar17 == (GxtChar *)0x0) || (*pGVar17 != 0x7e)) || (pGVar17[1] != 0x7a)) ||
       ((pGVar17[2] != 0x7e || (MobileSettings::settings[0x18].value != 0)))) {
      CMessages::AddMessageJumpQ
                ((char *)aCStackY_84,pGVar17,ScriptParams[0],(UInt16)ScriptParams[1],
                 CTheScripts::bAddNextMessageToPreviousBriefs != '\0');
    }
LAB_004f5b18:
    CTheScripts::bAddNextMessageToPreviousBriefs = '\x01';
    IVar6 = switchD_004f4ee0::caseD_c3
                      (lVar29,unaff_d10,unaff_d9,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
    return IVar6;
  case 0xbe:
    CMessages::ClearMessages('\0');
    break;
  case 0xbf:
                    /* Begin: inline uint8 GetGameClockHours(void) */
                    /* Begin: inline uint8 GetGameClockMinutes(void) */
    Number = 2;
    ScriptParams[0] = (Int32)CClock::ms_nGameClockHours;
    ScriptParams[1] = (Int32)CClock::ms_nGameClockMinutes;
    goto LAB_004f5e30;
  case 0xc0:
    CollectParameters(this,2);
    CClock::SetGameClock((uint8)ScriptParams[0],(uint8)ScriptParams[1],'\0');
    break;
  case 0xc1:
    CollectParameters(this,2);
    ScriptParams[0] =
         CClock::GetGameClockMinutesUntil((uint8)ScriptParams[0],(uint8)ScriptParams[1]);
    Number = 1;
LAB_004f5e30:
    StoreParameters(this,Number);
    break;
  case 0xc2:
    CollectParameters(this,4);
    local_90.y = (RwReal)ScriptParams[1];
    local_90.x = (RwReal)ScriptParams[0];
    local_90.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_90.z = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    bVar7 = CCamera::IsSphereVisible(&TheCamera,(CVector *)&local_90,(float)ScriptParams[3]);
    UpdateCompareFlag(this,bVar7);
    break;
  case 0xc3:
  case 0xc4:
    break;
  }
  if (*(long *)(lVar4 + 0x28) == lVar29) {
    return '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4e8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f4e8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f4e8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f4eb0` | **CALLOTHER** | `(unique, 0x1000114a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x4f4eb4` | **INT_ADD** | `(unique, 0x100020fa, 8)` | `(unique, 0x1000114a, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x4f4eb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4f4eb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100020fa, 8)` | Type cast without changing bit representation |
| 7 | `0x4f4ee0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x4f4ee0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x4f4ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 10 | `0x4f4ee8` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4f4ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4f4ee8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4f4ee8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f4ee8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f4ef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 41 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4f4ef4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f4ef4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f4ef4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f4ef4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4f4efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 71 | `0x4f4f04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x4f4f04` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f4f04` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f4f04` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f4f04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4f4f04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f4f04` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4f4f04` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4f4f04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f4f04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f4f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f4f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f4f04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f4f04` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f4f04` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f4f08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 94 | `0x4f4f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x4f4f08` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 96 | `0x4f4f08` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4f4f08` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 98 | `0x4f4f08` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4f4f08` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 100 | `0x4f4f08` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f4f08` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 102 | `0x4f4f08` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f4f08` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 104 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f4f08` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 106 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4f4f08` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 108 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f4f08` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 110 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4f4f08` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 112 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4f4f08` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 114 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f4f08` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 116 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4f4f08` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 118 | `0x4f4f08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4f4f08` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 120 | `0x4f4f08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4f4f08` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 122 | `0x4f4f08` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4f4f08` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 124 | `0x4f4f08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4f4f08` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 126 | `0x4f4f08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f4f08` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 128 | `0x4f4f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4f4f08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x4f4f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f4f08` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 132 | `0x4f4f08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4f4f08` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 134 | `0x4f4f08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f4f08` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 136 | `0x4f4f08` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f4f08` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 138 | `0x4f4f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 139 | `0x4f4f10` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4f4f10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4f4f10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4f4f10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4f4f10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4f4f10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4f4f10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4f4f10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f4f10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f4f10` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4f4f10` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4f4f10` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4f4f10` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4f4f10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f4f10` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4f4f10` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4f4f10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4f4f10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4f4f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4f4f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4f4f10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4f4f10` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4f4f10` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xea2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4f4f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 170 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4f4f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4f4f1c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4f4f1c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4f4f1c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4f4f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 200 | `0x4f4f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 201 | `0x4f4f30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 202 | `0x4f4f34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 203 | `0x4f4f34` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4f4f34` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4f4f34` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4f4f34` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4f4f34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4f4f34` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4f4f34` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4f4f34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4f4f34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4f4f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4f4f34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4f4f34` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4f4f34` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4f4f34` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4f4f38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 225 | `0x4f4f38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 226 | `0x4f4f38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 227 | `0x4f4f38` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4f4f38` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 229 | `0x4f4f38` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4f4f38` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 231 | `0x4f4f38` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4f4f38` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 233 | `0x4f4f38` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4f4f38` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 235 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4f4f38` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 237 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4f4f38` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 239 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4f4f38` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 241 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4f4f38` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 243 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4f4f38` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 245 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4f4f38` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 247 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4f4f38` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 249 | `0x4f4f38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4f4f38` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 251 | `0x4f4f38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4f4f38` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 253 | `0x4f4f38` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4f4f38` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 255 | `0x4f4f38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4f4f38` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 257 | `0x4f4f38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4f4f38` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 259 | `0x4f4f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4f4f38` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 261 | `0x4f4f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4f4f38` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 263 | `0x4f4f38` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f4f38` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 265 | `0x4f4f38` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4f4f38` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 267 | `0x4f4f38` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4f4f38` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 269 | `0x4f4f40` | **CALL** | `(unique, 0x10002536, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 270 | `0x4f4f40` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4f4f40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4f4f40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4f4f40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4f4f40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4f4f40` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4f4f40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4f4f40` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4f4f40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4f4f40` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4f4f40` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4f4f40` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4f4f40` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4f4f40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4f4f40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4f4f40` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4f4f40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4f4f40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4f4f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4f4f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4f4f40` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4f4f40` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4f4f40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4f4f40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002536, 8)` | Type cast without changing bit representation |
| 301 | `0x4f4f4c` | **CALL** | `(unique, 0x1000253e, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 302 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4f4f4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4f4f4c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4f4f4c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4f4f4c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4f4f4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000253e, 8)` | Type cast without changing bit representation |
| 332 | `0x4f4f54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 333 | `0x4f4f58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 334 | `0x4f4f60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 335 | `0x4f4f64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 336 | `0x4f4f64` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4f4f64` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4f4f64` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4f4f64` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4f4f64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4f4f64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4f4f64` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4f4f64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4f4f64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4f4f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4f4f64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4f4f64` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4f4f64` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4f4f64` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4f4f68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 358 | `0x4f4f68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 359 | `0x4f4f68` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 360 | `0x4f4f68` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4f4f68` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 362 | `0x4f4f68` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4f4f68` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 364 | `0x4f4f68` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4f4f68` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 366 | `0x4f4f68` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4f4f68` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 368 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4f4f68` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 370 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4f4f68` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 372 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4f4f68` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 374 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4f4f68` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 376 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4f4f68` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 378 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4f4f68` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 380 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4f4f68` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 382 | `0x4f4f68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4f4f68` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 384 | `0x4f4f68` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4f4f68` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 386 | `0x4f4f68` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4f4f68` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 388 | `0x4f4f68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4f4f68` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 390 | `0x4f4f68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4f4f68` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 392 | `0x4f4f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4f4f68` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 394 | `0x4f4f68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4f4f68` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 396 | `0x4f4f68` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4f4f68` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 398 | `0x4f4f68` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4f4f68` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 400 | `0x4f4f68` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4f4f68` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 402 | `0x4f4f70` | **CALL** | `(unique, 0x10002526, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 403 | `0x4f4f70` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4f4f70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4f4f70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4f4f70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4f4f70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4f4f70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4f4f70` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4f4f70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4f4f70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4f4f70` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4f4f70` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4f4f70` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4f4f70` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4f4f70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4f4f70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4f4f70` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4f4f70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4f4f70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4f4f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4f4f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4f4f70` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4f4f70` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4f4f70` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4f4f70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002526, 8)` | Type cast without changing bit representation |
| 434 | `0x4f4f7c` | **CALL** | `(unique, 0x1000252e, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 435 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4f4f7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4f4f7c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4f4f7c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4f4f7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4f4f7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000252e, 8)` | Type cast without changing bit representation |
| 465 | `0x4f4f84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 466 | `0x4f4f88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 467 | `0x4f4f90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 468 | `0x4f4f94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 469 | `0x4f4f94` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4f4f94` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4f4f94` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4f4f94` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4f4f94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4f4f94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4f4f94` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4f4f94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4f4f94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4f4f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4f4f94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4f4f94` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4f4f94` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4f4f94` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4f4f98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 491 | `0x4f4f98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 492 | `0x4f4f98` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 493 | `0x4f4f98` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4f4f98` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 495 | `0x4f4f98` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4f4f98` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 497 | `0x4f4f98` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4f4f98` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 499 | `0x4f4f98` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4f4f98` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 501 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4f4f98` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 503 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4f4f98` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 505 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4f4f98` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 507 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4f4f98` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 509 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4f4f98` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 511 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4f4f98` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 513 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4f4f98` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 515 | `0x4f4f98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4f4f98` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 517 | `0x4f4f98` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4f4f98` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 519 | `0x4f4f98` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4f4f98` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 521 | `0x4f4f98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4f4f98` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 523 | `0x4f4f98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4f4f98` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 525 | `0x4f4f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4f4f98` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 527 | `0x4f4f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4f4f98` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 529 | `0x4f4f98` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4f4f98` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 531 | `0x4f4f98` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4f4f98` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 533 | `0x4f4f98` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4f4f98` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 535 | `0x4f4fa0` | **CALL** | `(unique, 0x10002502, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 536 | `0x4f4fa0` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4f4fa0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4f4fa0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4f4fa0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4f4fa0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4f4fa0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002502, 8)` | Type cast without changing bit representation |
| 567 | `0x4f4fac` | **CALL** | `(unique, 0x1000250a, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 568 | `0x4f4fac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4f4fac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4f4fac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4f4fac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4f4fac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4f4fac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4f4fac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4f4fac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4f4fac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4f4fac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4f4fac` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4f4fac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4f4fac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4f4fac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4f4fac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4f4fac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4f4fac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4f4fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4f4fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4f4fac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4f4fac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4f4fac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4f4fac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000250a, 8)` | Type cast without changing bit representation |
| 598 | `0x4f4fb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 599 | `0x4f4fc8` | **BRANCH** | `` | `(ram, 0x4f5118, 1)` | Unconditional jump to target address |
| 600 | `0x4f4fc8` | **COPY** | `(unique, 0x100020da, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 601 | `0x4f4fd0` | **CALL** | `(unique, 0x100024e6, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 602 | `0x4f4fd0` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4f4fd0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4f4fd0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4f4fd0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4f4fd0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4f4fd0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100024e6, 8)` | Type cast without changing bit representation |
| 633 | `0x4f4fdc` | **CALL** | `(unique, 0x100024ee, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 634 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4f4fdc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4f4fdc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4f4fdc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4f4fdc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4f4fdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100024ee, 8)` | Type cast without changing bit representation |
| 664 | `0x4f4fe4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 665 | `0x4f4ff8` | **BRANCH** | `` | `(ram, 0x4f515c, 1)` | Unconditional jump to target address |
| 666 | `0x4f4ff8` | **COPY** | `(unique, 0x100020e2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 667 | `0x4f5000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 668 | `0x4f5000` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4f5000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4f5000` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4f5000` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4f5000` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4f5000` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4f5000` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4f5000` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4f5000` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4f5000` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4f5000` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4f5000` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4f5000` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4f5000` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4f5000` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4f5000` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4f5000` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4f5000` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4f5000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4f5000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4f5000` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4f5000` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4f5000` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4f500c` | **CALL** | `(unique, 0x100024de, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 699 | `0x4f500c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4f500c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4f500c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4f500c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4f500c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4f500c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4f500c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4f500c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4f500c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4f500c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4f500c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4f500c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4f500c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4f500c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4f500c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4f500c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4f500c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4f500c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4f500c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4f500c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4f500c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4f500c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4f500c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100024de, 8)` | Type cast without changing bit representation |
| 729 | `0x4f5014` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 730 | `0x4f501c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 731 | `0x4f5020` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 732 | `0x4f5020` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4f5020` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4f5020` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4f5020` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4f5020` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4f5020` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4f5020` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4f5020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4f5020` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4f5020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4f5020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4f5020` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4f5020` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4f5020` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4f5024` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 754 | `0x4f5024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 755 | `0x4f5024` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 756 | `0x4f5024` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4f5024` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 758 | `0x4f5024` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4f5024` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 760 | `0x4f5024` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4f5024` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 762 | `0x4f5024` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4f5024` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 764 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4f5024` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 766 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4f5024` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 768 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4f5024` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 770 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4f5024` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 772 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4f5024` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 774 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4f5024` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 776 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4f5024` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 778 | `0x4f5024` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4f5024` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 780 | `0x4f5024` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4f5024` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 782 | `0x4f5024` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4f5024` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 784 | `0x4f5024` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4f5024` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 786 | `0x4f5024` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4f5024` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 788 | `0x4f5024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4f5024` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 790 | `0x4f5024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4f5024` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 792 | `0x4f5024` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4f5024` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 794 | `0x4f5024` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4f5024` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 796 | `0x4f5024` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4f5024` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 798 | `0x4f502c` | **CALL** | `(unique, 0x100024d6, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 799 | `0x4f502c` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4f502c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4f502c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4f502c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4f502c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4f502c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4f502c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4f502c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4f502c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4f502c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4f502c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4f502c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4f502c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4f502c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4f502c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4f502c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4f502c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4f502c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4f502c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4f502c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4f502c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4f502c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4f502c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4f502c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100024d6, 8)` | Type cast without changing bit representation |
| 830 | `0x4f5038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 831 | `0x4f5038` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4f5038` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4f5038` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4f5038` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4f5038` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4f5038` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4f5038` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4f5038` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4f5038` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4f5038` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4f5038` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4f5038` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4f5038` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4f5038` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4f5038` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4f5038` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4f5038` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4f5038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4f5038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4f5038` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4f5038` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4f5038` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4f5040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 861 | `0x4f5048` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 862 | `0x4f504c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 863 | `0x4f504c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4f504c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4f504c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4f504c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4f504c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4f504c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4f504c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4f504c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4f504c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4f504c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4f504c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4f504c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4f504c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4f504c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4f5050` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 885 | `0x4f5050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 886 | `0x4f5050` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 887 | `0x4f5050` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4f5050` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 889 | `0x4f5050` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4f5050` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 891 | `0x4f5050` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4f5050` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 893 | `0x4f5050` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4f5050` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 895 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4f5050` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 897 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4f5050` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 899 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4f5050` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 901 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4f5050` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 903 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4f5050` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 905 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4f5050` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 907 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4f5050` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 909 | `0x4f5050` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4f5050` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 911 | `0x4f5050` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4f5050` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 913 | `0x4f5050` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4f5050` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 915 | `0x4f5050` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4f5050` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 917 | `0x4f5050` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4f5050` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 919 | `0x4f5050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4f5050` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 921 | `0x4f5050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4f5050` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 923 | `0x4f5050` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4f5050` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 925 | `0x4f5050` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4f5050` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 927 | `0x4f5050` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4f5050` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 929 | `0x4f5058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 930 | `0x4f5058` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4f5058` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4f5058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4f5058` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4f5058` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4f5058` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4f5058` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4f5058` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4f5058` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4f5058` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4f5058` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4f5058` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4f5058` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4f5058` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4f5058` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4f5058` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4f5058` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4f5058` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4f5058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4f5058` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4f5058` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4f5058` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4f5058` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4f5064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 961 | `0x4f5064` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4f5064` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4f5064` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4f5064` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4f5064` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4f5064` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4f5064` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4f5064` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4f5064` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4f5064` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4f5064` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4f5064` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4f5064` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4f5064` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4f5064` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4f5064` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4f5064` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4f5064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4f5064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4f5064` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4f5064` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4f5064` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4f506c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 991 | `0x4f5070` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x4f5070` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x4f5070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x4f5070` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x4f5074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1023 | `0x4f5078` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1024 | `0x4f5078` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1025 | `0x4f5078` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x4f5078` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Signed integer division |
| 1027 | `0x4f5078` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4f507c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x6bf00, 4)` | Store value to memory address |
| 1029 | `0x4f507c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4f507c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4f507c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4f507c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4f507c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4f507c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4f507c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4f507c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4f507c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4f507c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4f507c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4f507c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4f507c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4f507c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4f5080` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 1051 | `0x4f5080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1052 | `0x4f5080` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1053 | `0x4f5080` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4f5080` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 1055 | `0x4f5080` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4f5080` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 1057 | `0x4f5080` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4f5080` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 1059 | `0x4f5080` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4f5080` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 1061 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4f5080` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1063 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4f5080` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1065 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4f5080` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1067 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4f5080` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1069 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4f5080` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1071 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4f5080` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1073 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4f5080` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1075 | `0x4f5080` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4f5080` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1077 | `0x4f5080` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4f5080` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1079 | `0x4f5080` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4f5080` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1081 | `0x4f5080` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4f5080` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1083 | `0x4f5080` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4f5080` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1085 | `0x4f5080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4f5080` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1087 | `0x4f5080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4f5080` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1089 | `0x4f5080` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4f5080` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1091 | `0x4f5080` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4f5080` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1093 | `0x4f5080` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4f5080` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1095 | `0x4f5088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1096 | `0x4f5088` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4f5088` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4f5088` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4f5088` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4f5088` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4f5088` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4f5088` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4f5088` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4f5088` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4f5088` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4f5088` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4f5088` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4f5088` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4f5088` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4f5088` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4f5088` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4f5088` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4f5088` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4f5088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4f5088` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4f5088` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4f5088` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4f5088` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xed7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4f5094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1127 | `0x4f5094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4f5094` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4f5094` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4f5094` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4f5094` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4f5094` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4f5094` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4f5094` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4f5094` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4f5094` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4f5094` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4f5094` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4f5094` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4f5094` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4f5094` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4f5094` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4f5094` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4f5094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4f5094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4f5094` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4f5094` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4f5094` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4f509c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1157 | `0x4f50a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1158 | `0x4f50a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1159 | `0x4f50ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 1160 | `0x4f50ac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4f50ac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4f50ac` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4f50ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4f50ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4f50ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4f50ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4f50ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4f50ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4f50ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4f50ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4f50ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4f50ac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4f50ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xee8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4f50b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 1182 | `0x4f50b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1183 | `0x4f50b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1184 | `0x4f50b0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4f50b0` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 1186 | `0x4f50b0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4f50b0` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 1188 | `0x4f50b0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4f50b0` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 1190 | `0x4f50b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4f50b0` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 1192 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4f50b0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1194 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4f50b0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1196 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4f50b0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1198 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4f50b0` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1200 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4f50b0` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1202 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4f50b0` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1204 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4f50b0` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1206 | `0x4f50b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4f50b0` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1208 | `0x4f50b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4f50b0` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1210 | `0x4f50b0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4f50b0` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1212 | `0x4f50b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4f50b0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1214 | `0x4f50b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4f50b0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1216 | `0x4f50b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4f50b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1218 | `0x4f50b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4f50b0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1220 | `0x4f50b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4f50b0` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1222 | `0x4f50b0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4f50b0` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1224 | `0x4f50b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xee9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4f50b0` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1226 | `0x4f50b8` | **CALL** | `(unique, 0x10002546, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1227 | `0x4f50b8` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4f50b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4f50b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4f50b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4f50b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4f50b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4f50b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4f50b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4f50b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4f50b8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4f50b8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4f50b8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4f50b8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4f50b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4f50b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4f50b8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4f50b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4f50b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4f50b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4f50b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4f50b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4f50b8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4f50b8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4f50b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002546, 8)` | Type cast without changing bit representation |
| 1258 | `0x4f50c4` | **CALL** | `(unique, 0x1000254e, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1259 | `0x4f50c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4f50c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4f50c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4f50c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4f50c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4f50c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4f50c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4f50c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4f50c4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4f50c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4f50c4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4f50c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4f50c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4f50c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4f50c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4f50c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4f50c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4f50c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4f50c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4f50c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4f50c4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4f50c4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4f50c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000254e, 8)` | Type cast without changing bit representation |
| 1289 | `0x4f50cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1290 | `0x4f50d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1291 | `0x4f50d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1292 | `0x4f50dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1293 | `0x4f50dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4f50dc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4f50dc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4f50dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4f50dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4f50dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4f50dc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4f50dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4f50dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4f50dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4f50dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4f50dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4f50dc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4f50dc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4f50e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 1315 | `0x4f50e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1316 | `0x4f50e0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1317 | `0x4f50e0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4f50e0` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 1319 | `0x4f50e0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4f50e0` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 1321 | `0x4f50e0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4f50e0` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 1323 | `0x4f50e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4f50e0` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 1325 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4f50e0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1327 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4f50e0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1329 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4f50e0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1331 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4f50e0` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1333 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4f50e0` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1335 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4f50e0` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1337 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4f50e0` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1339 | `0x4f50e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4f50e0` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1341 | `0x4f50e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4f50e0` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1343 | `0x4f50e0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4f50e0` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1345 | `0x4f50e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4f50e0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1347 | `0x4f50e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4f50e0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1349 | `0x4f50e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4f50e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1351 | `0x4f50e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4f50e0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1353 | `0x4f50e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4f50e0` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1355 | `0x4f50e0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4f50e0` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1357 | `0x4f50e0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4f50e0` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1359 | `0x4f50e8` | **CALL** | `(unique, 0x10002512, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1360 | `0x4f50e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4f50e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4f50e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4f50e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4f50e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4f50e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4f50e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4f50e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4f50e8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4f50e8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4f50e8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4f50e8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4f50e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4f50e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4f50e8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4f50e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4f50e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4f50e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4f50e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4f50e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4f50e8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4f50e8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4f50e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002512, 8)` | Type cast without changing bit representation |
| 1390 | `0x4f50f8` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1391 | `0x4f50f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4f50f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4f50f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4f50f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4f50f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4f50f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4f50f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4f50f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4f50f8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4f50f8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4f50f8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4f50f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4f50f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4f50f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4f50f8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4f50f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4f50f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4f50f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4f50f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4f50f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4f50f8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4f50f8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4f5114` | **COPY** | `(unique, 0x100020de, 4)` | `(unique, 0x1000251a, 4)` | Direct copy/assignment of a value |
| 1421 | `0x4f5114` | **CAST** | `(unique, 0x1000251a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1422 | `0x4f5118` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1423 | `0x4f5118` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x4f5118` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100020da, 4), (unique, 0x100020de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x4f5118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x4f5118` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x4f511c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1455 | `0x4f511c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1456 | `0x4f5120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1457 | `0x4f5120` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4f5120` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4f5120` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4f5120` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4f5120` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4f5120` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4f5120` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4f5120` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4f5120` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4f5120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4f5120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4f5120` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4f5120` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4f5120` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4f5124` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 1479 | `0x4f5124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1480 | `0x4f5124` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1481 | `0x4f5124` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4f5124` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 1483 | `0x4f5124` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4f5124` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 1485 | `0x4f5124` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4f5124` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 1487 | `0x4f5124` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4f5124` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 1489 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4f5124` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1491 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4f5124` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1493 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4f5124` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1495 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4f5124` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1497 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4f5124` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1499 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4f5124` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1501 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4f5124` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1503 | `0x4f5124` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4f5124` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1505 | `0x4f5124` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4f5124` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1507 | `0x4f5124` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4f5124` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1509 | `0x4f5124` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4f5124` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1511 | `0x4f5124` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4f5124` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1513 | `0x4f5124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4f5124` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1515 | `0x4f5124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4f5124` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1517 | `0x4f5124` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4f5124` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1519 | `0x4f5124` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4f5124` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1521 | `0x4f5124` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4f5124` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1523 | `0x4f512c` | **CALL** | `(unique, 0x100024f6, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1524 | `0x4f512c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4f512c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4f512c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4f512c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4f512c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4f512c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4f512c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4f512c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4f512c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4f512c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4f512c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4f512c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4f512c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4f512c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4f512c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4f512c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4f512c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4f512c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4f512c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4f512c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4f512c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4f512c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4f512c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100024f6, 8)` | Type cast without changing bit representation |
| 1554 | `0x4f513c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1555 | `0x4f513c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4f513c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4f513c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4f513c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4f513c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4f513c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4f513c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4f513c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4f513c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4f513c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4f513c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4f513c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4f513c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4f513c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4f513c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4f513c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4f513c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4f513c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4f513c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4f513c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4f513c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4f513c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xde5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4f5158` | **COPY** | `(unique, 0x100020e6, 4)` | `(unique, 0x100024fe, 4)` | Direct copy/assignment of a value |
| 1585 | `0x4f5158` | **CAST** | `(unique, 0x100024fe, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1586 | `0x4f515c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1587 | `0x4f515c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x4f515c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100020e2, 4), (unique, 0x100020e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x4f515c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x4f515c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x4f5160` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1619 | `0x4f5160` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1620 | `0x4f5164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1621 | `0x4f5164` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4f5164` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4f5164` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4f5164` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4f5164` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4f5164` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4f5164` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4f5164` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4f5164` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4f5164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4f5164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4f5164` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4f5164` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4f5164` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4f5168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 1643 | `0x4f5168` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1644 | `0x4f5168` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1645 | `0x4f5168` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4f5168` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 1647 | `0x4f5168` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4f5168` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 1649 | `0x4f5168` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4f5168` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 1651 | `0x4f5168` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4f5168` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 1653 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4f5168` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1655 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4f5168` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1657 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4f5168` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1659 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4f5168` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1661 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4f5168` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1663 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4f5168` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1665 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4f5168` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1667 | `0x4f5168` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4f5168` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1669 | `0x4f5168` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4f5168` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1671 | `0x4f5168` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4f5168` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1673 | `0x4f5168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4f5168` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1675 | `0x4f5168` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4f5168` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1677 | `0x4f5168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4f5168` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1679 | `0x4f5168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4f5168` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1681 | `0x4f5168` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4f5168` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1683 | `0x4f5168` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4f5168` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1685 | `0x4f5168` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4f5168` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1687 | `0x4f5170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1688 | `0x4f5170` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4f5170` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4f5170` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4f5170` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4f5170` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4f5170` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4f5170` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4f5170` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4f5170` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4f5170` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4f5170` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4f5170` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4f5170` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4f5170` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4f5170` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4f5170` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4f5170` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4f5170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4f5170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4f5170` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4f5170` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4f5170` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4f5178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1718 | `0x4f5180` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1719 | `0x4f5184` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x48f00, 4)` | Two's complement negation (unary minus) |
| 1720 | `0x4f5184` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1721 | `0x4f5184` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10002022, 4), (unique, 0x10002026, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x4f5184` | **COPY** | `(unique, 0x10002022, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 1723 | `0x4f5184` | **COPY** | `(unique, 0x10002026, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1724 | `0x4f5188` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x39c00, 4)` | Store value to memory address |
| 1725 | `0x4f5188` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4f5188` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4f5188` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4f5188` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4f5188` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4f5188` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4f5188` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4f5188` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4f5188` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4f5188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4f5188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4f5188` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4f5188` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4f5188` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4f518c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 1747 | `0x4f518c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1748 | `0x4f518c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1749 | `0x4f518c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4f518c` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 1751 | `0x4f518c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4f518c` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 1753 | `0x4f518c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4f518c` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 1755 | `0x4f518c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4f518c` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 1757 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4f518c` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1759 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4f518c` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1761 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4f518c` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1763 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4f518c` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1765 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4f518c` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1767 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4f518c` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1769 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4f518c` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1771 | `0x4f518c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4f518c` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1773 | `0x4f518c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4f518c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1775 | `0x4f518c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4f518c` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1777 | `0x4f518c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4f518c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1779 | `0x4f518c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4f518c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1781 | `0x4f518c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4f518c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1783 | `0x4f518c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4f518c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1785 | `0x4f518c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4f518c` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1787 | `0x4f518c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4f518c` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1789 | `0x4f518c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4f518c` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1791 | `0x4f5194` | **CALL** | `(unique, 0x100024ce, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1792 | `0x4f5194` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4f5194` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4f5194` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4f5194` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4f5194` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4f5194` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4f5194` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4f5194` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4f5194` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4f5194` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4f5194` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4f5194` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4f5194` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4f5194` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4f5194` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4f5194` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4f5194` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4f5194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4f5194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4f5194` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4f5194` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4f5194` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4f5194` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100024ce, 8)` | Type cast without changing bit representation |
| 1822 | `0x4f519c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1823 | `0x4f51a4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1824 | `0x4f51a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1825 | `0x4f51a8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4f51a8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4f51a8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4f51a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4f51a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4f51a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4f51a8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4f51a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4f51a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4f51a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4f51a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4f51a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4f51a8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4f51a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4f51ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 1847 | `0x4f51ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1848 | `0x4f51ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1849 | `0x4f51ac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4f51ac` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 1851 | `0x4f51ac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4f51ac` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 1853 | `0x4f51ac` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4f51ac` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 1855 | `0x4f51ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4f51ac` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 1857 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4f51ac` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1859 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4f51ac` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1861 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4f51ac` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1863 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4f51ac` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1865 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4f51ac` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1867 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4f51ac` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1869 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4f51ac` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1871 | `0x4f51ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4f51ac` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1873 | `0x4f51ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4f51ac` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1875 | `0x4f51ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4f51ac` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1877 | `0x4f51ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4f51ac` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1879 | `0x4f51ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4f51ac` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1881 | `0x4f51ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4f51ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1883 | `0x4f51ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4f51ac` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1885 | `0x4f51ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4f51ac` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1887 | `0x4f51ac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4f51ac` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1889 | `0x4f51ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4f51ac` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1891 | `0x4f51b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1892 | `0x4f51b4` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x4f51b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4f51b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4f51b4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4f51b4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4f51b4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4f51b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4f51b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4f51b4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4f51b4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4f51b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4f51b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4f51b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4f51b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4f51b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4f51b4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4f51b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4f51c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1925 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4f51c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4f51c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4f51c0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4f51c0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4f51c0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4f51c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4f51c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4f51c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4f51c0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x4f51c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4f51c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4f51c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4f51c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4f51c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4f51c0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4f51c0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4f51c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1957 | `0x4f51c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1958 | `0x4f51c8` | **CBRANCH** | `` | `(ram, 0x4f5070, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1959 | `0x4f51d4` | **CALL** | `(unique, 0x100024c6, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1960 | `0x4f51d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4f51d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4f51d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4f51d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4f51d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4f51d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4f51d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4f51d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4f51d4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4f51d4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4f51d4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4f51d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4f51d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4f51d4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4f51d4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4f51d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4f51d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4f51d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4f51d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4f51d4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4f51d4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4f51d4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4f51d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100024c6, 8)` | Type cast without changing bit representation |
| 1990 | `0x4f51dc` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 1991 | `0x4f51dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4f51dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4f51dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4f51dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4f51dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x4f51dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x4f51dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x4f51dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4f51dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x4f51dc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4f51dc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4f51dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4f51dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4f51dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4f51dc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4f51dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4f51dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4f51dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4f51dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4f51dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4f51dc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4f51dc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4f51e0` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 2021 | `0x4f51e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4f51e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4f51e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4f51e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4f51e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4f51e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4f51e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4f51e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4f51e0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4f51e0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4f51e0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4f51e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x4f51e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4f51e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4f51e0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4f51e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x4f51e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x4f51e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x4f51e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4f51e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4f51e0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4f51e0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x4f51e4` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 2051 | `0x4f51e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x4f51e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x4f51e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x4f51e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x4f51e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4f51e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x4f51e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4f51e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x4f51e4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4f51e4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x4f51e4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4f51e4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x4f51e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4f51e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4f51e4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4f51e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4f51e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4f51e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4f51e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4f51e4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4f51e4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4f51e4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4f51e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2081 | `0x4f51e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4f51e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4f51e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4f51e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4f51e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4f51e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4f51e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4f51e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4f51e8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4f51e8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4f51e8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4f51e8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4f51e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4f51e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4f51e8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4f51e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4f51e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4f51e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4f51e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4f51e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4f51e8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4f51e8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4f51f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2111 | `0x4f5200` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 2112 | `0x4f5204` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2113 | `0x4f5204` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4f5204` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4f5204` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4f5204` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4f5204` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4f5204` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4f5204` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4f5204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4f5204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4f5204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4f5204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4f5204` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4f5204` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4f5204` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4f5208` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 2135 | `0x4f5208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2136 | `0x4f5208` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 2137 | `0x4f5208` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4f5208` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 2139 | `0x4f5208` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4f5208` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 2141 | `0x4f5208` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4f5208` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 2143 | `0x4f5208` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4f5208` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 2145 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4f5208` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2147 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4f5208` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2149 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4f5208` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2151 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4f5208` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2153 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4f5208` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2155 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4f5208` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 2157 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4f5208` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 2159 | `0x4f5208` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4f5208` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 2161 | `0x4f5208` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4f5208` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2163 | `0x4f5208` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4f5208` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 2165 | `0x4f5208` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4f5208` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2167 | `0x4f5208` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4f5208` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2169 | `0x4f5208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4f5208` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2171 | `0x4f5208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4f5208` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2173 | `0x4f5208` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4f5208` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 2175 | `0x4f5208` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4f5208` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 2177 | `0x4f5208` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4f5208` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 2179 | `0x4f5210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 2180 | `0x4f5210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4f5210` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4f5210` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4f5210` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4f5210` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4f5210` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4f5210` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4f5210` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4f5210` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4f5210` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4f5210` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4f5210` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4f5210` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4f5210` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4f5210` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4f5210` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4f5210` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4f5210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4f5210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4f5210` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4f5210` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4f5210` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4f5218` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2210 | `0x4f5218` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4f5218` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4f5218` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4f5218` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4f5218` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4f5218` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4f5218` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4f5218` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4f5218` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4f5218` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4f5218` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4f5218` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4f5218` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4f5218` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4f5218` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4f5218` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4f5218` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4f5218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4f5218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4f5218` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4f5218` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4f5218` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4f5224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2240 | `0x4f5224` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4f5224` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4f5224` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4f5224` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4f5224` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4f5224` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4f5224` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4f5224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4f5224` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4f5224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4f5224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4f5224` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4f5224` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4f5224` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4f5228` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 2262 | `0x4f5228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2263 | `0x4f5228` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 2264 | `0x4f5228` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4f5228` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 2266 | `0x4f5228` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4f5228` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 2268 | `0x4f5228` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4f5228` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 2270 | `0x4f5228` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4f5228` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 2272 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4f5228` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2274 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4f5228` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2276 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4f5228` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2278 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4f5228` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2280 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4f5228` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2282 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4f5228` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 2284 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4f5228` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 2286 | `0x4f5228` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4f5228` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 2288 | `0x4f5228` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4f5228` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2290 | `0x4f5228` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4f5228` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 2292 | `0x4f5228` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4f5228` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2294 | `0x4f5228` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4f5228` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2296 | `0x4f5228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4f5228` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2298 | `0x4f5228` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4f5228` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2300 | `0x4f5228` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4f5228` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 2302 | `0x4f5228` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4f5228` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 2304 | `0x4f5228` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4f5228` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 2306 | `0x4f5234` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2307 | `0x4f5234` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4f5234` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4f5234` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4f5234` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4f5234` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4f5234` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4f5234` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4f5234` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4f5234` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4f5234` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4f5234` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4f5234` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4f5234` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4f5234` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4f5234` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4f5234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4f5234` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4f5234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4f5234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4f5234` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4f5234` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4f5234` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4f5260` | **BRANCHIND** | `` | `(ram, 0xb001b0, 4)` | Indirect (computed) branch; target from register/memory |
| 2337 | `0x4f5264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2338 | `0x4f5268` | **CBRANCH** | `` | `(ram, 0x4f60e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2339 | `0x4f526c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2340 | `0x4f5270` | **BRANCH** | `` | `(ram, 0x4f60cc, 1)` | Unconditional jump to target address |
| 2341 | `0x4f527c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2342 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4f527c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4f527c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4f527c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4f527c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4f527c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4f527c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4f527c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4f527c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x4f527c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4f527c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4f527c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4f527c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4f527c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4f527c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x4f527c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4f527c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4f5294` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2374 | `0x4f5294` | **CBRANCH** | `` | `(ram, 0x4f5c1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2375 | `0x4f529c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002406, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2376 | `0x4f529c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2377 | `0x4f529c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2378 | `0x4f529c` | **CAST** | `(unique, 0x10002406, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2379 | `0x4f52a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2380 | `0x4f52a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x4f52a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2382 | `0x4f52a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2383 | `0x4f52a8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2384 | `0x4f52a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2385 | `0x4f52a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2386 | `0x4f52ac` | **CBRANCH** | `` | `(ram, 0x4f5c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2387 | `0x4f52b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001461, 8)` | Load value from memory address |
| 2388 | `0x4f52b0` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x4f52b8` | **PTRADD** | `(unique, 0x1000240a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2390 | `0x4f52b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000240a, 8)` | Type cast without changing bit representation |
| 2391 | `0x4f52bc` | **BRANCH** | `` | `(ram, 0x4f5c20, 1)` | Unconditional jump to target address |
| 2392 | `0x4f52c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (register, 0x4048, 8), (register, 0x5140, 8), (re...` | Direct function call |
| 2393 | `0x4f52c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2394 | `0x4f52c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 2395 | `0x4f52c4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4f52c4` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 2397 | `0x4f52c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4f52c4` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 2399 | `0x4f52c4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4f52c4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 2401 | `0x4f52c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4f52c4` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 2403 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4f52c4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2405 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4f52c4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2407 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4f52c4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2409 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4f52c4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2411 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4f52c4` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2413 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4f52c4` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 2415 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4f52c4` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 2417 | `0x4f52c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4f52c4` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 2419 | `0x4f52c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4f52c4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2421 | `0x4f52c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4f52c4` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 2423 | `0x4f52c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4f52c4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2425 | `0x4f52c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4f52c4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2427 | `0x4f52c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4f52c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2429 | `0x4f52c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4f52c4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2431 | `0x4f52c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4f52c4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 2433 | `0x4f52c4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4f52c4` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 2435 | `0x4f52c4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4f52c4` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 2437 | `0x4f52d0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2438 | `0x4f52d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4f52d0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4f52d0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x4f52d0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x4f52d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x4f52d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4f52d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4f52d0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4f52d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4f52d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4f52d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4f52d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4f52d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4f52d0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4f52d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4f52ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001469, 8)` | Load value from memory address |
| 2461 | `0x4f52ec` | **PTRSUB** | `(unique, 0x10001469, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2462 | `0x4f52f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100023be, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2463 | `0x4f52f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2464 | `0x4f52f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2465 | `0x4f52f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2466 | `0x4f52f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2467 | `0x4f52f4` | **CAST** | `(unique, 0x100023be, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2468 | `0x4f52fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2469 | `0x4f52fc` | **PTRADD** | `(unique, 0x10001c53, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2470 | `0x4f52fc` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(unique, 0x10001c53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x4f52fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c5b, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2472 | `0x4f5300` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100012e0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2473 | `0x4f5300` | **CBRANCH** | `` | `(ram, 0x4f5cd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2474 | `0x4f5300` | **INT_AND** | `(unique, 0x100012e0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2475 | `0x4f530c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100023c2, 8)` | Load value from memory address |
| 2476 | `0x4f530c` | **PTRADD** | `(unique, 0x10001c73, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2477 | `0x4f530c` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(unique, 0x10001c73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x4f530c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001c7b, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2479 | `0x4f530c` | **CAST** | `(unique, 0x100023c2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2480 | `0x4f5310` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2481 | `0x4f5310` | **CBRANCH** | `` | `(ram, 0x4f5cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2482 | `0x4f5314` | **INT_ADD** | `(unique, 0x100023da, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 2483 | `0x4f5314` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2484 | `0x4f5314` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100023da, 8)` | Type cast without changing bit representation |
| 2485 | `0x4f5318` | **INT_ADD** | `(unique, 0x100023e2, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 2486 | `0x4f5318` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100023e2, 8)` | Type cast without changing bit representation |
| 2487 | `0x4f531c` | **INT_ADD** | `(unique, 0x100023ea, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 2488 | `0x4f531c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100023ea, 8)` | Type cast without changing bit representation |
| 2489 | `0x4f5320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2490 | `0x4f5324` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2491 | `0x4f5324` | **COPY** | `(unique, 0x100020ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2492 | `0x4f5324` | **COPY** | `(unique, 0x100020c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2493 | `0x4f5334` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2494 | `0x4f5334` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4f5334` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4f5334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4f5334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4f5334` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4f5334` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4f5334` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4f5334` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4f5334` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4f5334` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4f5334` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4f5334` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4f5334` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4f5334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4f5334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4f5334` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4f5334` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4f5334` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4f5344` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2520 | `0x4f5344` | **CBRANCH** | `` | `(ram, 0x4f5d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2521 | `0x4f5350` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100023a6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2522 | `0x4f5350` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2523 | `0x4f5350` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2524 | `0x4f5350` | **CAST** | `(unique, 0x100023a6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2525 | `0x4f5358` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2526 | `0x4f5358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x4f535c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2528 | `0x4f535c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2529 | `0x4f5360` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2530 | `0x4f5360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2531 | `0x4f5360` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2532 | `0x4f5364` | **CBRANCH** | `` | `(ram, 0x4f5d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2533 | `0x4f5368` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001479, 8)` | Load value from memory address |
| 2534 | `0x4f5368` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x4f5370` | **PTRADD** | `(unique, 0x100023aa, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2536 | `0x4f5370` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100023aa, 8)` | Type cast without changing bit representation |
| 2537 | `0x4f5374` | **BRANCH** | `` | `(ram, 0x4f5d14, 1)` | Unconditional jump to target address |
| 2538 | `0x4f5380` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2539 | `0x4f5380` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4f5380` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4f5380` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4f5380` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4f5380` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4f5380` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4f5380` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4f5380` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4f5380` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4f5380` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4f5380` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4f5380` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4f5380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4f5380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4f5380` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4f5380` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4f5380` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4f5398` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001481, 8)` | Load value from memory address |
| 2564 | `0x4f5398` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x4f53a4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000235a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2566 | `0x4f53a4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2567 | `0x4f53a4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2568 | `0x4f53a4` | **CAST** | `(unique, 0x1000235a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2569 | `0x4f53a8` | **PTRADD** | `(unique, 0x1000235e, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2570 | `0x4f53a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000235e, 8)` | Type cast without changing bit representation |
| 2571 | `0x4f53ac` | **LOAD** | `(unique, 0x10001ff2, 8)` | `(const, 0x1b1, 4), (unique, 0x10001491, 8)` | Load value from memory address |
| 2572 | `0x4f53ac` | **PTRADD** | `(unique, 0x10001489, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2573 | `0x4f53ac` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(unique, 0x10001489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x4f53b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100012e5, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2575 | `0x4f53b0` | **CBRANCH** | `` | `(ram, 0x4f5eb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2576 | `0x4f53b0` | **INT_AND** | `(unique, 0x100012e5, 1)` | `(unique, 0x10002366, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 2577 | `0x4f53b0` | **CAST** | `(unique, 0x10002366, 8)` | `(unique, 0x10001ff2, 8)` | Type cast without changing bit representation |
| 2578 | `0x4f53b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2579 | `0x4f53b8` | **BRANCH** | `` | `(ram, 0x4f5ec4, 1)` | Unconditional jump to target address |
| 2580 | `0x4f53c4` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 2581 | `0x4f53c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4f53c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4f53c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4f53c4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4f53c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4f53c4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4f53c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4f53c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4f53c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4f53c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4f53c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4f53c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4f53c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4f53c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4f53c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4f53c4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4f53c4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4f53dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100014a1, 8)` | Load value from memory address |
| 2606 | `0x4f53dc` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2607 | `0x4f53e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000230e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2608 | `0x4f53e8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2609 | `0x4f53e8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2610 | `0x4f53e8` | **CAST** | `(unique, 0x1000230e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2611 | `0x4f53ec` | **PTRADD** | `(unique, 0x10002312, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2612 | `0x4f53ec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002312, 8)` | Type cast without changing bit representation |
| 2613 | `0x4f53f0` | **LOAD** | `(unique, 0x10001ffa, 8)` | `(const, 0x1b1, 4), (unique, 0x100014b1, 8)` | Load value from memory address |
| 2614 | `0x4f53f0` | **PTRADD** | `(unique, 0x100014a9, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2615 | `0x4f53f0` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x100014a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x4f53f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100012e6, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2617 | `0x4f53f4` | **CBRANCH** | `` | `(ram, 0x4f5f0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2618 | `0x4f53f4` | **INT_AND** | `(unique, 0x100012e6, 1)` | `(unique, 0x1000231a, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 2619 | `0x4f53f4` | **CAST** | `(unique, 0x1000231a, 8)` | `(unique, 0x10001ffa, 8)` | Type cast without changing bit representation |
| 2620 | `0x4f53f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2621 | `0x4f53fc` | **BRANCH** | `` | `(ram, 0x4f5f18, 1)` | Unconditional jump to target address |
| 2622 | `0x4f5408` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2623 | `0x4f5408` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4f5408` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4f5408` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4f5408` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4f5408` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4f5408` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4f5408` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4f5408` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4f5408` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4f5408` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4f5408` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4f5408` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4f5408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4f5408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4f5408` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4f5408` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4f5408` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4f5418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98f850, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2648 | `0x4f541c` | **CBRANCH** | `` | `(ram, 0x4f5458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2649 | `0x4f542c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2650 | `0x4f543c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2651 | `0x4f543c` | **PTRSUB** | `(unique, 0x100013f9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x4f543c` | **PTRADD** | `(unique, 0x10001c29, 8)` | `(unique, 0x100013f9, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2653 | `0x4f543c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c29, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x4f5440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2655 | `0x4f5444` | **CBRANCH** | `` | `(ram, 0x4f5458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2656 | `0x4f544c` | **CALL** | `` | `(ram, 0x322000, 8), (ram, 0xb001ac, 4), (const, 0x8, 4)` | Direct function call |
| 2657 | `0x4f544c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4f544c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4f544c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4f544c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4f544c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4f544c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4f544c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4f544c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4f544c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4f544c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4f544c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4f544c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4f544c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4f544c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4f544c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4f544c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4f544c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4f5454` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 2682 | `0x4f5454` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4f5454` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4f5454` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4f5454` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4f5454` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4f5454` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4f5454` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4f5454` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4f5454` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4f5454` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4f5454` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4f5454` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4f5454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4f5454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4f5454` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4f5454` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4f5454` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4f5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x4f5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x4f5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x4f5458` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x4f5460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2731 | `0x4f5460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2732 | `0x4f5468` | **PIECE** | `(unique, 0x1000139d, 8)` | `(unique, 0x100013a1, 4), (unique, 0x1000139d, 4)` | Concatenate two values into a larger one |
| 2733 | `0x4f5468` | **PIECE** | `(unique, 0x1000139d, 12)` | `(unique, 0x100013a5, 4), (unique, 0x1000139d, 8)` | Concatenate two values into a larger one |
| 2734 | `0x4f5468` | **COPY** | `(unique, 0x100013a5, 4)` | `(unique, 0x100022fa, 4)` | Direct copy/assignment of a value |
| 2735 | `0x4f5468` | **COPY** | `(unique, 0x100013a1, 4)` | `(unique, 0x100022f2, 4)` | Direct copy/assignment of a value |
| 2736 | `0x4f5468` | **COPY** | `(unique, 0x1000139d, 4)` | `(unique, 0x100022f6, 4)` | Direct copy/assignment of a value |
| 2737 | `0x4f5468` | **CAST** | `(unique, 0x100022f2, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2738 | `0x4f5468` | **CAST** | `(unique, 0x100022f6, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2739 | `0x4f5468` | **CAST** | `(unique, 0x100022fa, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2740 | `0x4f5470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b870, 8), (ram, 0xb001ac, 4), (unique, 0x1000139d, 12), (un...` | Direct function call |
| 2741 | `0x4f5470` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4f5470` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4f5470` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4f5470` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4f5470` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4f5470` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4f5470` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4f5470` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4f5470` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4f5470` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4f5470` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4f5470` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4f5470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4f5470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4f5470` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4f5470` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4f5470` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4f5490` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 2766 | `0x4f5494` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100014d1, 8)` | Load value from memory address |
| 2767 | `0x4f5494` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2768 | `0x4f5494` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x4f5494` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x4f5498` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100022fe, 8), (unique, 0x10002306, 8)` | Integer subtraction |
| 2771 | `0x4f5498` | **CAST** | `(unique, 0x100022fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2772 | `0x4f5498` | **CAST** | `(unique, 0x10002306, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2773 | `0x4f549c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 2774 | `0x4f54a0` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100011be, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 2775 | `0x4f54a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2776 | `0x4f54a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2777 | `0x4f54a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2778 | `0x4f54a4` | **SUBPIECE** | `(unique, 0x100011be, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2779 | `0x4f54a8` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x100011ce, 4)` | Bitwise OR |
| 2780 | `0x4f54a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2781 | `0x4f54a8` | **INT_MULT** | `(unique, 0x100011ce, 4)` | `(unique, 0x100011be, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 2782 | `0x4f54b0` | **BRANCH** | `` | `(ram, 0x4f5e30, 1)` | Unconditional jump to target address |
| 2783 | `0x4f54bc` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2784 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4f54bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4f54bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4f54bc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4f54bc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4f54bc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4f54bc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4f54bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4f54bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4f54bc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4f54bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4f54bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4f54bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4f54bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4f54bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4f54bc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4f54bc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4f54d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 2816 | `0x4f54d4` | **CBRANCH** | `` | `(ram, 0x4f5520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2817 | `0x4f54dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100022ba, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2818 | `0x4f54dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2819 | `0x4f54dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2820 | `0x4f54dc` | **CAST** | `(unique, 0x100022ba, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2821 | `0x4f54e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2822 | `0x4f54e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x4f54e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2824 | `0x4f54e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2825 | `0x4f54e8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2826 | `0x4f54e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2827 | `0x4f54e8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2828 | `0x4f54ec` | **CBRANCH** | `` | `(ram, 0x4f5520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2829 | `0x4f54f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014e9, 8)` | Load value from memory address |
| 2830 | `0x4f54f0` | **PTRSUB** | `(unique, 0x100014e9, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x4f54f8` | **PTRADD** | `(unique, 0x100022be, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2832 | `0x4f54f8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100022be, 8)` | Type cast without changing bit representation |
| 2833 | `0x4f54fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2834 | `0x4f54fc` | **CBRANCH** | `` | `(ram, 0x4f5520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2835 | `0x4f5504` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 2836 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4f5504` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4f5504` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4f5504` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4f5504` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4f5504` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4f5504` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4f5504` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4f5504` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4f5504` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4f5504` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4f5504` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4f5504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4f5504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4f5504` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4f5504` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4f5504` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4f550c` | **CALL** | `` | `(ram, 0x32e610, 8), (register, 0x40a0, 8)` | Direct function call |
| 2868 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4f550c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4f550c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4f550c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4f550c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x4f550c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4f550c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4f550c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4f550c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4f550c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4f550c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4f550c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4f550c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4f550c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4f550c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4f550c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4f550c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4f5510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cab, 8)` | Load value from memory address |
| 2900 | `0x4f5510` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x4f5510` | **PTRSUB** | `(unique, 0x10001cab, 8)` | `(unique, 0x100014f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x4f5518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2903 | `0x4f5518` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2904 | `0x4f551c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 2905 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4f551c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4f551c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4f551c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4f551c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4f551c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4f551c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4f551c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4f551c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4f551c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4f551c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4f551c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4f551c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4f551c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4f551c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4f551c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4f551c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4f5520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2937 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x4f5520` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x4f5520` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x4f5520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x4f5520` | **COPY** | `(unique, 0x10002002, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2970 | `0x4f5524` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2971 | `0x4f5524` | **CBRANCH** | `` | `(ram, 0x4f5f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2972 | `0x4f5534` | **COPY** | `(register, 0x4098, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2973 | `0x4f5538` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100022c6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2974 | `0x4f5538` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2975 | `0x4f5538` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2976 | `0x4f5538` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2977 | `0x4f5538` | **CAST** | `(unique, 0x100022c6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2978 | `0x4f5540` | **PTRSUB** | `(unique, 0x10001409, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x4f5540` | **PTRSUB** | `(unique, 0x10001501, 8)` | `(unique, 0x10001409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x4f5540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001501, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x4f5544` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10001cb3, 8)` | Load value from memory address |
| 2982 | `0x4f5544` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x4f5544` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x4f5544` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(register, 0x4098, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x4f5544` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x4f5544` | **PTRADD** | `(unique, 0x100022ca, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3014 | `0x4f5544` | **PTRSUB** | `(unique, 0x10001cb3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x4f5544` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100022ca, 8)` | Type cast without changing bit representation |
| 3016 | `0x4f5548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3017 | `0x4f554c` | **CBRANCH** | `` | `(ram, 0x4f55b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3018 | `0x4f5550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 3019 | `0x4f5554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x10002002, 4)` | Integer equality comparison (==) |
| 3020 | `0x4f5558` | **CBRANCH** | `` | `(ram, 0x4f55b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3021 | `0x4f555c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10002002, 4)` | Signed integer less-than (<) |
| 3022 | `0x4f555c` | **CBRANCH** | `` | `(ram, 0x4f55a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3023 | `0x4f5564` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3024 | `0x4f5564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3025 | `0x4f5568` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3026 | `0x4f5568` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3027 | `0x4f556c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x10002002, 4), (const, 0xff, 4)` | Bitwise AND |
| 3028 | `0x4f556c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 3029 | `0x4f556c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3030 | `0x4f5570` | **CBRANCH** | `` | `(ram, 0x4f55a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3031 | `0x4f5574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001529, 8)` | Load value from memory address |
| 3032 | `0x4f5574` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x4f557c` | **PTRADD** | `(unique, 0x100022d2, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x4f557c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100022d2, 8)` | Type cast without changing bit representation |
| 3035 | `0x4f5580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3036 | `0x4f5580` | **CBRANCH** | `` | `(ram, 0x4f55a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3037 | `0x4f5588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022da, 8)` | Load value from memory address |
| 3038 | `0x4f5588` | **PTRADD** | `(unique, 0x10001ccb, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3039 | `0x4f5588` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(unique, 0x10001ccb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x4f5588` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10001cd3, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3041 | `0x4f5588` | **CAST** | `(unique, 0x100022da, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3042 | `0x4f558c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 3043 | `0x4f558c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3044 | `0x4f558c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3045 | `0x4f558c` | **CBRANCH** | `` | `(ram, 0x4f55a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3046 | `0x4f558c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3047 | `0x4f5590` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffbffff, 8)` | Bitwise AND |
| 3048 | `0x4f5594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022e2, 8), (register, 0x4050, 8)` | Store value to memory address |
| 3049 | `0x4f5594` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4f5594` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4f5594` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4f5594` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4f5594` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4f5594` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4f5594` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4f5594` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4f5594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4f5594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4f5594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4f5594` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4f5594` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4f5594` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4f5594` | **CAST** | `(unique, 0x100022e2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3071 | `0x4f5598` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3072 | `0x4f5598` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3073 | `0x4f5598` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3074 | `0x4f5598` | **CBRANCH** | `` | `(ram, 0x4f55a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3075 | `0x4f559c` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x4000, 8)` | Direct function call |
| 3076 | `0x4f559c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x4f559c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4f559c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4f559c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4f559c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4f559c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4f559c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4f559c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4f559c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4f559c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4f559c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4f559c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4f559c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4f559c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4f559c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4f559c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4f559c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4f559c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4f559c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4f559c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4f559c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4f559c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4f55a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 3106 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x4f55a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x4f55a0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x4f55a0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x4f55a0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x4f55a0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x4f55a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x4f55a0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x4f55a0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x4f55a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x4f55a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x4f55a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x4f55a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x4f55a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x4f55a0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x4f55a0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4f55a0` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x4f55a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce3, 8), (const, 0x0, 1)` | Store value to memory address |
| 3157 | `0x4f55a4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4f55a4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4f55a4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4f55a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x4f55a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4f55a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4f55a4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4f55a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4f55a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4f55a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4f55a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4f55a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4f55a4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4f55a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4f55a4` | **PTRADD** | `(unique, 0x100022ea, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3179 | `0x4f55a4` | **PTRSUB** | `(unique, 0x10001ce3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x4f55a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100022ea, 8)` | Type cast without changing bit representation |
| 3181 | `0x4f55ac` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xff, 1)` | Integer addition |
| 3182 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x4f55b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x4f55b4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4098, 2), (const, 0x1, 2)` | Integer addition |
| 3191 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x4f55b4` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x4f55c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x4b, 2)` | Unsigned integer less-than (<) |
| 3213 | `0x4f55c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3214 | `0x4f55c8` | **CBRANCH** | `` | `(ram, 0x4f5544, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3215 | `0x4f55cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 3216 | `0x4f55cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3217 | `0x4f55cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3218 | `0x4f55cc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4f55cc` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 3220 | `0x4f55cc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4f55cc` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 3222 | `0x4f55cc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4f55cc` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3224 | `0x4f55cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4f55cc` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 3226 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4f55cc` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3228 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x4f55cc` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3230 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x4f55cc` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3232 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4f55cc` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3234 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4f55cc` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3236 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4f55cc` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3238 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x4f55cc` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 3240 | `0x4f55cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x4f55cc` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 3242 | `0x4f55cc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4f55cc` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3244 | `0x4f55cc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4f55cc` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 3246 | `0x4f55cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4f55cc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3248 | `0x4f55cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4f55cc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3250 | `0x4f55cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4f55cc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3252 | `0x4f55cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x4f55cc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3254 | `0x4f55cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4f55cc` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3256 | `0x4f55cc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4f55cc` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 3258 | `0x4f55cc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4f55cc` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3260 | `0x4f55d8` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3261 | `0x4f55d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x4f55d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4f55d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4f55d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4f55d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4f55d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4f55d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4f55d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x4f55d8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x4f55d8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x4f55d8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x4f55d8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x4f55d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x4f55d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4f55d8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x4f55d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4f55d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4f55d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4f55d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4f55d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4f55d8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4f55d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4f55d8` | **COPY** | `(unique, 0x1000200e, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3291 | `0x4f55d8` | **COPY** | `(unique, 0x10002016, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3292 | `0x4f55e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3293 | `0x4f55e8` | **CBRANCH** | `` | `(ram, 0x4f5d2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3294 | `0x4f55f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000225b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3295 | `0x4f55f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3296 | `0x4f55f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3297 | `0x4f55f4` | **CAST** | `(unique, 0x1000225b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3298 | `0x4f55fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3299 | `0x4f55fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3300 | `0x4f5600` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3301 | `0x4f5600` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3302 | `0x4f5604` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3303 | `0x4f5604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3304 | `0x4f5604` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3305 | `0x4f5608` | **CBRANCH** | `` | `(ram, 0x4f5d2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3306 | `0x4f560c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001549, 8)` | Load value from memory address |
| 3307 | `0x4f560c` | **PTRSUB** | `(unique, 0x10001549, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3308 | `0x4f5614` | **PTRADD** | `(unique, 0x1000225f, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3309 | `0x4f5614` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000225f, 8)` | Type cast without changing bit representation |
| 3310 | `0x4f5618` | **BRANCH** | `` | `(ram, 0x4f5d30, 1)` | Unconditional jump to target address |
| 3311 | `0x4f5624` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3312 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x4f5624` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x4f5624` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x4f5624` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x4f5624` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x4f5624` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x4f5624` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x4f5624` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x4f5624` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x4f5624` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x4f5624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x4f5624` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x4f5624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x4f5624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x4f5624` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x4f5624` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x4f5624` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x4f5634` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3344 | `0x4f5634` | **CBRANCH** | `` | `(ram, 0x4f5da4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3345 | `0x4f5640` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002226, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3346 | `0x4f5640` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3347 | `0x4f5640` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3348 | `0x4f5640` | **CAST** | `(unique, 0x10002226, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3349 | `0x4f5648` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3350 | `0x4f5648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x4f564c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3352 | `0x4f564c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3353 | `0x4f5650` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3354 | `0x4f5650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3355 | `0x4f5650` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3356 | `0x4f5654` | **CBRANCH** | `` | `(ram, 0x4f5da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3357 | `0x4f5658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001559, 8)` | Load value from memory address |
| 3358 | `0x4f5658` | **PTRSUB** | `(unique, 0x10001559, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3359 | `0x4f5660` | **PTRADD** | `(unique, 0x1000222a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3360 | `0x4f5660` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000222a, 8)` | Type cast without changing bit representation |
| 3361 | `0x4f5664` | **BRANCH** | `` | `(ram, 0x4f5da8, 1)` | Unconditional jump to target address |
| 3362 | `0x4f5670` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3363 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x4f5670` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x4f5670` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4f5670` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4f5670` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x4f5670` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x4f5670` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4f5670` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4f5670` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4f5670` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4f5670` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4f5670` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4f5670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4f5670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4f5670` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4f5670` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4f5670` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4f568c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001561, 8)` | Load value from memory address |
| 3395 | `0x4f568c` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x4f5694` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002222, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3397 | `0x4f5694` | **CAST** | `(unique, 0x10002222, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3398 | `0x4f5698` | **INT_ZEXT** | `(unique, 0x10001d1b, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3399 | `0x4f5698` | **INT_ZEXT** | `(unique, 0x10001d23, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3400 | `0x4f569c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3401 | `0x4f569c` | **PTRADD** | `(unique, 0x10001d2b, 8)` | `(register, 0x4040, 8), (unique, 0x10001d1b, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3402 | `0x4f569c` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(unique, 0x10001d2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x4f569c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d33, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3404 | `0x4f56a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x39, 4)` | Integer subtraction |
| 3405 | `0x4f56a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3406 | `0x4f56a4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3407 | `0x4f56a8` | **CBRANCH** | `` | `(ram, 0x4f5f70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3408 | `0x4f56ac` | **PTRADD** | `(unique, 0x10001d43, 8)` | `(register, 0x4040, 8), (unique, 0x10001d23, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3409 | `0x4f56ac` | **PTRSUB** | `(unique, 0x10001d4b, 8)` | `(unique, 0x10001d43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x4f56ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001d4b, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3411 | `0x4f56b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 3412 | `0x4f56b4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4f56b4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4f56b4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4f56b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4f56b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4f56b4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4f56b4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4f56b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4f56b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4f56b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4f56b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4f56b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4f56b4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4f56b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4f56b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 3434 | `0x4f56b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3435 | `0x4f56b8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3436 | `0x4f56b8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4f56b8` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 3438 | `0x4f56b8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4f56b8` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 3440 | `0x4f56b8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4f56b8` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3442 | `0x4f56b8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4f56b8` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 3444 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4f56b8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3446 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4f56b8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3448 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4f56b8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3450 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4f56b8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3452 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4f56b8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3454 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4f56b8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3456 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4f56b8` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 3458 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4f56b8` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 3460 | `0x4f56b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4f56b8` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3462 | `0x4f56b8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4f56b8` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 3464 | `0x4f56b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4f56b8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3466 | `0x4f56b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x4f56b8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3468 | `0x4f56b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x4f56b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3470 | `0x4f56b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x4f56b8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3472 | `0x4f56b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x4f56b8` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3474 | `0x4f56b8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x4f56b8` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 3476 | `0x4f56b8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x4f56b8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3478 | `0x4f56c4` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3479 | `0x4f56c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x4f56c4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x4f56c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x4f56c4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x4f56c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x4f56c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x4f56c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x4f56c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x4f56c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x4f56c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x4f56c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x4f56c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x4f56c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x4f56c4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x4f56c4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x4f56d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3502 | `0x4f56d4` | **CBRANCH** | `` | `(ram, 0x4f5df4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3503 | `0x4f56e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100021fa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3504 | `0x4f56e0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3505 | `0x4f56e0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3506 | `0x4f56e0` | **CAST** | `(unique, 0x100021fa, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3507 | `0x4f56e8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3508 | `0x4f56e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3509 | `0x4f56ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3510 | `0x4f56ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3511 | `0x4f56f0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3512 | `0x4f56f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3513 | `0x4f56f0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3514 | `0x4f56f4` | **CBRANCH** | `` | `(ram, 0x4f5df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3515 | `0x4f56f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001571, 8)` | Load value from memory address |
| 3516 | `0x4f56f8` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3517 | `0x4f5700` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3518 | `0x4f5704` | **BRANCH** | `` | `(ram, 0x4f5df8, 1)` | Unconditional jump to target address |
| 3519 | `0x4f5710` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3520 | `0x4f5710` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4f5710` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4f5710` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4f5710` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4f5710` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4f5710` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4f5710` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4f5710` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4f5710` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4f5710` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4f5710` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4f5710` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4f5710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4f5710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4f5710` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4f5710` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4f5710` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4f5720` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3545 | `0x4f5720` | **CBRANCH** | `` | `(ram, 0x4f5e3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3546 | `0x4f572c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100021e2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3547 | `0x4f572c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3548 | `0x4f572c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3549 | `0x4f572c` | **CAST** | `(unique, 0x100021e2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3550 | `0x4f5734` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3551 | `0x4f5734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x4f5738` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3553 | `0x4f5738` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3554 | `0x4f573c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3555 | `0x4f573c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3556 | `0x4f573c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3557 | `0x4f5740` | **CBRANCH** | `` | `(ram, 0x4f5e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3558 | `0x4f5744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001581, 8)` | Load value from memory address |
| 3559 | `0x4f5744` | **PTRSUB** | `(unique, 0x10001581, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x4f574c` | **PTRADD** | `(unique, 0x100021e6, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3561 | `0x4f574c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100021e6, 8)` | Type cast without changing bit representation |
| 3562 | `0x4f5750` | **BRANCH** | `` | `(ram, 0x4f5e40, 1)` | Unconditional jump to target address |
| 3563 | `0x4f575c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3564 | `0x4f575c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4f575c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4f575c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4f575c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4f575c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4f575c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4f575c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4f575c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4f575c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4f575c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4f575c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4f575c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4f575c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4f575c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4f575c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4f575c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4f575c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4f575c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4f575c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4f575c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4f575c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4f575c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4f576c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3594 | `0x4f576c` | **CBRANCH** | `` | `(ram, 0x4f5e58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3595 | `0x4f5778` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100021c6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3596 | `0x4f5778` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3597 | `0x4f5778` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3598 | `0x4f5778` | **CAST** | `(unique, 0x100021c6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3599 | `0x4f5780` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3600 | `0x4f5780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3601 | `0x4f5784` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3602 | `0x4f5784` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3603 | `0x4f5788` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3604 | `0x4f5788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3605 | `0x4f5788` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3606 | `0x4f578c` | **CBRANCH** | `` | `(ram, 0x4f5e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3607 | `0x4f5790` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001591, 8)` | Load value from memory address |
| 3608 | `0x4f5790` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x4f5798` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3610 | `0x4f579c` | **BRANCH** | `` | `(ram, 0x4f5e5c, 1)` | Unconditional jump to target address |
| 3611 | `0x4f57a8` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3612 | `0x4f57a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4f57a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4f57a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4f57a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4f57a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4f57a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4f57a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4f57a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4f57a8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4f57a8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4f57a8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4f57a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x4f57a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x4f57a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x4f57a8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x4f57a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x4f57a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x4f57a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x4f57a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x4f57a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x4f57a8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x4f57a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x4f57c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001599, 8)` | Load value from memory address |
| 3642 | `0x4f57c8` | **PTRSUB** | `(unique, 0x10001599, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3643 | `0x4f57d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100021c2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3644 | `0x4f57d0` | **CAST** | `(unique, 0x100021c2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3645 | `0x4f57d4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3646 | `0x4f57d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3647 | `0x4f57d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3648 | `0x4f57d8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x4f57d8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x4f57d8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x4f57d8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x4f57d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4f57d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4f57d8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4f57d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4f57d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4f57d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4f57d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4f57d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4f57d8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4f57d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4f57d8` | **PTRADD** | `(unique, 0x10001d7b, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3670 | `0x4f57d8` | **PTRSUB** | `(unique, 0x10001d83, 8)` | `(unique, 0x10001d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3671 | `0x4f57d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d83, 8), (const, 0x4e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3672 | `0x4f57dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 3673 | `0x4f57dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3674 | `0x4f57dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3675 | `0x4f57dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4f57dc` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 3677 | `0x4f57dc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4f57dc` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 3679 | `0x4f57dc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4f57dc` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3681 | `0x4f57dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4f57dc` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 3683 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4f57dc` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3685 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4f57dc` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3687 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4f57dc` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3689 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4f57dc` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3691 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4f57dc` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3693 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4f57dc` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3695 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4f57dc` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 3697 | `0x4f57dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4f57dc` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 3699 | `0x4f57dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x4f57dc` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3701 | `0x4f57dc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x4f57dc` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 3703 | `0x4f57dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x4f57dc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3705 | `0x4f57dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x4f57dc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3707 | `0x4f57dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x4f57dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3709 | `0x4f57dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x4f57dc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3711 | `0x4f57dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4f57dc` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3713 | `0x4f57dc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4f57dc` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 3715 | `0x4f57dc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4f57dc` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3717 | `0x4f57e8` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3718 | `0x4f57e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4f57e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4f57e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4f57e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x4f57e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4f57e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4f57e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4f57e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4f57e8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4f57e8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4f57e8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4f57e8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4f57e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4f57e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4f57e8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4f57e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4f57e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4f57e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4f57e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4f57e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4f57e8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4f57e8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4f5804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015a1, 8)` | Load value from memory address |
| 3748 | `0x4f5804` | **PTRSUB** | `(unique, 0x100015a1, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3749 | `0x4f580c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100021a6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3750 | `0x4f580c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3751 | `0x4f580c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3752 | `0x4f580c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3753 | `0x4f580c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3754 | `0x4f580c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3755 | `0x4f580c` | **CAST** | `(unique, 0x100021a6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3756 | `0x4f5814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3757 | `0x4f5814` | **PTRADD** | `(unique, 0x10001db3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3758 | `0x4f5814` | **PTRSUB** | `(unique, 0x10001dbb, 8)` | `(unique, 0x10001db3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3759 | `0x4f5814` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dbb, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3760 | `0x4f5818` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x39, 4)` | Integer subtraction |
| 3761 | `0x4f5818` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3762 | `0x4f581c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3763 | `0x4f5820` | **CBRANCH** | `` | `(ram, 0x4f5830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3764 | `0x4f5828` | **PTRADD** | `(unique, 0x10001dcb, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3765 | `0x4f5828` | **PTRSUB** | `(unique, 0x10001dd3, 8)` | `(unique, 0x10001dcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x4f5828` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001dd3, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3767 | `0x4f582c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3768 | `0x4f582c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3769 | `0x4f582c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4f582c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4f582c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4f582c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4f582c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4f582c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4f582c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4f582c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x4f582c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x4f582c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x4f582c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x4f582c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x4f582c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x4f582c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x4f5830` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x4f5840` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100021aa, 8)` | Load value from memory address |
| 3812 | `0x4f5840` | **PTRADD** | `(unique, 0x10001e13, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3813 | `0x4f5840` | **PTRSUB** | `(unique, 0x10001e1b, 8)` | `(unique, 0x10001e13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3814 | `0x4f5840` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e1b, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3815 | `0x4f5840` | **CAST** | `(unique, 0x100021aa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3816 | `0x4f584c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Bitwise OR |
| 3817 | `0x4f5850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021b2, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 3818 | `0x4f5850` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4f5850` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4f5850` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4f5850` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4f5850` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4f5850` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4f5850` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4f5850` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4f5850` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4f5850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x4f5850` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4f5850` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4f5850` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4f5850` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4f5850` | **PTRADD** | `(unique, 0x10001e2b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3840 | `0x4f5850` | **PTRSUB** | `(unique, 0x10001e33, 8)` | `(unique, 0x10001e2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3841 | `0x4f5850` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e33, 8), (const, 0x4dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3842 | `0x4f5850` | **CAST** | `(unique, 0x100021b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3843 | `0x4f5854` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 3844 | `0x4f5858` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4048, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 3845 | `0x4f5858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3846 | `0x4f585c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3847 | `0x4f585c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000205a, 8), (unique, 0x10002062, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x4f585c` | **COPY** | `(unique, 0x1000205a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 3849 | `0x4f585c` | **COPY** | `(unique, 0x10002062, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3850 | `0x4f5860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021ba, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 3851 | `0x4f5860` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x4f5860` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x4f5860` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4f5860` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4f5860` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4f5860` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4f5860` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4f5860` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4f5860` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4f5860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x4f5860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x4f5860` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x4f5860` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x4f5860` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x4f5860` | **PTRADD** | `(unique, 0x10001e43, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3873 | `0x4f5860` | **PTRSUB** | `(unique, 0x10001e4b, 8)` | `(unique, 0x10001e43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3874 | `0x4f5860` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e4b, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3875 | `0x4f5860` | **CAST** | `(unique, 0x100021ba, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3876 | `0x4f5864` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 3877 | `0x4f5864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3878 | `0x4f5864` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3879 | `0x4f5864` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x4f5864` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 3881 | `0x4f5864` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x4f5864` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 3883 | `0x4f5864` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4f5864` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3885 | `0x4f5864` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4f5864` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 3887 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4f5864` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3889 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4f5864` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3891 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4f5864` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3893 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4f5864` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3895 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4f5864` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3897 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4f5864` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3899 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4f5864` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 3901 | `0x4f5864` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4f5864` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 3903 | `0x4f5864` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4f5864` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 3905 | `0x4f5864` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x4f5864` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 3907 | `0x4f5864` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x4f5864` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3909 | `0x4f5864` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4f5864` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3911 | `0x4f5864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4f5864` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3913 | `0x4f5864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4f5864` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3915 | `0x4f5864` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x4f5864` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3917 | `0x4f5864` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x4f5864` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 3919 | `0x4f5864` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x4f5864` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3921 | `0x4f5870` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 3922 | `0x4f5870` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4f5870` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x4f5870` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4f5870` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4f5870` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4f5870` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x4f5870` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x4f5870` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4f5870` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4f5870` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4f5870` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4f5870` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4f5870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x4f5870` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x4f5870` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x4f5870` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4f5870` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4f5880` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3947 | `0x4f5880` | **CBRANCH** | `` | `(ram, 0x4f5e94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3948 | `0x4f588c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000219a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3949 | `0x4f588c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3950 | `0x4f588c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3951 | `0x4f588c` | **CAST** | `(unique, 0x1000219a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3952 | `0x4f5894` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3953 | `0x4f5894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3954 | `0x4f5898` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3955 | `0x4f5898` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3956 | `0x4f589c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3957 | `0x4f589c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3958 | `0x4f589c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3959 | `0x4f58a0` | **CBRANCH** | `` | `(ram, 0x4f5e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3960 | `0x4f58a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015b1, 8)` | Load value from memory address |
| 3961 | `0x4f58a4` | **PTRSUB** | `(unique, 0x100015b1, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x4f58ac` | **PTRADD** | `(unique, 0x1000219e, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3963 | `0x4f58ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000219e, 8)` | Type cast without changing bit representation |
| 3964 | `0x4f58b0` | **BRANCH** | `` | `(ram, 0x4f5e98, 1)` | Unconditional jump to target address |
| 3965 | `0x4f58b0` | **COPY** | `(unique, 0x1000208a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3966 | `0x4f58bc` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3967 | `0x4f58bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x4f58bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x4f58bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x4f58bc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x4f58bc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x4f58bc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x4f58bc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x4f58bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x4f58bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x4f58bc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x4f58bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x4f58bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x4f58bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x4f58bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x4f58bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x4f58bc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4f58bc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x4f58cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3992 | `0x4f58cc` | **CBRANCH** | `` | `(ram, 0x4f5ea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3993 | `0x4f58d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000218e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3994 | `0x4f58d8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3995 | `0x4f58d8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3996 | `0x4f58d8` | **CAST** | `(unique, 0x1000218e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3997 | `0x4f58e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3998 | `0x4f58e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3999 | `0x4f58e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4000 | `0x4f58e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4001 | `0x4f58e8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4002 | `0x4f58e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4003 | `0x4f58e8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4004 | `0x4f58ec` | **CBRANCH** | `` | `(ram, 0x4f5ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4005 | `0x4f58f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015c1, 8)` | Load value from memory address |
| 4006 | `0x4f58f0` | **PTRSUB** | `(unique, 0x100015c1, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4007 | `0x4f58f8` | **PTRADD** | `(unique, 0x10002192, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4008 | `0x4f58f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002192, 8)` | Type cast without changing bit representation |
| 4009 | `0x4f58fc` | **BRANCH** | `` | `(ram, 0x4f5ea8, 1)` | Unconditional jump to target address |
| 4010 | `0x4f58fc` | **COPY** | `(unique, 0x1000206a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4011 | `0x4f5900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4012 | `0x4f590c` | **CALL** | `` | `(ram, 0x4f1a8c, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4013 | `0x4f590c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4f590c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4f590c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x4f590c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x4f590c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x4f590c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x4f590c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x4f590c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x4f590c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x4f590c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x4f590c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x4f590c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x4f590c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x4f590c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x4f590c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x4f590c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x4f590c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x4f5918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4038 | `0x4f591c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001421, 8), (unique, 0x10002166, 8)` | Direct function call |
| 4039 | `0x4f591c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x4f591c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x4f591c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x4f591c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x4f591c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x4f591c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x4f591c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x4f591c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x4f591c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x4f591c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x4f591c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x4f591c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4f591c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4f591c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4f591c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4f591c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4f591c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4f591c` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4064 | `0x4f591c` | **CAST** | `(unique, 0x10002166, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4065 | `0x4f592c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4066 | `0x4f5930` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000216e, 8), (unique, 0x100013c9, 8)` | Direct function call |
| 4067 | `0x4f5930` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4f5930` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4f5930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4f5930` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4f5930` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4f5930` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4f5930` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x4f5930` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x4f5930` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4f5930` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4f5930` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4f5930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4f5930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4f5930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4f5930` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4f5930` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4f5930` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4f5930` | **COPY** | `(unique, 0x100013c9, 8)` | `(const, 0x84152c, 8)` | Direct copy/assignment of a value |
| 4092 | `0x4f5930` | **CAST** | `(unique, 0x1000216e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4093 | `0x4f5934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4094 | `0x4f5938` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4095 | `0x4f5938` | **CBRANCH** | `` | `(ram, 0x4f5fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4096 | `0x4f593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x4f593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x4f593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4115 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x4f593c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x4f5948` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000217e, 8), (unique, 0x100013d1, 8)` | Direct function call |
| 4121 | `0x4f5948` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x4f5948` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x4f5948` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x4f5948` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x4f5948` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x4f5948` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x4f5948` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x4f5948` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x4f5948` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x4f5948` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x4f5948` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x4f5948` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x4f5948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x4f5948` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x4f5948` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x4f5948` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4f5948` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4f5948` | **COPY** | `(unique, 0x100013d1, 8)` | `(const, 0x841533, 8)` | Direct copy/assignment of a value |
| 4146 | `0x4f5948` | **CAST** | `(unique, 0x1000217e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4147 | `0x4f594c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4148 | `0x4f594c` | **CBRANCH** | `` | `(ram, 0x4f5974, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4149 | `0x4f5958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x4f595c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10002186, 8), (unique, 0x100013d9, 8)` | Direct function call |
| 4151 | `0x4f595c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4f595c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4f595c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4f595c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x4f595c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x4f595c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x4f595c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x4f595c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4f595c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4f595c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4f595c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4f595c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4f595c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4f595c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4f595c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4f595c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4f595c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4f595c` | **COPY** | `(unique, 0x100013d9, 8)` | `(const, 0x84153b, 8)` | Direct copy/assignment of a value |
| 4176 | `0x4f595c` | **CAST** | `(unique, 0x10002186, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4177 | `0x4f5960` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4178 | `0x4f5960` | **CBRANCH** | `` | `(ram, 0x4f5974, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4179 | `0x4f5970` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4180 | `0x4f5974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x4f5974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x4f5974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4198 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4203 | `0x4f5974` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4204 | `0x4f597c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4205 | `0x4f597c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x4f597c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x4f597c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x4f597c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x4f597c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x4f597c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x4f597c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x4f597c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x4f597c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x4f597c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x4f597c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x4f597c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x4f597c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x4f597c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x4f597c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x4f597c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x4f597c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x4f5994` | **INT_SUB** | `(register, 0x4010, 2)` | `(unique, 0x1000130b, 2), (const, 0x1, 2)` | Integer subtraction |
| 4230 | `0x4f5998` | **CALL** | `` | `(ram, 0x327140, 8), (register, 0x4000, 8), (ram, 0xb001ac, 4), (regis...` | Direct function call |
| 4231 | `0x4f5998` | **SUBPIECE** | `(unique, 0x1000130b, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4232 | `0x4f5998` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x4f5998` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x4f5998` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x4f5998` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x4f5998` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x4f5998` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x4f5998` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x4f5998` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x4f5998` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x4f5998` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x4f5998` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x4f5998` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x4f5998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x4f5998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x4f5998` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x4f5998` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x4f5998` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x4f599c` | **BRANCH** | `` | `(ram, 0x4f5f70, 1)` | Unconditional jump to target address |
| 4257 | `0x4f59a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4258 | `0x4f59ac` | **CALL** | `` | `(ram, 0x4f1a8c, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4259 | `0x4f59ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x4f59ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x4f59ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x4f59ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x4f59ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x4f59ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x4f59ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x4f59ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x4f59ac` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x4f59ac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x4f59ac` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x4f59ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x4f59ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x4f59ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x4f59ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x4f59ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x4f59ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x4f59ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x4f59ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x4f59ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x4f59ac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x4f59ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x4f59b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4289 | `0x4f59bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001429, 8), (unique, 0x10002136, 8)` | Direct function call |
| 4290 | `0x4f59bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x4f59bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x4f59bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x4f59bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x4f59bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x4f59bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x4f59bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x4f59bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x4f59bc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x4f59bc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x4f59bc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x4f59bc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x4f59bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x4f59bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x4f59bc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x4f59bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x4f59bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4f59bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x4f59bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x4f59bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x4f59bc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x4f59bc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x4f59bc` | **PTRSUB** | `(unique, 0x10001429, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4320 | `0x4f59bc` | **CAST** | `(unique, 0x10002136, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4321 | `0x4f59cc` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4322 | `0x4f59cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x4f59cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4f59cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x4f59cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4f59cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4f59cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x4f59cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x4f59cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x4f59cc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x4f59cc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x4f59cc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x4f59cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4f59cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4f59cc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4f59cc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4f59cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4f59cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4f59cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4f59cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4f59cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4f59cc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x4f59cc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x4f59d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4352 | `0x4f59dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000213e, 8), (unique, 0x100013e1, 8)` | Direct function call |
| 4353 | `0x4f59dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x4f59dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x4f59dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x4f59dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x4f59dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x4f59dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x4f59dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x4f59dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x4f59dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x4f59dc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4f59dc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4f59dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4f59dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4f59dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4f59dc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4f59dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4f59dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4f59dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4f59dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4f59dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4f59dc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4f59dc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x4f59dc` | **COPY** | `(unique, 0x100013e1, 8)` | `(const, 0x841543, 8)` | Direct copy/assignment of a value |
| 4383 | `0x4f59dc` | **CAST** | `(unique, 0x1000213e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4384 | `0x4f59e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4385 | `0x4f59e0` | **CBRANCH** | `` | `(ram, 0x4f5fe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4386 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x4f59e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4399 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4400 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4404 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x4f59e4` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x4f59ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4416 | `0x4f59f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000214e, 8), (unique, 0x100013e9, 8)` | Direct function call |
| 4417 | `0x4f59f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4f59f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4f59f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4f59f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4f59f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4f59f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4f59f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4f59f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4f59f0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x4f59f0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x4f59f0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4f59f0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4f59f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4f59f0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4f59f0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4f59f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4f59f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4f59f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4f59f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4f59f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x4f59f0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x4f59f0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x4f59f0` | **COPY** | `(unique, 0x100013e9, 8)` | `(const, 0x84154b, 8)` | Direct copy/assignment of a value |
| 4447 | `0x4f59f0` | **CAST** | `(unique, 0x1000214e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4448 | `0x4f59f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4449 | `0x4f59f4` | **CBRANCH** | `` | `(ram, 0x4f5a0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4450 | `0x4f5a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4451 | `0x4f5a04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10002156, 8), (unique, 0x100013f1, 8)` | Direct function call |
| 4452 | `0x4f5a04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4f5a04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x4f5a04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x4f5a04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x4f5a04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x4f5a04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x4f5a04` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4f5a04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x4f5a04` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4f5a04` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x4f5a04` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x4f5a04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x4f5a04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x4f5a04` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x4f5a04` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x4f5a04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x4f5a04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x4f5a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x4f5a04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x4f5a04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x4f5a04` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x4f5a04` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x4f5a04` | **COPY** | `(unique, 0x100013f1, 8)` | `(const, 0x841553, 8)` | Direct copy/assignment of a value |
| 4482 | `0x4f5a04` | **CAST** | `(unique, 0x10002156, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4483 | `0x4f5a08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4484 | `0x4f5a08` | **CBRANCH** | `` | `(ram, 0x4f5a1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4485 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4486 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4487 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4488 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4489 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4490 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4491 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4492 | `0x4f5a0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4493 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4494 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4495 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4496 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4497 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4498 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4499 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4500 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4501 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4502 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4503 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4504 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4505 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x4f5a0c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x4f5a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4515 | `0x4f5a10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x4f5a10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x4f5a10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x4f5a10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x4f5a10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x4f5a10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x4f5a10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x4f5a10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x4f5a10` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x4f5a10` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x4f5a10` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x4f5a10` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x4f5a10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x4f5a10` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x4f5a10` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x4f5a10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x4f5a10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x4f5a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x4f5a10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x4f5a10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x4f5a10` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x4f5a10` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x4f5a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4545 | `0x4f5a18` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x4f5a18` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x4f5a18` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x4f5a18` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x4f5a18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x4f5a18` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x4f5a18` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x4f5a18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x4f5a18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x4f5a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x4f5a18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x4f5a18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x4f5a18` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x4f5a18` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x4f5a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 4567 | `0x4f5a1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4568 | `0x4f5a1c` | **CBRANCH** | `` | `(ram, 0x4f5a54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4569 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x4f5a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4578 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4580 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4581 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4582 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4584 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4586 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4588 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4594 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4595 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4596 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x4f5a1c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x4f5a20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4599 | `0x4f5a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 4600 | `0x4f5a28` | **CBRANCH** | `` | `(ram, 0x4f5a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4601 | `0x4f5a2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4602 | `0x4f5a2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4603 | `0x4f5a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7a, 2)` | Integer inequality comparison (!=) |
| 4604 | `0x4f5a34` | **CBRANCH** | `` | `(ram, 0x4f5a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4605 | `0x4f5a38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4606 | `0x4f5a38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4607 | `0x4f5a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 4608 | `0x4f5a40` | **CBRANCH** | `` | `(ram, 0x4f5a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4609 | `0x4f5a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bef08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4610 | `0x4f5a50` | **CBRANCH** | `` | `(ram, 0x4f5b18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4611 | `0x4f5a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x4f5a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4613 | `0x4f5a7c` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000215e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 4614 | `0x4f5a7c` | **SUBPIECE** | `(register, 0x4018, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4615 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x4f5a7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x4f5a7c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x4f5a7c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x4f5a7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x4f5a7c` | **CAST** | `(unique, 0x1000215e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4645 | `0x4f5a80` | **BRANCH** | `` | `(ram, 0x4f5b18, 1)` | Unconditional jump to target address |
| 4646 | `0x4f5a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4647 | `0x4f5a90` | **CALL** | `` | `(ram, 0x4f1a8c, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4648 | `0x4f5a90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x4f5a90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5140, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x4f5a90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5120, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x4f5a90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x4f5a90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x4f5a90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x4f5a90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x4f5a90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x4f5a90` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x4f5a90` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x4f5a90` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x4f5a90` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x4f5a90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x4f5a90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x4f5a90` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x4f5a90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x4f5a90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x4f5a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x4f5a90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x4f5a90` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x4f5a90` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x4f5a90` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x4f5a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4678 | `0x4f5aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10001431, 8), (unique, 0x10002126, 8)` | Direct function call |
| 4679 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x4f5aa0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x4f5aa0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x4f5aa0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x4f5aa0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x4f5aa0` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4709 | `0x4f5aa0` | **CAST** | `(unique, 0x10002126, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4710 | `0x4f5ab0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4711 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x4f5ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x4f5ab0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x4f5ab0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x4f5ab0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x4f5ab4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4741 | `0x4f5ab4` | **CBRANCH** | `` | `(ram, 0x4f5aec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4742 | `0x4f5ab8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4743 | `0x4f5abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 4744 | `0x4f5ac0` | **CBRANCH** | `` | `(ram, 0x4f5aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4745 | `0x4f5ac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4746 | `0x4f5ac4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4747 | `0x4f5ac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7a, 2)` | Integer inequality comparison (!=) |
| 4748 | `0x4f5acc` | **CBRANCH** | `` | `(ram, 0x4f5aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4749 | `0x4f5ad0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4750 | `0x4f5ad0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4751 | `0x4f5ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 4752 | `0x4f5ad8` | **CBRANCH** | `` | `(ram, 0x4f5aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4753 | `0x4f5ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bef08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4754 | `0x4f5ae8` | **CBRANCH** | `` | `(ram, 0x4f5b18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4755 | `0x4f5afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 4756 | `0x4f5b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4757 | `0x4f5b14` | **CALL** | `` | `(ram, 0x31fed0, 8), (unique, 0x1000212e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 4758 | `0x4f5b14` | **SUBPIECE** | `(register, 0x4018, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4759 | `0x4f5b14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x4f5b14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x4f5b14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x4f5b14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x4f5b14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x4f5b14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x4f5b14` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x4f5b14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x4f5b14` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x4f5b14` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x4f5b14` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x4f5b14` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x4f5b14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x4f5b14` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x4f5b14` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x4f5b14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x4f5b14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x4f5b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x4f5b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x4f5b14` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x4f5b14` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x4f5b14` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x4f5b14` | **CAST** | `(unique, 0x1000212e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4789 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x4f5b18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x98f850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4799 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4801 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4803 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4807 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4808 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4811 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x4f5b18` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x4f5b28` | **COPY** | `(ram, 0xaff3c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4818 | `0x4f5b2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f5f74, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xfffffff...` | Direct function call |
| 4819 | `0x4f5b2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4820 | `0x4f5b2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 4821 | `0x4f5b2c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x4f5b2c` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 4823 | `0x4f5b2c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x4f5b2c` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 4825 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x4f5b2c` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 4827 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x4f5b2c` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 4829 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x4f5b2c` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4831 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x4f5b2c` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4833 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x4f5b2c` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 4835 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x4f5b2c` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 4837 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x4f5b2c` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 4839 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x4f5b2c` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 4841 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x4f5b2c` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 4843 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x4f5b2c` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 4845 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x4f5b2c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 4847 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x4f5b2c` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 4849 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x4f5b2c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4851 | `0x4f5b2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands100To199_0x4f4e8c_2.md)