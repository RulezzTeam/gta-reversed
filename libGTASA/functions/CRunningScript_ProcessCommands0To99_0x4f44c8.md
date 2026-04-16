_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands0To99_0x4f44c8_2.md)

---

# Function: `ProcessCommands0To99`

> **Qualified Name:** `CRunningScript::ProcessCommands0To99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f44c8` |
| **Signature** | `Int8 ProcessCommands0To99(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 625 |
| **Body Range** | `0x4f44c8` .. `0x4f4e8b` |

## Function Metadata

**Comment:**

script.cpp:4863
DWARF DIE: 6060da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands0To99(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f44c8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands0To99(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPointerToScriptVariable @ 0x4f2654 | CRunningScript
 * CALLEE: CollectParameters @ 0x4f1fcc | CRunningScript
 * CALLEE: UpdateCompareFlag @ 0x330ac0 | CRunningScript
 * CALLEE: CamShakeNoPos @ 0x3290c0 | (global)
 * CALLEE: ShutdownThisScript @ 0x4f3734 | CRunningScript
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: SaveGameForPause @ 0x320170 | (global)
 * CALLEE: Process @ 0x4efc7c | CMissionCleanup
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ReadParametersForNewlyStartedScript @ 0x4f2440 | CRunningScript
 * CALLEE: RequestSpecialModel @ 0x32bc00 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: SetupPlayerPed @ 0x3197d0 | CPlayerPed
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: DeactivatePlayerPed @ 0x329390 | CPlayerPed
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: ReactivatePlayerPed @ 0x327510 | CPlayerPed
 * CALLEE: StoreParameters @ 0x4f22d0 | CRunningScript
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimplePlayerOnFoot @ 0x328e90 | CTaskSimplePlayerOnFoot
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: long | long
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: UInt8 * | UInt8
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: Int32 * | Int32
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
 * TYPE: int | int
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:4863
   DWARF DIE: 6060da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands0To99(CRunningScript * this, Int32 CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands0To99(CRunningScript *this,Int32 CurrCommand)

{
  CRunningScript *pCVar1;
  ushort uVar2;
  CRunningScript *pNewScript;
  Int32 IVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  Int8 IVar7;
  int iVar8;
  float *pfVar9;
  Int32 *pIVar10;
  float *pfVar11;
  Int32 *pIVar12;
  CTaskSimplePlayerOnFoot *this_00;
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
  UInt8 VariableScope_11;
  UInt8 VariableScope_12;
  UInt8 VariableScope_13;
  Int32 IVar13;
  CPlayerPed *pCVar14;
  UInt8 *pUVar15;
  Int32 IVar16;
  CMatrix *pCVar17;
  CPedIntelligence *pCVar18;
  long lVar19;
  CPlayerInfo *pCVar20;
  float fVar21;
  float fVar22;
  RwReal RVar23;
  RwReal RVar24;
  CVector local_60;
  
                    /* Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: Int32 * pGlobalVar2@[???]
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: Int32 PlayerIndex@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: Int32 * pLocalVar2@[???] */
  IVar7 = '\0';
  VariableScope = (UInt8)CurrCommand;
  switch(CurrCommand) {
  case 0:
    break;
  case 1:
    CollectParameters(this,1);
    if (ScriptParams[0] != 0x4d2) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->ActivateTime = CTimer::m_snTimeInMilliseconds + ScriptParams[0];
      return '\x01';
    }
    goto LAB_004f4990;
  case 2:
    CollectParameters(this,1);
    goto LAB_004f4cec;
  case 3:
    CollectParameters(this,1);
    CamShakeNoPos(&TheCamera,(float)ScriptParams[0] * 0.001);
    goto LAB_004f4990;
  case 4:
  case 5:
  case 6:
  case 7:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar7 = '\0';
    *pIVar12 = ScriptParams[0];
    break;
  case 8:
  case 10:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    pIVar10 = ScriptParams;
    goto LAB_004f4644;
  case 9:
  case 0xb:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    pIVar12 = ScriptParams;
    goto LAB_004f467c;
  case 0xc:
  case 0xe:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    pIVar10 = ScriptParams;
    goto LAB_004f49c8;
  case 0xd:
  case 0xf:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    pIVar12 = ScriptParams;
    goto LAB_004f49f8;
  case 0x10:
  case 0x12:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar7 = '\0';
    *pIVar12 = *pIVar12 * ScriptParams[0];
    break;
  case 0x11:
  case 0x13:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar7 = '\0';
    *pfVar11 = (float)ScriptParams[0] * *pfVar11;
    break;
  case 0x14:
  case 0x16:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar7 = '\0';
    iVar8 = 0;
    if (ScriptParams[0] != 0) {
      iVar8 = *pIVar12 / ScriptParams[0];
    }
    *pIVar12 = iVar8;
    break;
  case 0x15:
  case 0x17:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar7 = '\0';
    *pfVar11 = *pfVar11 / (float)ScriptParams[0];
    break;
  case 0x18:
  case 0x19:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar13 = *pIVar12;
    IVar16 = ScriptParams[0];
    goto LAB_004f480c;
  case 0x1a:
  case 0x1b:
    CollectParameters(this,1);
    pIVar10 = GetPointerToScriptVariable(this,VariableScope_08);
    IVar13 = ScriptParams[0];
    goto LAB_004f4808;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    pIVar10 = GetPointerToScriptVariable(this,VariableScope_00);
    IVar13 = *pIVar12;
LAB_004f4808:
    IVar16 = *pIVar10;
LAB_004f480c:
    bVar6 = SBORROW4(IVar13,IVar16);
    bVar5 = IVar13 - IVar16 < 0;
    bVar4 = IVar13 == IVar16;
LAB_004f4868:
    bVar5 = !bVar4 && bVar5 == bVar6;
LAB_004f4988:
    UpdateCompareFlag(this,bVar5);
    goto LAB_004f4990;
  case 0x20:
  case 0x21:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    fVar22 = *pfVar11;
    fVar21 = (float)ScriptParams[0];
    goto LAB_004f4864;
  case 0x22:
  case 0x23:
    CollectParameters(this,1);
    pfVar9 = (float *)GetPointerToScriptVariable(this,VariableScope_09);
    fVar22 = (float)ScriptParams[0];
    goto LAB_004f4860;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    pfVar9 = (float *)GetPointerToScriptVariable(this,VariableScope_01);
    fVar22 = *pfVar11;
LAB_004f4860:
    fVar21 = *pfVar9;
LAB_004f4864:
    bVar5 = false;
    bVar4 = false;
    bVar6 = true;
    if (!NAN(fVar22) && !NAN(fVar21)) {
      bVar5 = fVar22 < fVar21;
      bVar4 = fVar22 == fVar21;
      bVar6 = false;
    }
    goto LAB_004f4868;
  case 0x28:
  case 0x29:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar13 = *pIVar12;
    IVar16 = ScriptParams[0];
    goto LAB_004f48c0;
  case 0x2a:
  case 0x2b:
    CollectParameters(this,1);
    pIVar10 = GetPointerToScriptVariable(this,VariableScope_10);
    IVar13 = ScriptParams[0];
    goto LAB_004f48bc;
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    pIVar10 = GetPointerToScriptVariable(this,VariableScope_02);
    IVar13 = *pIVar12;
LAB_004f48bc:
    IVar16 = *pIVar10;
LAB_004f48c0:
    bVar5 = IVar16 <= IVar13;
    goto LAB_004f4988;
  case 0x30:
  case 0x31:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    fVar22 = *pfVar11;
    fVar21 = (float)ScriptParams[0];
    goto LAB_004f491c;
  case 0x32:
  case 0x33:
    CollectParameters(this,1);
    pfVar9 = (float *)GetPointerToScriptVariable(this,VariableScope_11);
    fVar22 = (float)ScriptParams[0];
    goto LAB_004f4918;
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    pfVar9 = (float *)GetPointerToScriptVariable(this,VariableScope_03);
    fVar22 = *pfVar11;
LAB_004f4918:
    fVar21 = *pfVar9;
LAB_004f491c:
    bVar5 = fVar21 <= fVar22;
    goto LAB_004f4988;
  case 0x38:
  case 0x39:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    IVar13 = *pIVar12;
    IVar16 = ScriptParams[0];
    goto LAB_004f4950;
  case 0x3a:
  case 0x3b:
  case 0x3c:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    pIVar10 = GetPointerToScriptVariable(this,VariableScope_06);
    IVar13 = *pIVar12;
    IVar16 = *pIVar10;
LAB_004f4950:
    bVar5 = IVar13 == IVar16;
    goto LAB_004f4988;
  default:
    IVar7 = -1;
    break;
  case 0x42:
  case 0x43:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    CollectParameters(this,1);
    fVar21 = *pfVar11;
    fVar22 = (float)ScriptParams[0];
    goto LAB_004f4980;
  case 0x44:
  case 0x45:
  case 0x46:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    pfVar9 = (float *)GetPointerToScriptVariable(this,VariableScope_07);
    fVar21 = *pfVar11;
    fVar22 = *pfVar9;
LAB_004f4980:
    bVar5 = false;
    if (!NAN(fVar21) && !NAN(fVar22)) {
      bVar5 = fVar21 == fVar22;
    }
    goto LAB_004f4988;
  case 0x4d:
    CollectParameters(this,1);
    if (this->CmpFlag == '\0') goto LAB_004f4cec;
    goto LAB_004f4990;
  case 0x4e:
    if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
      CTheScripts::bAlreadyRunningAMissionScript = '\0';
    }
                    /* Begin: inline void RemoveScriptFromList(CRunningScript * this, CRunningScript
                       * * ppList) */
    pCVar1 = (CRunningScript *)&CTheScripts::pActiveScripts;
    if (this->pPrevious != (CRunningScript *)0x0) {
      pCVar1 = this->pPrevious;
    }
    pCVar1->pNext = this->pNext;
    if (this->pNext != (CRunningScript *)0x0) {
      this->pNext->pPrevious = this->pPrevious;
    }
                    /* Begin: inline void AddScriptToList(CRunningScript * this, CRunningScript * *
                       ppList) */
    this->pNext = CTheScripts::pIdleScripts;
    this->pPrevious = (CRunningScript *)0x0;
    if (CTheScripts::pIdleScripts != (CRunningScript *)0x0) {
      CTheScripts::pIdleScripts->pPrevious = this;
    }
    CTheScripts::pIdleScripts = this;
    ShutdownThisScript(this);
    if ((this->ThisMustBeTheOnlyMissionRunning == '\0') ||
       (iVar8 = strcmp((char *)this->ScriptName,"catalin"), iVar8 == 0)) {
      IVar7 = '\x01';
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CPlayerInfo * pi@[???] */
      if ((((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedState != PED_DEAD) &&
           (CWorld::Players[CWorld::PlayerInFocus].PlayerState == '\0')) &&
          (this->DoneDeatharrest == '\0')) &&
         ((AllowMissionReplay == 0 && (missionReplaySetting != 0)))) {
        SaveGameForPause(eTeminateSave,(char *)0x0);
      }
      if (DoMissionCleanup != false) {
        DoMissionCleanup = false;
        CMissionCleanup::Process(&CTheScripts::MissionCleanUp);
      }
      IVar7 = '\x01';
      IsOddJob = 0;
    }
    break;
  case 0x4f:
                    /* Begin: lexical_block_4
                       Unresolved local var: CRunningScript * pNewOne@[???]
                       Unresolved local var: Int32 NewScriptStartIndex@[???] */
    CollectParameters(this,1);
    pNewScript = CTheScripts::pIdleScripts;
                    /* Begin: inline CRunningScript * StartNewScript(UInt8 * pStartPC)
                       Unresolved local var: CRunningScript * pNewOne@[???] */
                    /* Begin: inline void RemoveScriptFromList(CRunningScript * this, CRunningScript
                       * * ppList) */
    pCVar1 = (CRunningScript *)&CTheScripts::pIdleScripts;
    if (CTheScripts::pIdleScripts->pPrevious != (CRunningScript *)0x0) {
      pCVar1 = CTheScripts::pIdleScripts->pPrevious;
    }
    lVar19 = (long)ScriptParams[0];
    pCVar1->pNext = CTheScripts::pIdleScripts->pNext;
    if (pNewScript->pNext != (CRunningScript *)0x0) {
      pNewScript->pNext->pPrevious = pNewScript->pPrevious;
    }
                    /* Begin: inline void Init(CRunningScript * this)
                       Unresolved local var: UInt16 loop@[???] */
    pNewScript->ScriptName[6] = '\0';
    pNewScript->ActivateTime = 0;
    builtin_memcpy(pNewScript->ScriptName,"noname",6);
    pNewScript->pNext = (CRunningScript *)0x0;
    memset(&pNewScript->BaseAddressOfThisScript,0,0x52);
    pNewScript->bActive = '\0';
    pNewScript->CmpFlag = '\0';
    pNewScript->IsThisAMissionScript = '\0';
    pNewScript->bIsThisAStreamedScript = '\0';
    pNewScript->bIsThisAMiniGameScript = '\0';
    pNewScript->ScriptBrainType = -1;
    memset(pNewScript->Locals,0,0xa8);
    pNewScript->DoneDeatharrest = '\0';
    pNewScript->EndOfScriptedCutscenePC = 0;
    pNewScript->ThisMustBeTheOnlyMissionRunning = '\0';
    pNewScript->PCPointer = CTheScripts::ScriptSpace + lVar19;
                    /* Begin: inline void AddScriptToList(CRunningScript * this, CRunningScript * *
                       ppList) */
    pNewScript->AndOrState = 0;
    pNewScript->NotForLatestExpression = '\0';
    pNewScript->DeatharrestCheckEnabled = '\x01';
    pNewScript->pNext = CTheScripts::pActiveScripts;
    pNewScript->pPrevious = (CRunningScript *)0x0;
    if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
      CTheScripts::pActiveScripts->pPrevious = pNewScript;
    }
    CTheScripts::pActiveScripts = pNewScript;
    pNewScript->bActive = '\x01';
    ReadParametersForNewlyStartedScript(this,pNewScript);
    goto LAB_004f4990;
  case 0x50:
    CollectParameters(this,1);
    uVar2 = this->StackDepth;
    this->StackDepth = uVar2 + 1;
    this->PCStack[uVar2] = this->PCPointer;
LAB_004f4cec:
                    /* Begin: inline void UpdatePC(CRunningScript * this, Int32 NewPCValue) */
    if (ScriptParams[0] < 0) {
      pUVar15 = this->BaseAddressOfThisScript + -(long)ScriptParams[0];
    }
    else {
      pUVar15 = CTheScripts::ScriptSpace + ScriptParams[0];
    }
    IVar7 = '\0';
    this->PCPointer = pUVar15;
    break;
  case 0x51:
    IVar7 = '\0';
    uVar2 = this->StackDepth - 1;
    this->StackDepth = uVar2;
    this->PCPointer = this->PCStack[uVar2];
    break;
  case 0x52:
    CollectParameters(this,6);
    goto LAB_004f4990;
  case 0x53:
    CollectParameters(this,4);
    IVar13 = ScriptParams[0];
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    lVar19 = (long)ScriptParams[0];
    if (CStreaming::ms_aInfoForModel[0].m_status != '\x01') {
      CStreaming::RequestSpecialModel(0,"player",0x1a);
      CStreaming::LoadAllRequestedModels(true);
    }
    CPlayerPed::SetupPlayerPed(IVar13);
    pCVar20 = CWorld::Players + lVar19;
    CPed::SetCharCreatedBy(&pCVar20->pPed->super_CPed,'\x02');
    CPlayerPed::DeactivatePlayerPed(IVar13);
    IVar3 = ScriptParams[2];
    IVar16 = ScriptParams[1];
    RVar23 = (RwReal)ScriptParams[2];
    RVar24 = (RwReal)ScriptParams[1];
    fVar22 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      fVar22 = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    local_60.super_RwV3d.z =
         CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pCVar20->pPed);
    pCVar14 = pCVar20->pPed;
    local_60.super_RwV3d.z = fVar22 + local_60.super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar17 = (pCVar14->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar17 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar14->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.x = (RwReal)IVar16;
      *(Int32 *)((long)&(pCVar14->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform + 4) = IVar3;
      *(RwReal *)
       ((long)&(pCVar14->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform + 8)
           = local_60.super_RwV3d.z;
    }
    else {
      pCVar17->tx = (float)IVar16;
      ((pCVar14->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
           (float)IVar3;
      ((pCVar14->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
           local_60.super_RwV3d.z;
    }
    local_60.super_RwV3d.x = RVar24;
    local_60.super_RwV3d.y = RVar23;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTheScripts::ClearSpaceForMissionEntity(&local_60,(CEntity *)pCVar20->pPed);
    CPlayerPed::ReactivatePlayerPed(IVar13);
    ScriptParams[0] = IVar13;
    StoreParameters(this,1);
    pCVar18 = (pCVar20->pPed->super_CPed).m_pPedIntelligence;
    this_00 = CTask::operator_new(0x48);
    CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot(this_00);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar18->m_taskManager,(CTask *)this_00,4,false);
LAB_004f4990:
    IVar7 = '\0';
    break;
  case 0x58:
  case 0x5a:
  case 0x5c:
  case 0x5e:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    pIVar10 = GetPointerToScriptVariable(this,VariableScope_04);
LAB_004f4644:
    IVar7 = '\0';
    *pIVar12 = *pIVar12 + *pIVar10;
    break;
  case 0x59:
  case 0x5b:
  case 0x5d:
  case 0x5f:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    pIVar12 = GetPointerToScriptVariable(this,VariableScope_05);
LAB_004f467c:
    IVar7 = '\0';
    *pfVar11 = (float)*pIVar12 + *pfVar11;
    break;
  case 0x60:
  case 0x62:
    pIVar12 = GetPointerToScriptVariable(this,VariableScope);
    pIVar10 = GetPointerToScriptVariable(this,VariableScope_12);
LAB_004f49c8:
    IVar7 = '\0';
    *pIVar12 = *pIVar12 - *pIVar10;
    break;
  case 0x61:
  case 99:
    pfVar11 = (float *)GetPointerToScriptVariable(this,VariableScope);
    pIVar12 = GetPointerToScriptVariable(this,VariableScope_13);
LAB_004f49f8:
    IVar7 = '\0';
    *pfVar11 = *pfVar11 - (float)*pIVar12;
  }
  return IVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f44c8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f4500` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x4f4508` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x4f4508` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4f4510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 5 | `0x4f4510` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4f4510` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4f4510` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f4510` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f4510` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f4510` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4f4510` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f4510` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f4510` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f4510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f4510` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f4510` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4f4510` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4f4510` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4f4520` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 20 | `0x4f4520` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4f4520` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4f4520` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4f4520` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f4520` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f4520` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f4520` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f4520` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4f4520` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4f4520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4f4520` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f4520` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f4520` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f4520` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f452c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4f4534` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 36 | `0x4f4534` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f4534` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4f4534` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f4534` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f4534` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4f4534` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f4534` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f4534` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4f4534` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f4534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4f4534` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f4534` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4f4534` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f4534` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f4538` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 51 | `0x4f4540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 52 | `0x4f4540` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f4540` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f4540` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f4540` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4f4540` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4f4540` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f4540` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f4540` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f4540` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f4540` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4f4540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4f4540` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f4540` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f4540` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4f4540` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4f454c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 68 | `0x4f454c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f454c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4f454c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4f454c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f454c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f454c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f454c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f454c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f454c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f454c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f454c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f454c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f454c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f454c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f4550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 83 | `0x4f4554` | **BRANCH** | `` | `(ram, 0x4f4808, 1)` | Unconditional jump to target address |
| 84 | `0x4f4554` | **COPY** | `(unique, 0x1000093f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 85 | `0x4f455c` | **CALL** | `(unique, 0x10000a5f, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 86 | `0x4f455c` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f455c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f455c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f455c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f455c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f455c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f455c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f455c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f455c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f455c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4f455c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4f455c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4f455c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4f455c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f455c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f455c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a5f, 8)` | Type cast without changing bit representation |
| 102 | `0x4f4568` | **CALL** | `(unique, 0x10000a67, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 103 | `0x4f4568` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f4568` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f4568` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f4568` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4f4568` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4f4568` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f4568` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f4568` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4f4568` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4f4568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4f4568` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4f4568` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f4568` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4f4568` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4f4568` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a67, 8)` | Type cast without changing bit representation |
| 118 | `0x4f456c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 119 | `0x4f4570` | **BRANCH** | `` | `(ram, 0x4f4860, 1)` | Unconditional jump to target address |
| 120 | `0x4f4570` | **COPY** | `(unique, 0x1000094f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 121 | `0x4f4578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 122 | `0x4f4578` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4f4578` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4f4578` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4f4578` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4f4578` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f4578` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4f4578` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4f4578` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4f4578` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f4578` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4f4578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4f4578` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f4578` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f4578` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f4578` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f4584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 138 | `0x4f4584` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4f4584` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4f4584` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4f4584` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4f4584` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4f4584` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4f4584` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4f4584` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4f4584` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f4584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f4584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4f4584` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4f4584` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4f4584` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f4588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 153 | `0x4f458c` | **BRANCH** | `` | `(ram, 0x4f48bc, 1)` | Unconditional jump to target address |
| 154 | `0x4f458c` | **COPY** | `(unique, 0x1000095f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 155 | `0x4f4594` | **CALL** | `(unique, 0x10000a37, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 156 | `0x4f4594` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4f4594` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4f4594` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4f4594` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f4594` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4f4594` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4f4594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4f4594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4f4594` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4f4594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4f4594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4f4594` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4f4594` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4f4594` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4f4594` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4f4594` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a37, 8)` | Type cast without changing bit representation |
| 172 | `0x4f45a0` | **CALL** | `(unique, 0x10000a3f, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 173 | `0x4f45a0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4f45a0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4f45a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4f45a0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4f45a0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4f45a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4f45a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4f45a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4f45a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4f45a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4f45a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4f45a0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4f45a0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4f45a0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4f45a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a3f, 8)` | Type cast without changing bit representation |
| 188 | `0x4f45a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 189 | `0x4f45a8` | **BRANCH** | `` | `(ram, 0x4f4918, 1)` | Unconditional jump to target address |
| 190 | `0x4f45a8` | **COPY** | `(unique, 0x1000096f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 191 | `0x4f45b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 192 | `0x4f45b0` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4f45b0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4f45b0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4f45b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4f45b0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4f45b0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4f45b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4f45b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4f45b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4f45b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4f45b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4f45b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4f45b0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4f45b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4f45b0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4f45bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 208 | `0x4f45bc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4f45bc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4f45bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4f45bc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4f45bc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4f45bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4f45bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4f45bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4f45bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4f45bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4f45bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4f45bc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4f45bc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4f45bc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4f45c4` | **BRANCH** | `` | `(ram, 0x4f4644, 1)` | Unconditional jump to target address |
| 223 | `0x4f45cc` | **CALL** | `(unique, 0x10000997, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 224 | `0x4f45cc` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4f45cc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4f45cc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4f45cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4f45cc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4f45cc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4f45cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4f45cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4f45cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4f45cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4f45cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4f45cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4f45cc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4f45cc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4f45cc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4f45cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000997, 8)` | Type cast without changing bit representation |
| 240 | `0x4f45d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 241 | `0x4f45d8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4f45d8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4f45d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4f45d8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4f45d8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4f45d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4f45d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4f45d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4f45d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4f45d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4f45d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4f45d8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4f45d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4f45d8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4f45e0` | **BRANCH** | `` | `(ram, 0x4f467c, 1)` | Unconditional jump to target address |
| 256 | `0x4f45e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 257 | `0x4f45e8` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4f45e8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4f45e8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4f45e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4f45e8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4f45e8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4f45e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f45e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4f45e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4f45e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4f45e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4f45e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4f45e8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4f45e8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4f45e8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4f45f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 273 | `0x4f45f4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4f45f4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4f45f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4f45f4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4f45f4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4f45f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4f45f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4f45f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4f45f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4f45f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4f45f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4f45f4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4f45f4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4f45f4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4f45f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 288 | `0x4f45fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 289 | `0x4f4600` | **BRANCH** | `` | `(ram, 0x4f4950, 1)` | Unconditional jump to target address |
| 290 | `0x4f4600` | **COPY** | `(unique, 0x10000927, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 291 | `0x4f4608` | **CALL** | `(unique, 0x10000a1b, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 292 | `0x4f4608` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4f4608` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4f4608` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4f4608` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4f4608` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4f4608` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4f4608` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4f4608` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4f4608` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4f4608` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4f4608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4f4608` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4f4608` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4f4608` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4f4608` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4f4608` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a1b, 8)` | Type cast without changing bit representation |
| 308 | `0x4f4614` | **CALL** | `(unique, 0x10000a23, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 309 | `0x4f4614` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4f4614` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4f4614` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4f4614` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4f4614` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4f4614` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4f4614` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4f4614` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4f4614` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4f4614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4f4614` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4f4614` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4f4614` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4f4614` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4f4614` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a23, 8)` | Type cast without changing bit representation |
| 324 | `0x4f4618` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 325 | `0x4f461c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 326 | `0x4f4620` | **BRANCH** | `` | `(ram, 0x4f4980, 1)` | Unconditional jump to target address |
| 327 | `0x4f4620` | **COPY** | `(unique, 0x1000092f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 328 | `0x4f4628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 329 | `0x4f4628` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4f4628` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4f4628` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4f4628` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4f4628` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4f4628` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4f4628` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4f4628` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4f4628` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4f4628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4f4628` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4f4628` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4f4628` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4f4628` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4f4638` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 344 | `0x4f4638` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4f4638` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4f4638` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4f4638` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4f4638` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4f4638` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4f4638` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4f4638` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4f4638` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4f4638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4f4638` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4f4638` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4f4638` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4f4638` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4f4640` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4f4644` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4f4644` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4f4644` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4f4644` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4f4648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 377 | `0x4f464c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 378 | `0x4f4650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 379 | `0x4f4654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 380 | `0x4f4654` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4f4654` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4f4654` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4f4654` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4f4654` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4f4654` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4f4654` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4f4654` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4f4654` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4f4654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4f4654` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4f4654` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4f4654` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4f4654` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4f4658` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 395 | `0x4f4660` | **CALL** | `(unique, 0x10000aab, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 396 | `0x4f4660` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4f4660` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4f4660` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4f4660` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4f4660` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4f4660` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4f4660` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4f4660` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4f4660` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4f4660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4f4660` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4f4660` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4f4660` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4f4660` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4f4660` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000aab, 8)` | Type cast without changing bit representation |
| 411 | `0x4f4670` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 412 | `0x4f4670` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4f4670` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4f4670` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4f4670` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4f4670` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4f4670` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4f4670` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4f4670` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4f4670` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4f4670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4f4670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4f4670` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4f4670` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4f4670` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4f4678` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4f467c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x4f467c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4f467c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 430 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4f467c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4f4680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 445 | `0x4f4684` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 446 | `0x4f4688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000ab3, 4), (register, 0x5020, 4)` | Floating-point addition |
| 447 | `0x4f4688` | **CAST** | `(unique, 0x10000ab3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 448 | `0x4f468c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 449 | `0x4f468c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4f468c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4f468c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4f468c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4f468c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4f468c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4f468c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4f468c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4f468c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4f468c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4f468c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4f468c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4f468c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4f468c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4f4690` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 464 | `0x4f4698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 465 | `0x4f4698` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4f4698` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4f4698` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4f4698` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4f4698` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4f4698` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4f4698` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4f4698` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4f4698` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4f4698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4f4698` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4f4698` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4f4698` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4f4698` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4f46a8` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 480 | `0x4f46a8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4f46a8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4f46a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4f46a8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4f46a8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4f46a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4f46a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4f46a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4f46a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4f46a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4f46a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4f46a8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4f46a8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4f46a8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4f46b0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4f46b4` | **BRANCH** | `` | `(ram, 0x4f49c8, 1)` | Unconditional jump to target address |
| 496 | `0x4f46bc` | **CALL** | `(unique, 0x10000a9f, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 497 | `0x4f46bc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4f46bc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4f46bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4f46bc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4f46bc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4f46bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4f46bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4f46bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4f46bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4f46bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4f46bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4f46bc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4f46bc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4f46bc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4f46bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a9f, 8)` | Type cast without changing bit representation |
| 512 | `0x4f46cc` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 513 | `0x4f46cc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4f46cc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4f46cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4f46cc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4f46cc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4f46cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4f46cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4f46cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4f46cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4f46cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4f46cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4f46cc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4f46cc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4f46cc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4f46d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4f46d8` | **BRANCH** | `` | `(ram, 0x4f49f8, 1)` | Unconditional jump to target address |
| 529 | `0x4f46e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 530 | `0x4f46e0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4f46e0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4f46e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4f46e0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4f46e0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4f46e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4f46e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4f46e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4f46e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4f46e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4f46e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4f46e0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4f46e0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4f46e0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4f46f0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 545 | `0x4f46f0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4f46f0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4f46f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4f46f0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4f46f0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4f46f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4f46f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4f46f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4f46f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4f46f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4f46f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4f46f0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4f46f0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4f46f0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4f46fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 560 | `0x4f4700` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 561 | `0x4f4708` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (ram, 0xb001ac, 4)` | Integer multiplication |
| 562 | `0x4f470c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 563 | `0x4f470c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4f470c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4f470c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4f470c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4f470c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4f470c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4f470c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4f470c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4f470c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4f470c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4f470c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4f470c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4f470c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4f470c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4f4710` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 578 | `0x4f4718` | **CALL** | `(unique, 0x10000a93, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 579 | `0x4f4718` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4f4718` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4f4718` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4f4718` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4f4718` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4f4718` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4f4718` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4f4718` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4f4718` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4f4718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4f4718` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4f4718` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4f4718` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4f4718` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4f4718` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a93, 8)` | Type cast without changing bit representation |
| 594 | `0x4f4728` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 595 | `0x4f4728` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4f4728` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4f4728` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4f4728` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4f4728` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4f4728` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4f4728` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4f4728` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4f4728` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4f4728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4f4728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4f4728` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4f4728` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4f4728` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4f4734` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 610 | `0x4f4738` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 611 | `0x4f4740` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000a9b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 612 | `0x4f4740` | **CAST** | `(unique, 0x10000a9b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 613 | `0x4f4744` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 614 | `0x4f4744` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4f4744` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4f4744` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4f4744` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4f4744` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4f4744` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4f4744` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4f4744` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4f4744` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4f4744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4f4744` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4f4744` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4f4744` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4f4744` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4f4748` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 629 | `0x4f4750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 630 | `0x4f4750` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4f4750` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4f4750` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4f4750` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4f4750` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4f4750` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4f4750` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4f4750` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4f4750` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4f4750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4f4750` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4f4750` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4f4750` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4f4750` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4f4760` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 645 | `0x4f4760` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4f4760` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4f4760` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4f4760` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4f4760` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4f4760` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4f4760` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4f4760` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4f4760` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4f4760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4f4760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4f4760` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4f4760` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4f4760` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4f476c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 660 | `0x4f4770` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 661 | `0x4f4778` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 662 | `0x4f4778` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 663 | `0x4f4778` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 664 | `0x4f4778` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x48f00, 4), (ram, 0xb001ac, 4)` | Signed integer division |
| 665 | `0x4f4778` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4f477c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x6bf00, 4)` | Store value to memory address |
| 667 | `0x4f477c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4f477c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4f477c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4f477c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4f477c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4f477c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4f477c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4f477c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4f477c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4f477c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4f477c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4f477c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4f477c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4f477c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4f4780` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 682 | `0x4f4788` | **CALL** | `(unique, 0x10000a87, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 683 | `0x4f4788` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4f4788` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4f4788` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4f4788` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4f4788` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4f4788` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4f4788` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4f4788` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4f4788` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4f4788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4f4788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4f4788` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4f4788` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4f4788` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4f4788` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a87, 8)` | Type cast without changing bit representation |
| 698 | `0x4f4798` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 699 | `0x4f4798` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4f4798` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4f4798` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4f4798` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4f4798` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4f4798` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4f4798` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4f4798` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4f4798` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4f4798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4f4798` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4f4798` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4f4798` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4f4798` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4f47a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 714 | `0x4f47a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 715 | `0x4f47b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10000a8f, 4)` | Floating-point division |
| 716 | `0x4f47b0` | **CAST** | `(unique, 0x10000a8f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 717 | `0x4f47b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 718 | `0x4f47b4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4f47b4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4f47b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4f47b4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4f47b4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4f47b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4f47b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4f47b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4f47b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4f47b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4f47b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4f47b4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4f47b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4f47b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4f47b8` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 733 | `0x4f47c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 734 | `0x4f47c0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4f47c0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4f47c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4f47c0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4f47c0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4f47c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4f47c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4f47c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4f47c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4f47c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4f47c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4f47c0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4f47c0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4f47c0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4f47d0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 749 | `0x4f47d0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4f47d0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4f47d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4f47d0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4f47d0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4f47d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4f47d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4f47d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4f47d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4f47d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4f47d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4f47d0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4f47d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4f47d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4f47d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 764 | `0x4f47e4` | **BRANCH** | `` | `(ram, 0x4f480c, 1)` | Unconditional jump to target address |
| 765 | `0x4f47e4` | **COPY** | `(unique, 0x1000093b, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 766 | `0x4f47f0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 767 | `0x4f47f0` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4f47f0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4f47f0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4f47f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4f47f0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4f47f0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4f47f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4f47f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4f47f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4f47f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4f47f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4f47f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4f47f0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4f47f0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4f47f0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4f47f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 783 | `0x4f47f8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4f47f8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4f47f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4f47f8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4f47f8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4f47f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4f47f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4f47f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4f47f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4f47f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4f47f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4f47f8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4f47f8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4f47f8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4f4804` | **COPY** | `(unique, 0x10000943, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 798 | `0x4f4808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 799 | `0x4f4808` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4f4808` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x1000093f, 4), (unique, 0x10000943, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4f4808` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4f4808` | **COPY** | `(unique, 0x10000937, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 816 | `0x4f480c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Produce signed borrow flag from subtraction |
| 817 | `0x4f480c` | **INT_SUB** | `(unique, 0x39700, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 818 | `0x4f480c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x39700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 819 | `0x4f480c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 820 | `0x4f480c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4f480c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000937, 4), (unique, 0x1000093b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4f480c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4f4810` | **BRANCH** | `` | `(ram, 0x4f4868, 1)` | Unconditional jump to target address |
| 837 | `0x4f4818` | **CALL** | `(unique, 0x10000a7b, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 838 | `0x4f4818` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4f4818` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4f4818` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4f4818` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4f4818` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4f4818` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4f4818` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4f4818` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4f4818` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4f4818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4f4818` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4f4818` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4f4818` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4f4818` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4f4818` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a7b, 8)` | Type cast without changing bit representation |
| 853 | `0x4f4828` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 854 | `0x4f4828` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4f4828` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4f4828` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4f4828` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4f4828` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4f4828` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4f4828` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4f4828` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4f4828` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4f4828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4f4828` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4f4828` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4f4828` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4f4828` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4f4830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 869 | `0x4f483c` | **BRANCH** | `` | `(ram, 0x4f4864, 1)` | Unconditional jump to target address |
| 870 | `0x4f483c` | **COPY** | `(unique, 0x1000094b, 4)` | `(unique, 0x10000a83, 4)` | Direct copy/assignment of a value |
| 871 | `0x4f483c` | **CAST** | `(unique, 0x10000a83, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 872 | `0x4f4848` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 873 | `0x4f4848` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4f4848` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4f4848` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4f4848` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4f4848` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4f4848` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4f4848` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4f4848` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4f4848` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4f4848` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4f4848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4f4848` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4f4848` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4f4848` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4f4848` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4f4850` | **CALL** | `(unique, 0x10000a6f, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 889 | `0x4f4850` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4f4850` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4f4850` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4f4850` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4f4850` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4f4850` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4f4850` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4f4850` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4f4850` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4f4850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4f4850` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4f4850` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4f4850` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4f4850` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4f4850` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a6f, 8)` | Type cast without changing bit representation |
| 904 | `0x4f485c` | **COPY** | `(unique, 0x10000953, 4)` | `(unique, 0x10000a77, 4)` | Direct copy/assignment of a value |
| 905 | `0x4f485c` | **CAST** | `(unique, 0x10000a77, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 906 | `0x4f4860` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 907 | `0x4f4860` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4f4860` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000094f, 4), (unique, 0x10000953, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x4f4860` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x4f4860` | **COPY** | `(unique, 0x10000947, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 924 | `0x4f4864` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 925 | `0x4f4864` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 926 | `0x4f4864` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 927 | `0x4f4864` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 928 | `0x4f4864` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 929 | `0x4f4864` | **CBRANCH** | `` | `(ram, 0x4f4868, 1), (unique, 0x10000376, 1)` | Conditional branch based on boolean condition |
| 930 | `0x4f4864` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 931 | `0x4f4864` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 932 | `0x4f4864` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 933 | `0x4f4864` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x4f4864` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000947, 4), (unique, 0x1000094b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x4f4864` | **BOOL_AND** | `(unique, 0x10000376, 1)` | `(unique, 0x10000377, 1), (unique, 0x10000378, 1)` | Boolean AND |
| 936 | `0x4f4864` | **BOOL_NEGATE** | `(unique, 0x10000377, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 937 | `0x4f4864` | **BOOL_NEGATE** | `(unique, 0x10000378, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 938 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x4f4864` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x4f4868` | **BOOL_NEGATE** | `(unique, 0x5700, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 953 | `0x4f4868` | **INT_EQUAL** | `(unique, 0x5800, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 954 | `0x4f4868` | **BOOL_AND** | `(unique, 0x5a00, 1)` | `(unique, 0x5700, 1), (unique, 0x5800, 1)` | Boolean AND |
| 955 | `0x4f4868` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x107, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x4f4868` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x4f4868` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x4f4868` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x4f486c` | **BRANCH** | `` | `(ram, 0x4f4988, 1)` | Unconditional jump to target address |
| 973 | `0x4f4874` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 974 | `0x4f4874` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4f4874` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4f4874` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4f4874` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4f4874` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4f4874` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4f4874` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4f4874` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4f4874` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4f4874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4f4874` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4f4874` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4f4874` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4f4874` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4f4884` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 989 | `0x4f4884` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4f4884` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4f4884` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4f4884` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4f4884` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4f4884` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4f4884` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4f4884` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4f4884` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4f4884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4f4884` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4f4884` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4f4884` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4f4884` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4f488c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1004 | `0x4f4898` | **BRANCH** | `` | `(ram, 0x4f48c0, 1)` | Unconditional jump to target address |
| 1005 | `0x4f4898` | **COPY** | `(unique, 0x1000095b, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1006 | `0x4f48a4` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1007 | `0x4f48a4` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4f48a4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4f48a4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4f48a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4f48a4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4f48a4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4f48a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4f48a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4f48a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4f48a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4f48a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4f48a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4f48a4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4f48a4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4f48a4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4f48ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1023 | `0x4f48ac` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4f48ac` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4f48ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4f48ac` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4f48ac` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4f48ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4f48ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4f48ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4f48ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4f48ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4f48ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4f48ac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4f48ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4f48ac` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4f48b8` | **COPY** | `(unique, 0x10000963, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1038 | `0x4f48bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1039 | `0x4f48bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4f48bc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x1000095f, 4), (unique, 0x10000963, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4f48bc` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4f48bc` | **COPY** | `(unique, 0x10000957, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1056 | `0x4f48c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4f48c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000957, 4), (unique, 0x1000095b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x4f48c0` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x4f48c4` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 1073 | `0x4f48c8` | **BRANCH** | `` | `(ram, 0x4f4988, 1)` | Unconditional jump to target address |
| 1074 | `0x4f48d0` | **CALL** | `(unique, 0x10000a53, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1075 | `0x4f48d0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4f48d0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4f48d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4f48d0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4f48d0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4f48d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4f48d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4f48d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4f48d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4f48d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4f48d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4f48d0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4f48d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4f48d0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4f48d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a53, 8)` | Type cast without changing bit representation |
| 1090 | `0x4f48e0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1091 | `0x4f48e0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4f48e0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4f48e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4f48e0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4f48e0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4f48e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4f48e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4f48e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4f48e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4f48e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4f48e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4f48e0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4f48e0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4f48e0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4f48e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1106 | `0x4f48f4` | **BRANCH** | `` | `(ram, 0x4f491c, 1)` | Unconditional jump to target address |
| 1107 | `0x4f48f4` | **COPY** | `(unique, 0x1000096b, 4)` | `(unique, 0x10000a5b, 4)` | Direct copy/assignment of a value |
| 1108 | `0x4f48f4` | **CAST** | `(unique, 0x10000a5b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1109 | `0x4f4900` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1110 | `0x4f4900` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4f4900` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4f4900` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4f4900` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4f4900` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4f4900` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4f4900` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4f4900` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4f4900` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4f4900` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4f4900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4f4900` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4f4900` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4f4900` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4f4900` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4f4908` | **CALL** | `(unique, 0x10000a47, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1126 | `0x4f4908` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4f4908` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4f4908` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4f4908` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4f4908` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4f4908` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4f4908` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4f4908` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4f4908` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4f4908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4f4908` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4f4908` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4f4908` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4f4908` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4f4908` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a47, 8)` | Type cast without changing bit representation |
| 1141 | `0x4f4914` | **COPY** | `(unique, 0x10000973, 4)` | `(unique, 0x10000a4f, 4)` | Direct copy/assignment of a value |
| 1142 | `0x4f4914` | **CAST** | `(unique, 0x10000a4f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1143 | `0x4f4918` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1144 | `0x4f4918` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x4f4918` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000096f, 4), (unique, 0x10000973, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x4f4918` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x4f4918` | **COPY** | `(unique, 0x10000967, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1161 | `0x4f491c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x4f491c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000967, 4), (unique, 0x1000096b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4f491c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1164 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x4f491c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x4f4924` | **BRANCH** | `` | `(ram, 0x4f4988, 1)` | Unconditional jump to target address |
| 1179 | `0x4f492c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1180 | `0x4f492c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4f492c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4f492c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4f492c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4f492c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4f492c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4f492c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4f492c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4f492c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4f492c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4f492c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4f492c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4f492c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4f492c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4f493c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1195 | `0x4f493c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4f493c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4f493c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4f493c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4f493c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4f493c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4f493c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4f493c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4f493c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4f493c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4f493c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4f493c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4f493c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4f493c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4f4944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1210 | `0x4f494c` | **COPY** | `(unique, 0x1000092b, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1211 | `0x4f4950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1212 | `0x4f4950` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x4f4950` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000927, 4), (unique, 0x1000092b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x4f4950` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x4f4954` | **BRANCH** | `` | `(ram, 0x4f4984, 1)` | Unconditional jump to target address |
| 1229 | `0x4f495c` | **CALL** | `(unique, 0x10000a2b, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1230 | `0x4f495c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4f495c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4f495c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4f495c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4f495c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4f495c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4f495c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4f495c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4f495c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4f495c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4f495c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4f495c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4f495c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4f495c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4f495c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a2b, 8)` | Type cast without changing bit representation |
| 1245 | `0x4f496c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1246 | `0x4f496c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4f496c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4f496c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4f496c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4f496c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4f496c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4f496c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4f496c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4f496c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4f496c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4f496c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4f496c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4f496c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4f496c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4f4974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1261 | `0x4f497c` | **COPY** | `(unique, 0x10000933, 4)` | `(unique, 0x10000a33, 4)` | Direct copy/assignment of a value |
| 1262 | `0x4f497c` | **CAST** | `(unique, 0x10000a33, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1263 | `0x4f4980` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1264 | `0x4f4980` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 1265 | `0x4f4980` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 1266 | `0x4f4980` | **CBRANCH** | `` | `(ram, 0x4f4984, 1), (unique, 0x1000037c, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x4f4980` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 1268 | `0x4f4980` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x4f4980` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000092f, 4), (unique, 0x10000933, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x4f4980` | **BOOL_AND** | `(unique, 0x1000037c, 1)` | `(unique, 0x1000037d, 1), (unique, 0x1000037e, 1)` | Boolean AND |
| 1271 | `0x4f4980` | **BOOL_NEGATE** | `(unique, 0x1000037d, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1272 | `0x4f4980` | **BOOL_NEGATE** | `(unique, 0x1000037e, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 1273 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x4f4980` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x4f4988` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x100, 1), (unique, 0x5400, 1), (unique, 0x5a00, 1), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4f4988` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4f498c` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1303 | `0x4f498c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4f498c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4f498c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4f498c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4f498c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4f498c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4f498c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4f498c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4f498c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4f498c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4f498c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4f498c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4f498c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4f498c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4f4990` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1318 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4f4990` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4f4994` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x59b00, 1), (register, 0x4000, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4f4994` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4f49ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1348 | `0x4f49ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1349 | `0x4f49ac` | **COPY** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1)` | Direct copy/assignment of a value |
| 1350 | `0x4f49ac` | **COPY** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1)` | Direct copy/assignment of a value |
| 1351 | `0x4f49ac` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1352 | `0x4f49ac` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 1353 | `0x4f49ac` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 1354 | `0x4f49ac` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1355 | `0x4f49ac` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1356 | `0x4f49ac` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1357 | `0x4f49ac` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1358 | `0x4f49ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1359 | `0x4f49ac` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1360 | `0x4f49ac` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1361 | `0x4f49ac` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1362 | `0x4f49ac` | **COPY** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4)` | Direct copy/assignment of a value |
| 1363 | `0x4f49ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1364 | `0x4f49ac` | **COPY** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1)` | Direct copy/assignment of a value |
| 1365 | `0x4f49ac` | **COPY** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1)` | Direct copy/assignment of a value |
| 1366 | `0x4f49ac` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1367 | `0x4f49ac` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 1368 | `0x4f49ac` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 1369 | `0x4f49ac` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1370 | `0x4f49ac` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1371 | `0x4f49ac` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1372 | `0x4f49ac` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1373 | `0x4f49ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1374 | `0x4f49ac` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1375 | `0x4f49ac` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1376 | `0x4f49ac` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 1377 | `0x4f49ac` | **COPY** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4)` | Direct copy/assignment of a value |
| 1378 | `0x4f49ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1379 | `0x4f49b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1380 | `0x4f49b4` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4f49b4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4f49b4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4f49b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4f49b4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4f49b4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4f49b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4f49b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4f49b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4f49b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4f49b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4f49b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4f49b4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4f49b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4f49b4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4f49c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1396 | `0x4f49c0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4f49c0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4f49c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4f49c0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4f49c0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4f49c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4f49c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4f49c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4f49c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4f49c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4f49c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4f49c0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4f49c0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4f49c0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4f49c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x4f49c8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x4f49c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1413 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x4f49c8` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x4f49cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1428 | `0x4f49d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1429 | `0x4f49d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1430 | `0x4f49d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 1431 | `0x4f49d8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4f49d8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4f49d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4f49d8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4f49d8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4f49d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4f49d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4f49d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4f49d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4f49d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4f49d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4f49d8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4f49d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4f49d8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4f49dc` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 1446 | `0x4f49e4` | **CALL** | `(unique, 0x1000098f, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1447 | `0x4f49e4` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4f49e4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4f49e4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4f49e4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4f49e4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4f49e4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4f49e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4f49e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4f49e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4f49e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4f49e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4f49e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4f49e4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4f49e4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4f49e4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4f49e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000098f, 8)` | Type cast without changing bit representation |
| 1463 | `0x4f49f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1464 | `0x4f49f0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4f49f0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4f49f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4f49f0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4f49f0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4f49f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4f49f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4f49f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4f49f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4f49f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4f49f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4f49f0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4f49f0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4f49f0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4f49f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x4f49f8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x4f49f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1481 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x4f49f8` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x4f49fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1496 | `0x4f4a00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1497 | `0x4f4a04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10000aa7, 4)` | Floating-point subtraction |
| 1498 | `0x4f4a04` | **CAST** | `(unique, 0x10000aa7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1499 | `0x4f4a08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1500 | `0x4f4a08` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4f4a08` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4f4a08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4f4a08` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4f4a08` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4f4a08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4f4a08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4f4a08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4f4a08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4f4a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4f4a08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4f4a08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4f4a08` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4f4a08` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4f4a0c` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 1515 | `0x4f4a18` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1516 | `0x4f4a18` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4f4a18` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4f4a18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4f4a18` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4f4a18` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4f4a18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4f4a18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4f4a18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4f4a18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4f4a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4f4a18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4f4a18` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4f4a18` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4f4a18` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4f4a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x4d2, 4)` | Integer inequality comparison (!=) |
| 1531 | `0x4f4a2c` | **CBRANCH** | `` | `(ram, 0x4f4990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1532 | `0x4f4a40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xb001ac, 4)` | Integer addition |
| 1533 | `0x4f4a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1534 | `0x4f4a44` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4f4a44` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4f4a44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4f4a44` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4f4a44` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4f4a44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4f4a44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4f4a44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4f4a44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4f4a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4f4a44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4f4a44` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4f4a44` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4f4a44` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4f4a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x4f4a54` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1550 | `0x4f4a54` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4f4a54` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4f4a54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4f4a54` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4f4a54` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4f4a54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4f4a54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4f4a54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4f4a54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4f4a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4f4a54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4f4a54` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4f4a54` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4f4a54` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4f4a58` | **BRANCH** | `` | `(ram, 0x4f4cec, 1)` | Unconditional jump to target address |
| 1565 | `0x4f4a64` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1566 | `0x4f4a64` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4f4a64` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4f4a64` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4f4a64` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4f4a64` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4f4a64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4f4a64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4f4a64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4f4a64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4f4a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4f4a64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4f4a64` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4f4a64` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4f4a64` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4f4a84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001ac, 4)` | P-code operation |
| 1581 | `0x4f4a88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 1582 | `0x4f4a8c` | **CALL** | `` | `(ram, 0x3290c0, 8), (unique, 0x100003bb, 8), (register, 0x5000, 4)` | Direct function call |
| 1583 | `0x4f4a8c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4f4a8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4f4a8c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x4f4a90` | **BRANCH** | `` | `(ram, 0x4f4990, 1)` | Unconditional jump to target address |
| 1599 | `0x4f4a94` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1600 | `0x4f4a98` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 1601 | `0x4f4aa4` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1602 | `0x4f4aa4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4f4aa4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4f4aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1617 | `0x4f4aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x4f4aac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1619 | `0x4f4aac` | **CBRANCH** | `` | `(ram, 0x4f4990, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1620 | `0x4f4ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1621 | `0x4f4ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x4f4ab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1623 | `0x4f4ab8` | **CBRANCH** | `` | `(ram, 0x4f4ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x4f4ac4` | **COPY** | `(ram, 0xaff398, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1625 | `0x4f4ac8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 1626 | `0x4f4ac8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1627 | `0x4f4ac8` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x4f4ac8` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x4f4ac8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x4f4ad0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xaa2028, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x4f4ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1632 | `0x4f4ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1633 | `0x4f4ad8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000907, 8), (unique, 0x1000090f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x4f4ad8` | **COPY** | `(unique, 0x10000907, 8)` | `(unique, 0x10000a0b, 8)` | Direct copy/assignment of a value |
| 1635 | `0x4f4ad8` | **COPY** | `(unique, 0x1000090f, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 1636 | `0x4f4ad8` | **CAST** | `(unique, 0x10000a0b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1637 | `0x4f4adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 1638 | `0x4f4adc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4f4adc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4f4adc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4f4adc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4f4adc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4f4adc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4f4adc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4f4adc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4f4adc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4f4adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4f4adc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4f4adc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4f4adc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4f4adc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4f4adc` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x4f4ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 1654 | `0x4f4ae0` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x4f4ae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1656 | `0x4f4ae4` | **CBRANCH** | `` | `(ram, 0x4f4af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x4f4ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1658 | `0x4f4ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x4f4aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1660 | `0x4f4aec` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4f4aec` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4f4aec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4f4aec` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4f4aec` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4f4aec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4f4aec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4f4aec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4f4aec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4f4aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4f4aec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4f4aec` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4f4aec` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4f4aec` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4f4aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x4f4af0` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x4f4afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (ram, 0xaa2030, 8)` | Store value to memory address |
| 1690 | `0x4f4afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1691 | `0x4f4afc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4f4afc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4f4afc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4f4afc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4f4afc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4f4afc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4f4afc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4f4afc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4f4afc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4f4afc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4f4afc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4f4afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4f4afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4f4afc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4f4afc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4f4afc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4f4afc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4f4afc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4f4afc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4f4afc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4f4afc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4f4afc` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x4f4afc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x4f4b04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1722 | `0x4f4b04` | **CBRANCH** | `` | `(ram, 0x4f4b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1723 | `0x4f4b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1724 | `0x4f4b08` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4f4b08` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4f4b08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4f4b08` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4f4b08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4f4b08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4f4b08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4f4b08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4f4b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4f4b08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4f4b08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4f4b08` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4f4b08` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4f4b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xaa2030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x4f4b0c` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x4f4b14` | **CALL** | `` | `(ram, 0x4f3734, 8), (register, 0x4000, 8)` | Direct function call |
| 1752 | `0x4f4b14` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4f4b14` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4f4b14` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4f4b14` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(unique, 0x10000983, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4f4b14` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4f4b14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4f4b14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4f4b14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4f4b14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4f4b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4f4b14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4f4b14` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4f4b14` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4f4b14` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4f4b14` | **COPY** | `(unique, 0x10000983, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1767 | `0x4f4b18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1768 | `0x4f4b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x4f4b1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1770 | `0x4f4b1c` | **CBRANCH** | `` | `(ram, 0x4f4e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1771 | `0x4f4b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x4f4b2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000a13, 8), (unique, 0x10000393, 8)` | Direct function call |
| 1773 | `0x4f4b2c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4f4b2c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4f4b2c` | **COPY** | `(unique, 0x10000393, 8)` | `(const, 0x841524, 8)` | Direct copy/assignment of a value |
| 1788 | `0x4f4b2c` | **CAST** | `(unique, 0x10000a13, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1789 | `0x4f4b30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1790 | `0x4f4b30` | **CBRANCH** | `` | `(ram, 0x4f4e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x4f4b40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1792 | `0x4f4b50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100005db, 8)` | Load value from memory address |
| 1793 | `0x4f4b50` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x4f4b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1795 | `0x4f4b50` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x4f4b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1797 | `0x4f4b54` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x4f4b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000623, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x4f4b58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 1800 | `0x4f4b5c` | **CBRANCH** | `` | `(ram, 0x4f4ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1801 | `0x4f4b68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1802 | `0x4f4b68` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x4f4b68` | **PTRADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x100003d3, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x4f4b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c3, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x4f4b6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1806 | `0x4f4b6c` | **CBRANCH** | `` | `(ram, 0x4f4ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x4f4b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1808 | `0x4f4b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x4f4b74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1810 | `0x4f4b74` | **CBRANCH** | `` | `(ram, 0x4f4ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1811 | `0x4f4b84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe2d608, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1812 | `0x4f4b84` | **CBRANCH** | `` | `(ram, 0x4f4ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x4f4b94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2d614, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1814 | `0x4f4b94` | **CBRANCH** | `` | `(ram, 0x4f4ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1815 | `0x4f4ba0` | **CALL** | `` | `(ram, 0x320170, 8), (const, 0x2, 4), (const, 0x0, 8)` | Direct function call |
| 1816 | `0x4f4ba0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4f4ba0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x4f4ba4` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x4f4bb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76973, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1845 | `0x4f4bb0` | **CBRANCH** | `` | `(ram, 0x4f4bc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1846 | `0x4f4bb4` | **COPY** | `(ram, 0xa76973, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1847 | `0x4f4bc0` | **CALL** | `` | `(ram, 0x4efc7c, 8), (unique, 0x100003b3, 8)` | Direct function call |
| 1848 | `0x4f4bc0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4f4bc0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4f4bc0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x4f4bc4` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x4f4bcc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1877 | `0x4f4bd0` | **COPY** | `(ram, 0xe2d618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1878 | `0x4f4bd4` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 1879 | `0x4f4be0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1880 | `0x4f4be0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4f4be0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4f4be0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4f4be0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4f4be0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4f4be0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4f4be0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4f4be0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4f4be0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4f4be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4f4be0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4f4be0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4f4be0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4f4be0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4f4be0` | **COPY** | `(unique, 0x100008f3, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 1895 | `0x4f4be8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaa2030, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x4f4bf4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 1897 | `0x4f4bf4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1898 | `0x4f4bf4` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(ram, 0xaa2030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x4f4bf4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xaa2030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x4f4bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1901 | `0x4f4c00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1902 | `0x4f4c00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000917, 8), (unique, 0x1000091f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x4f4c00` | **COPY** | `(unique, 0x10000917, 8)` | `(unique, 0x10000a03, 8)` | Direct copy/assignment of a value |
| 1904 | `0x4f4c00` | **COPY** | `(unique, 0x1000091f, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 1905 | `0x4f4c00` | **CAST** | `(unique, 0x10000a03, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1906 | `0x4f4c04` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1907 | `0x4f4c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 1908 | `0x4f4c08` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4f4c08` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4f4c08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4f4c08` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4f4c08` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4f4c08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4f4c08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4f4c08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4f4c08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4f4c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4f4c08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4f4c08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4f4c08` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4f4c08` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4f4c08` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x4f4c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 1924 | `0x4f4c10` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x4f4c18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003a3, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1926 | `0x4f4c18` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x4f4c1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1928 | `0x4f4c1c` | **CBRANCH** | `` | `(ram, 0x4f4c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1929 | `0x4f4c20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1930 | `0x4f4c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x4f4c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1932 | `0x4f4c24` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4f4c24` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4f4c24` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4f4c24` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4f4c24` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4f4c24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4f4c24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4f4c24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4f4c24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4f4c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4f4c24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4f4c24` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4f4c24` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4f4c24` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4f4c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x4f4c28` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x4f4c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x4f4c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1963 | `0x4f4c40` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4f4c40` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4f4c40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4f4c40` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4f4c40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4f4c40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4f4c40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4f4c40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4f4c40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4f4c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4f4c40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4f4c40` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4f4c40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4f4c40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4f4c40` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x100008f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x4f4c40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049b, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1979 | `0x4f4c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1980 | `0x4f4c44` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4f4c44` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4f4c44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4f4c44` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4f4c44` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4f4c44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4f4c44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4f4c44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4f4c44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4f4c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4f4c44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4f4c44` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4f4c44` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4f4c44` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4f4c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f3, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x4f4c48` | **COPY** | `(unique, 0x1000084b, 8)` | `(unique, 0x100008f3, 8)` | Direct copy/assignment of a value |
| 1996 | `0x4f4c48` | **CALLOTHER** | `(unique, 0x100008b3, 8)` | `(const, 0x10000000, 4), (const, 0x7d775f2004f4c48, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1997 | `0x4f4c48` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000873, 8), (unique, 0x100008b3,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1998 | `0x4f4c48` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4f4c48` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x4f4c48` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4f4c48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4f4c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4f4c48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4f4c48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4f4c48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4f4c48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4f4c48` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4f4c48` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4f4c48` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4f4c48` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4f4c48` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x2848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4f4c4c` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x1000084b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x4f4c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (const, 0x0, 8)` | Store value to memory address |
| 2014 | `0x4f4c50` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4f4c50` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4f4c50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4f4c50` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4f4c50` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4f4c50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4f4c50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4f4c50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4f4c50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4f4c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4f4c50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4f4c50` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4f4c50` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4f4c50` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4f4c50` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x4f4c54` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2030 | `0x4f4c54` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4f4c54` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4f4c54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4f4c54` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4f4c54` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x4f4c54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x4f4c54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4f4c54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x4f4c54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4f4c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x4f4c54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4f4c54` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4f4c54` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4f4c54` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x4f4c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008f3, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x4f4c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 2046 | `0x4f4c68` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4f4c68` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4f4c68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4f4c68` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x4f4c68` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x4f4c68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x4f4c68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x4f4c68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x4f4c68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x4f4c68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4f4c68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x4f4c68` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4f4c68` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x4f4c68` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4f4c68` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x1000084b, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x4f4c68` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x1000084b, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x4f4c68` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x1000084b, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x4f4c68` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x1000084b, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x4f4c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 2065 | `0x4f4c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 2066 | `0x4f4c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 2067 | `0x4f4c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2068 | `0x4f4c6c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4f4c6c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4f4c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f3, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x4f4c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 2084 | `0x4f4c70` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4f4c70` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4f4c70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4f4c70` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4f4c70` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4f4c70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4f4c70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4f4c70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4f4c70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4f4c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4f4c70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4f4c70` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4f4c70` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4f4c70` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4f4c70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f3, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x4f4c74` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2100 | `0x4f4c74` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4f4c74` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4f4c74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4f4c74` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4f4c74` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4f4c74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4f4c74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4f4c74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4f4c74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4f4c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4f4c74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4f4c74` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4f4c74` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4f4c74` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4f4c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2115 | `0x4f4c78` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4f4c78` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4f4c78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4f4c78` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4f4c78` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4f4c78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4f4c78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4f4c78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4f4c78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4f4c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4f4c78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4f4c78` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4f4c78` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4f4c78` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4f4c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f3, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x4f4c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2131 | `0x4f4c7c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4f4c7c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4f4c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f3, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x4f4c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2147 | `0x4f4c80` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4f4c80` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4f4c80` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4f4c80` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4f4c80` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4f4c80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4f4c80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4f4c80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x4f4c80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4f4c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x4f4c80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4f4c80` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x4f4c80` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4f4c80` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4f4c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f3, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x4f4c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2163 | `0x4f4c84` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4f4c84` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4f4c84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4f4c84` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4f4c84` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4f4c84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4f4c84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4f4c84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4f4c84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4f4c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4f4c84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4f4c84` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4f4c84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4f4c84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4f4c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x4f4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008db, 8), (const, 0x0, 2)` | Store value to memory address |
| 2179 | `0x4f4c94` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4f4c94` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4f4c94` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4f4c94` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4f4c94` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4f4c94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4f4c94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4f4c94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4f4c94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4f4c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4f4c94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4f4c94` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4f4c94` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4f4c94` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4f4c94` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x1000084b, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x4f4c94` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x1000084b, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x4f4c94` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x1000084b, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x4f4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 2197 | `0x4f4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8), (const, 0x1, 1)` | Store value to memory address |
| 2198 | `0x4f4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (ram, 0xaa2028, 8)` | Store value to memory address |
| 2199 | `0x4f4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2200 | `0x4f4c9c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4f4c9c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4f4c9c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4f4c9c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x4f4c9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100008f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x4f4ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2231 | `0x4f4ca4` | **CBRANCH** | `` | `(ram, 0x4f4cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2232 | `0x4f4ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008f3, 8)` | Store value to memory address |
| 2233 | `0x4f4ca8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4f4ca8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4f4ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xaa2028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x4f4cac` | **COPY** | `(ram, 0xaa2028, 8)` | `(unique, 0x100008f3, 8)` | Direct copy/assignment of a value |
| 2248 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x4f4cac` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x4f4cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2262 | `0x4f4cbc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4f4cbc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4f4cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f3, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x4f4cc0` | **CALL** | `` | `(ram, 0x4f2440, 8), (register, 0x4000, 8), (unique, 0x100008f3, 8)` | Direct function call |
| 2278 | `0x4f4cc0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4f4cc0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4f4cc4` | **BRANCH** | `` | `(ram, 0x4f4990, 1)` | Unconditional jump to target address |
| 2293 | `0x4f4cd0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2294 | `0x4f4cd0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4f4cd0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4f4cd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2309 | `0x4f4cd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2310 | `0x4f4cd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x4f4cd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2312 | `0x4f4cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x4f4cdc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 2314 | `0x4f4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2315 | `0x4f4ce4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4f4ce4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4f4ce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x4f4ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2331 | `0x4f4ce8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4f4ce8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4f4ce8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2346 | `0x4f4ce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000563, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2347 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x4f4cec` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x4f4cf4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2362 | `0x4f4cf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2363 | `0x4f4cf8` | **CBRANCH** | `` | `(ram, 0x4f4e0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2364 | `0x4f4d04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003ab, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2365 | `0x4f4d04` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x4f4d08` | **BRANCH** | `` | `(ram, 0x4f4e14, 1)` | Unconditional jump to target address |
| 2367 | `0x4f4d0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2368 | `0x4f4d0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x4f4d10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2370 | `0x4f4d14` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 2371 | `0x4f4d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2372 | `0x4f4d18` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4f4d18` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4f4d18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x4f4d18` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4f4d18` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x4f4d18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4f4d18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x4f4d18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4f4d18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x4f4d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4f4d18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4f4d18` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4f4d18` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4f4d18` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4f4d18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2387 | `0x4f4d1c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0x74a00, 2)` | Zero-extend integer to a larger bit-width |
| 2388 | `0x4f4d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2389 | `0x4f4d20` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2390 | `0x4f4d20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000593, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2391 | `0x4f4d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2392 | `0x4f4d24` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4f4d24` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4f4d24` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4f4d24` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4f4d24` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4f4d24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4f4d24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4f4d24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4f4d24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4f4d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4f4d24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4f4d24` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4f4d24` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4f4d24` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4f4d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x4f4d28` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 2408 | `0x4f4d34` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2409 | `0x4f4d34` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4f4d34` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4f4d34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4f4d34` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4f4d34` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4f4d34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4f4d34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4f4d34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4f4d34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4f4d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4f4d34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4f4d34` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4f4d34` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4f4d34` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4f4d38` | **BRANCH** | `` | `(ram, 0x4f4990, 1)` | Unconditional jump to target address |
| 2424 | `0x4f4d44` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2425 | `0x4f4d44` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4f4d44` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4f4d44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4f4d44` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4f4d44` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4f4d44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4f4d44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4f4d44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4f4d44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4f4d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4f4d44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4f4d44` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4f4d44` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4f4d44` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4f4d44` | **COPY** | `(unique, 0x100008fb, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2440 | `0x4f4d60` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2441 | `0x4f4d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f2194, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2442 | `0x4f4d68` | **CBRANCH** | `` | `(ram, 0x4f4d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2443 | `0x4f4d7c` | **CALL** | `` | `(ram, 0x32bc00, 8), (const, 0x0, 4), (unique, 0x1000039b, 8), (const,...` | Direct function call |
| 2444 | `0x4f4d7c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4f4d7c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4f4d7c` | **COPY** | `(unique, 0x1000039b, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 2459 | `0x4f4d84` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 2460 | `0x4f4d84` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4f4d84` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4f4d84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4f4d84` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4f4d84` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4f4d84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4f4d84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4f4d84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4f4d84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4f4d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4f4d84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4f4d84` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4f4d84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4f4d84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x4f4d88` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x4f4d8c` | **CALL** | `` | `(ram, 0x3197d0, 8), (unique, 0x100008fb, 4)` | Direct function call |
| 2489 | `0x4f4d8c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4f4d8c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4f4da0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2504 | `0x4f4da0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100003cb, 8), (register, 0x40b0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2505 | `0x4f4da4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8)` | Load value from memory address |
| 2506 | `0x4f4da4` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2507 | `0x4f4da8` | **CALL** | `` | `(ram, 0x322d90, 8), (unique, 0x1000099f, 8), (const, 0x2, 1)` | Direct function call |
| 2508 | `0x4f4da8` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4f4da8` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4f4da8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4f4da8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4f4da8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4f4da8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4f4da8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4f4da8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4f4da8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4f4da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4f4da8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4f4da8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4f4da8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4f4da8` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4f4da8` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2523 | `0x4f4db0` | **CALL** | `` | `(ram, 0x329390, 8), (unique, 0x100008fb, 4)` | Direct function call |
| 2524 | `0x4f4db0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4f4db0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4f4db0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4f4db0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4f4db0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4f4db0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4f4db0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4f4db0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4f4db0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4f4db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4f4db0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4f4db0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4f4db0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4f4db0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4f4db0` | **COPY** | `(unique, 0x100008ff, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2539 | `0x4f4db0` | **COPY** | `(unique, 0x10000903, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2540 | `0x4f4db8` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x100009a7, 4)` | Direct copy/assignment of a value |
| 2541 | `0x4f4db8` | **CAST** | `(unique, 0x100009a7, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2542 | `0x4f4dc0` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x100009ab, 4)` | Direct copy/assignment of a value |
| 2543 | `0x4f4dc0` | **CAST** | `(unique, 0x100009ab, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2544 | `0x4f4dc8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100009af, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2545 | `0x4f4dc8` | **CBRANCH** | `` | `(ram, 0x4f4ddc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2546 | `0x4f4dc8` | **COPY** | `(unique, 0x10000977, 4)` | `(unique, 0x100009b3, 4)` | Direct copy/assignment of a value |
| 2547 | `0x4f4dc8` | **CAST** | `(unique, 0x100009af, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2548 | `0x4f4dc8` | **CAST** | `(unique, 0x100009b3, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2549 | `0x4f4dd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100009b7, 4), (unique, 0x100009bb, 4)` | Direct function call |
| 2550 | `0x4f4dd4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4f4dd4` | **CAST** | `(unique, 0x100009b7, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2565 | `0x4f4dd4` | **CAST** | `(unique, 0x100009bb, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2566 | `0x4f4ddc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000603, 8)` | Load value from memory address |
| 2567 | `0x4f4ddc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000977, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x4f4ddc` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x4f4ddc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x4f4de0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x100009bf, 8)` | Direct function call |
| 2584 | `0x4f4de0` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4f4de0` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4f4de0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4f4de0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4f4de0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4f4de0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4f4de0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4f4de0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4f4de0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4f4de0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4f4de0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4f4de0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4f4de0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4f4de0` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4f4de0` | **CAST** | `(unique, 0x100009bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2599 | `0x4f4de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 2600 | `0x4f4de4` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x4f4de8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2602 | `0x4f4dec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2603 | `0x4f4dec` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x4f4dec` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x4f4dec` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x4f4dec` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2607 | `0x4f4dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x4f4df0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2609 | `0x4f4df0` | **CBRANCH** | `` | `(ram, 0x4f4e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2610 | `0x4f4df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009eb, 4)` | Store value to memory address |
| 2611 | `0x4f4df4` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4f4df4` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4f4df4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4f4df4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4f4df4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4f4df4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4f4df4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4f4df4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4f4df4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4f4df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4f4df4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4f4df4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4f4df4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4f4df4` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4f4df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2626 | `0x4f4df4` | **CAST** | `(unique, 0x100009eb, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| 2627 | `0x4f4df8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2628 | `0x4f4df8` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x4f4df8` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x4f4df8` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x4f4df8` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x4f4df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x4f4dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009ef, 4)` | Store value to memory address |
| 2634 | `0x4f4dfc` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4f4dfc` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4f4dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x4f4dfc` | **CAST** | `(unique, 0x100009ef, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| 2650 | `0x4f4e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2651 | `0x4f4e00` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x4f4e00` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x4f4e00` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x4f4e00` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x4f4e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x4f4e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2657 | `0x4f4e04` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4f4e04` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4f4e04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4f4e04` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4f4e04` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4f4e04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4f4e04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4f4e04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4f4e04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4f4e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4f4e04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4f4e04` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4f4e04` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4f4e04` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4f4e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2672 | `0x4f4e08` | **BRANCH** | `` | `(ram, 0x4f4e30, 1)` | Unconditional jump to target address |
| 2673 | `0x4f4e0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2674 | `0x4f4e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2675 | `0x4f4e10` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x1000035d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2676 | `0x4f4e10` | **INT_2COMP** | `(unique, 0x1000035d, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 2677 | `0x4f4e14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x4f4e14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2679 | `0x4f4e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2680 | `0x4f4e18` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4f4e18` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4f4e18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4f4e18` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4f4e18` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4f4e18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4f4e18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4f4e18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4f4e18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4f4e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4f4e18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4f4e18` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4f4e18` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4f4e18` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4f4e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x4f4e1c` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 2696 | `0x4f4e20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2697 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x4f4e20` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x4f4e24` | **BRANCH** | `` | `(ram, 0x4f4994, 1)` | Unconditional jump to target address |
| 2712 | `0x4f4e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000773, 8), (unique, 0x100009c7, 4)` | Store value to memory address |
| 2713 | `0x4f4e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000903, 4)` | Store value to memory address |
| 2714 | `0x4f4e28` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4f4e28` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4f4e28` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4f4e28` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4f4e28` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4f4e28` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4f4e28` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4f4e28` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4f4e28` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4f4e28` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4f4e28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4f4e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4f4e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4f4e28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4f4e28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4f4e28` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4f4e28` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4f4e28` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4f4e28` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4f4e28` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4f4e28` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4f4e28` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x4f4e28` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2744 | `0x4f4e28` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2745 | `0x4f4e28` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2746 | `0x4f4e28` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x4f4e28` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x4f4e28` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x4f4e28` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x4f4e28` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x4f4e28` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x1000077b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x4f4e28` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2753 | `0x4f4e28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x4f4e28` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100007eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x4f4e28` | **INT_ADD** | `(unique, 0x100009d3, 8)` | `(unique, 0x100009cb, 8), (const, 0x4, 8)` | Integer addition |
| 2756 | `0x4f4e28` | **CAST** | `(unique, 0x100009c7, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| 2757 | `0x4f4e28` | **CAST** | `(unique, 0x100009cb, 8)` | `(unique, 0x1000082b, 8)` | Type cast without changing bit representation |
| 2758 | `0x4f4e28` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100009d3, 8)` | Type cast without changing bit representation |
| 2759 | `0x4f4e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2760 | `0x4f4e2c` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4f4e2c` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4f4e2c` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x4f4e2c` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x4f4e2c` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2777 | `0x4f4e2c` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x1000079b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2778 | `0x4f4e2c` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x100007fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x4f4e2c` | **INT_ADD** | `(unique, 0x100009e3, 8)` | `(unique, 0x100009db, 8), (const, 0x8, 8)` | Integer addition |
| 2780 | `0x4f4e2c` | **CAST** | `(unique, 0x100009db, 8)` | `(unique, 0x1000083b, 8)` | Type cast without changing bit representation |
| 2781 | `0x4f4e2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009e3, 8)` | Type cast without changing bit representation |
| 2782 | `0x4f4e30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000613, 8)` | Load value from memory address |
| 2783 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (ram, 0x9f2194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (ram, 0xa76973, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x4f4e30` | **MULTIEQUAL** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (ram, 0xe2d618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x4f4e30` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x4f4e40` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x100009f3, 8)` | Direct function call |
| 2799 | `0x4f4e40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000097b, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4f4e40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000097f, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4f4e40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4f4e40` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4f4e40` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4f4e40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4f4e40` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4f4e40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4f4e40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4f4e40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4f4e40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4f4e40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4f4e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4f4e40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4f4e40` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4f4e40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4f4e40` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x4f4e40` | **COPY** | `(unique, 0x1000097b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2817 | `0x4f4e40` | **COPY** | `(unique, 0x1000097f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2818 | `0x4f4e40` | **CAST** | `(unique, 0x100009f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2819 | `0x4f4e48` | **CALL** | `` | `(ram, 0x327510, 8), (unique, 0x100008fb, 4)` | Direct function call |
| 2820 | `0x4f4e48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4f4e48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x4f4e48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x4f4e48` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x4f4e48` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x4f4e48` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x4f4e48` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4f4e48` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4f4e48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4f4e48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x4f4e48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x4f4e48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x4f4e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4f4e48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4f4e48` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4f4e48` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4f4e48` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4f4e58` | **CALL** | `` | `(ram, 0x4f22d0, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2838 | `0x4f4e58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4f4e58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4f4e58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4f4e58` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4f4e58` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4f4e58` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4f4e58` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4f4e58` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4f4e58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x1000098b, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4f4e58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4f4e58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4f4e58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4f4e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4f4e58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4f4e58` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4f4e58` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4f4e58` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4f4e58` | **COPY** | `(unique, 0x1000098b, 4)` | `(unique, 0x100008fb, 4)` | Direct copy/assignment of a value |
| 2856 | `0x4f4e5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061b, 8)` | Load value from memory address |
| 2857 | `0x4f4e5c` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2858 | `0x4f4e64` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2859 | `0x4f4e64` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x4f4e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2861 | `0x4f4e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 2862 | `0x4f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4f4e68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4f4e68` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4f4e68` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4f4e68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4f4e68` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4f4e68` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4f4e68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4f4e68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4f4e68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4f4e68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4f4e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4f4e68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4f4e68` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4f4e68` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4f4e68` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4f4e70` | **CALL** | `` | `(ram, 0x328e90, 8), (register, 0x4000, 8)` | Direct function call |
| 2880 | `0x4f4e70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4f4e70` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4f4e70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4f4e70` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4f4e70` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4f4e70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4f4e70` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4f4e70` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4f4e70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4f4e70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4f4e70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4f4e70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4f4e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4f4e70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4f4e70` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4f4e70` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4f4e70` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4f4e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x4f4e84` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100009fb, 8), (c...` | Direct function call |
| 2899 | `0x4f4e84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4f4e84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4f4e84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4f4e84` | **INDIRECT** | `(ram, 0x9f2194, 1)` | `(ram, 0x9f2194, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4f4e84` | **INDIRECT** | `(ram, 0xa76973, 1)` | `(ram, 0xa76973, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4f4e84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4f4e84` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4f4e84` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4f4e84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4f4e84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4f4e84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4f4e84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4f4e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4f4e84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4f4e84` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4f4e84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4f4e84` | **INDIRECT** | `(ram, 0xe2d618, 4)` | `(ram, 0xe2d618, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4f4e84` | **CAST** | `(unique, 0x100009fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2917 | `0x4f4e88` | **BRANCH** | `` | `(ram, 0x4f4990, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| FLOAT_DIV | Floating-point division |
| INT_SBORROW | Produce signed borrow flag from subtraction |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 390 | 10214 | 9824 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 352 | 10198 | 9846 |
| pCVar20 | (register, 0x40b0, 8) | ? | — | 10179 | 10193 | 14 |
| lVar19 | (register, 0x4058, 8) | ? | — | 544 | 555 | 11 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 243 | 10179 | 9936 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 345 | 10210 | 9865 |
| IVar13 | (unique, 0x48f00, 4) | ? | — | 926 | 6241 | 5315 |
| IVar13 | (unique, 0x48f00, 4) | ? | — | 952 | 6241 | 5289 |
| IVar13 | (unique, 0x48f00, 4) | ? | — | 6227 | 6306 | 79 |
| IVar13 | (unique, 0x48f00, 4) | ? | — | 1083 | 6227 | 5144 |
| IVar13 | (unique, 0x48f00, 4) | ? | — | 6214 | 6286 | 72 |
| IVar13 | (unique, 0x48f00, 4) | ? | — | 1215 | 6214 | 4999 |
| IVar13 | (unique, 0x100008fb, 4) | ? | — | 273 | 10371 | 10098 |
| IVar13 | (unique, 0x1000093f, 4) | ? | — | 6286 | 10353 | 4067 |
| IVar13 | (unique, 0x10000943, 4) | ? | — | 6286 | 10354 | 4068 |
| IVar13 | (unique, 0x1000095f, 4) | ? | — | 6306 | 10361 | 4055 |
| IVar13 | (unique, 0x10000963, 4) | ? | — | 6306 | 10362 | 4056 |
| IVar13 | (register, 0x4040, 4) | ? | — | 936 | 6241 | 5305 |
| IVar13 | (register, 0x4040, 4) | ? | — | 1057 | 6227 | 5170 |
| IVar13 | (register, 0x4040, 4) | ? | — | 1183 | 6214 | 5031 |
| this | (register, 0x4000, 8) | ? | — | 120 | 10370 | 10250 |
| IVar16 | (unique, 0x100008ff, 4) | ? | — | 10341 | 10387 | 46 |
| IVar16 | (unique, 0x10000927, 4) | ? | — | 6244 | 10347 | 4103 |
| IVar16 | (unique, 0x1000092b, 4) | ? | — | 6244 | 10348 | 4104 |
| IVar16 | (unique, 0x10000937, 4) | ? | — | 6283 | 10351 | 4068 |
| IVar16 | (unique, 0x1000093b, 4) | ? | — | 6283 | 10352 | 4069 |
| IVar16 | (unique, 0x10000957, 4) | ? | — | 6303 | 10359 | 4056 |
| IVar16 | (unique, 0x1000095b, 4) | ? | — | 6303 | 10360 | 4057 |
| IVar16 | (register, 0x4048, 4) | ? | — | 936 | 6244 | 5308 |
| IVar16 | (register, 0x4048, 4) | ? | — | 1057 | 6303 | 5246 |
| IVar16 | (register, 0x4048, 4) | ? | — | 1183 | 6283 | 5100 |
| pUVar15 | (unique, 0x24100, 8) | ? | — | 497 | 3598 | 3101 |
| pUVar15 | (register, 0x4040, 8) | ? | — | 505 | 3598 | 3093 |
| pUVar15 | (register, 0x4040, 8) | ? | — | 509 | 3598 | 3089 |
| fVar22 | (unique, 0x1000092f, 4) | ? | — | 6253 | 10349 | 4096 |
| fVar22 | (unique, 0x10000933, 4) | ? | — | 6253 | 10350 | 4097 |
| fVar22 | (unique, 0x1000094f, 4) | ? | — | 6295 | 10357 | 4062 |
| fVar22 | (unique, 0x10000953, 4) | ? | — | 6295 | 10358 | 4063 |
| fVar22 | (unique, 0x1000096f, 4) | ? | — | 6315 | 10365 | 4050 |
| fVar22 | (unique, 0x10000973, 4) | ? | — | 6315 | 10366 | 4051 |
| fVar22 | (unique, 0x10000977, 4) | ? | — | 6379 | 10367 | 3988 |
| fVar22 | (register, 0x5000, 4) | ? | — | 336 | 6379 | 6043 |
| fVar22 | (register, 0x5000, 4) | ? | — | 6234 | 6319 | 85 |
| fVar22 | (register, 0x5000, 4) | ? | — | 6234 | 6315 | 81 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1020 | 6234 | 5214 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1115 | 6221 | 5106 |
| fVar22 | (register, 0x5000, 4) | ? | — | 6221 | 6295 | 74 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1154 | 6221 | 5067 |
| fVar22 | (register, 0x5020, 4) | ? | — | 884 | 6253 | 5369 |
| fVar22 | (register, 0x5140, 4) | ? | — | 346 | 6379 | 6033 |
| fVar21 | (unique, 0x10000947, 4) | ? | — | 6291 | 10355 | 4064 |
| fVar21 | (unique, 0x1000094b, 4) | ? | — | 6291 | 10356 | 4065 |
| fVar21 | (unique, 0x10000967, 4) | ? | — | 6311 | 10363 | 4052 |
| fVar21 | (unique, 0x1000096b, 4) | ? | — | 6311 | 10364 | 4053 |
| fVar21 | (register, 0x5000, 4) | ? | — | 883 | 6249 | 5366 |
| fVar21 | (register, 0x5000, 4) | ? | — | 867 | 6249 | 5382 |
| fVar21 | (register, 0x5000, 4) | ? | — | 905 | 6249 | 5344 |
| fVar21 | (register, 0x5020, 4) | ? | — | 6311 | 6319 | 8 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1116 | 6291 | 5175 |
| RVar24 | (register, 0x5120, 4) | ? | — | 308 | 10368 | 10060 |
| RVar23 | (register, 0x5100, 4) | ? | — | 290 | 10369 | 10079 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 71 | 6198 | 6127 |
| pNewScript | (unique, 0x1000084b, 8) | ? | — | 10294 | 10336 | 42 |
| pNewScript | (unique, 0x100008f3, 8) | ? | — | 655 | 10339 | 9684 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 456 | 463 | 7 |
| uVar2 | (unique, 0x74a00, 2) | ? | — | 430 | 436 | 6 |
| bVar4 | (register, 0x101, 1) | ? | — | 1123 | 2248 | 1125 |
| bVar4 | (register, 0x101, 1) | ? | — | 1112 | 2248 | 1136 |
| bVar4 | (register, 0x101, 1) | ? | — | 1120 | 2248 | 1128 |
| bVar4 | (register, 0x108, 1) | ? | — | 1186 | 2248 | 1062 |
| IVar3 | (unique, 0x10000903, 4) | ? | — | 415 | 10388 | 9973 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1848 | 10141 | 8293 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1846 | 10128 | 8282 |
| pCVar1 | (unique, 0x10000907, 8) | ? | — | 1846 | 10343 | 8497 |
| pCVar1 | (unique, 0x1000090f, 8) | ? | — | 1846 | 10344 | 8498 |
| pCVar1 | (unique, 0x10000917, 8) | ? | — | 1848 | 10345 | 8497 |
| pCVar1 | (unique, 0x1000091f, 8) | ? | — | 1848 | 10346 | 8498 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 154 | 3610 | 3456 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 206 | 3617 | 3411 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 924 | 929 | 5 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 1046 | 3030 | 1984 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 1040 | 3030 | 1990 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 1066 | 3030 | 1964 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 1180 | 3035 | 1855 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 1174 | 3035 | 1861 |
| pIVar10 | (register, 0x4000, 8) | ? | — | 1198 | 3035 | 1837 |
| pIVar10 | (register, 0x4040, 8) | ? | — | 159 | 3610 | 3451 |
| pIVar10 | (register, 0x4040, 8) | ? | — | 1362 | 3610 | 2248 |
| pIVar10 | (register, 0x4040, 8) | ? | — | 212 | 3617 | 3405 |
| pIVar10 | (register, 0x4040, 8) | ? | — | 1385 | 3617 | 2232 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 873 | 10395 | 9522 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 974 | 3028 | 2054 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 3028 | 10399 | 7371 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 3028 | 10400 | 7372 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 1106 | 3032 | 1926 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 3032 | 10405 | 7373 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 3032 | 10406 | 7374 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 124 | 3609 | 3485 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 150 | 3999 | 3849 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1354 | 3999 | 2645 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 175 | 3616 | 3441 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 202 | 4010 | 3808 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1377 | 4010 | 2633 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 920 | 926 | 6 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 944 | 952 | 8 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1036 | 1042 | 6 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1075 | 1083 | 8 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1170 | 1176 | 6 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1207 | 1215 | 8 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1258 | 1281 | 23 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1318 | 1338 | 20 |
| pIVar12 | (register, 0x4000, 8) | ? | — | 1388 | 1403 | 15 |
| pIVar12 | (register, 0x4040, 8) | ? | — | 129 | 3609 | 3480 |
| pIVar12 | (register, 0x4040, 8) | ? | — | 1350 | 3609 | 2259 |
| pIVar12 | (register, 0x4040, 8) | ? | — | 181 | 3616 | 3435 |
| pIVar12 | (register, 0x4040, 8) | ? | — | 1374 | 3616 | 2242 |
| pIVar12 | (register, 0x40a0, 8) | ? | — | 162 | 3999 | 3837 |
| pIVar12 | (register, 0x40a0, 8) | ? | — | 215 | 4010 | 3795 |
| local_60 | (unique, 0x1000097b, 4) | ? | — | 6427 | 10368 | 3941 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6427 | 6428 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6428 | 6429 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6429 | 6430 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6430 | 6431 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6431 | 6432 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 6432 | 6432 | 0 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 3998 | 10372 | 6374 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 3998 | 10414 | 6416 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 4009 | 10373 | 6364 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 4009 | 10416 | 6407 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 867 | 10394 | 9527 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 905 | 10396 | 9491 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 967 | 10398 | 9431 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 1020 | 10402 | 9382 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 1099 | 10404 | 9305 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 1154 | 10408 | 9254 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 1235 | 10410 | 9175 |
| pfVar11 | (register, 0x4000, 8) | ? | — | 1295 | 10412 | 9117 |
| pfVar11 | (register, 0x40a0, 8) | ? | — | 135 | 3998 | 3863 |
| pfVar11 | (register, 0x40a0, 8) | ? | — | 187 | 4009 | 3822 |
| bVar6 | (register, 0x103, 1) | ? | — | 1124 | 2478 | 1354 |
| bVar6 | (register, 0x103, 1) | ? | — | 1114 | 2478 | 1364 |
| bVar6 | (register, 0x103, 1) | ? | — | 1122 | 2478 | 1356 |
| bVar6 | (register, 0x106, 1) | ? | — | 1183 | 2478 | 1295 |
| bVar5 | (unique, 0x5400, 1) | ? | — | 1057 | 6298 | 5241 |
| bVar5 | (unique, 0x5a00, 1) | ? | — | 1125 | 6298 | 5173 |
| bVar5 | (register, 0x100, 1) | ? | — | 6298 | 6319 | 21 |
| bVar5 | (register, 0x100, 1) | ? | — | 1124 | 2133 | 1009 |
| bVar5 | (register, 0x100, 1) | ? | — | 1111 | 2133 | 1022 |
| bVar5 | (register, 0x100, 1) | ? | — | 1119 | 2133 | 1014 |
| bVar5 | (register, 0x101, 1) | ? | — | 880 | 6298 | 5418 |
| bVar5 | (register, 0x101, 1) | ? | — | 888 | 6298 | 5410 |
| bVar5 | (register, 0x107, 1) | ? | — | 1185 | 2133 | 948 |
| bVar5 | (register, 0x108, 1) | ? | — | 936 | 6298 | 5362 |
| bVar5 | (register, 0x4008, 1) | ? | — | 894 | 6298 | 5404 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 1281 | 1885 | 604 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 1275 | 1885 | 610 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 1278 | 1885 | 607 |
| iVar8 | (register, 0x4000, 4) | ? | — | 756 | 757 | 1 |
| IVar7 | (unique, 0x59b00, 1) | ? | — | 7778 | 7794 | 16 |
| IVar7 | (register, 0x4000, 1) | ? | — | 2954 | 7794 | 4840 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7777 | 7794 | 17 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7779 | 7794 | 15 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7780 | 7794 | 14 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7781 | 7794 | 13 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7782 | 7794 | 12 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7783 | 7794 | 11 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7784 | 7794 | 10 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7785 | 7794 | 9 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7786 | 7794 | 8 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7787 | 7794 | 7 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7788 | 7794 | 6 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7789 | 7794 | 5 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7790 | 7794 | 4 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7791 | 7794 | 3 |
| IVar7 | (register, 0x4000, 1) | ? | — | 7792 | 7794 | 2 |
| VariableScope_03 | (register, 0x4008, 1) | ? | — | 965 | 6230 | 5265 |
| VariableScope_02 | (register, 0x4008, 1) | ? | — | 1040 | 6224 | 5184 |
| VariableScope_05 | (register, 0x4008, 1) | ? | — | 175 | 6238 | 6063 |
| VariableScope_04 | (register, 0x4008, 1) | ? | — | 206 | 6237 | 6031 |
| VariableScope | (register, 0x4008, 1) | ? | — | 120 | 6198 | 6078 |
| this_00 | (register, 0x4000, 8) | ? | — | 392 | 10390 | 9998 |
| VariableScope_01 | (register, 0x4008, 1) | ? | — | 1097 | 6217 | 5120 |
| VariableScope_00 | (register, 0x4008, 1) | ? | — | 1174 | 6211 | 5037 |
| VariableScope_11 | (register, 0x4008, 1) | ? | — | 1000 | 6313 | 5313 |
| VariableScope_10 | (register, 0x4008, 1) | ? | — | 1066 | 6305 | 5239 |
| VariableScope_13 | (register, 0x4008, 1) | ? | — | 124 | 6330 | 6206 |
| VariableScope_12 | (register, 0x4008, 1) | ? | — | 154 | 6325 | 6171 |
| VariableScope_07 | (register, 0x4008, 1) | ? | — | 865 | 6246 | 5381 |
| VariableScope_06 | (register, 0x4008, 1) | ? | — | 924 | 6239 | 5315 |
| VariableScope_09 | (register, 0x4008, 1) | ? | — | 1134 | 6293 | 5159 |
| VariableScope_08 | (register, 0x4008, 1) | ? | — | 1198 | 6285 | 5087 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |
| IVar7 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar13 | (unique, 0x48f00, 4) | 0x4f48bc | MULTIEQUAL@0x4f48c0 |
| IVar13 | (unique, 0x48f00, 4) | 0x4f4808 | MULTIEQUAL@0x4f480c |
| IVar13 | (register, 0x4040, 4) | 0x4f4950 | INT_EQUAL@0x4f4950 |
| IVar13 | (register, 0x4040, 4) | 0x4f48c0 | INT_SLESSEQUAL@0x4f48c4 |
| IVar13 | (register, 0x4040, 4) | 0x4f480c | INT_SBORROW@0x4f480c, INT_SUB@0x4f480c, INT_EQUAL@0x4f480c |
| IVar16 | (register, 0x4048, 4) | 0x4f4950 | INT_EQUAL@0x4f4950 |
| IVar16 | (register, 0x4048, 4) | 0x4f48c0 | INT_SLESSEQUAL@0x4f48c4 |
| IVar16 | (register, 0x4048, 4) | 0x4f480c | INT_SBORROW@0x4f480c, INT_SUB@0x4f480c, INT_EQUAL@0x4f480c |
| pUVar15 | (register, 0x4040, 8) | 0x4f4e14 | STORE@0x4f4e18 |
| fVar22 | (register, 0x5000, 4) | 0x4f491c | FLOAT_LESSEQUAL@0x4f491c |
| fVar22 | (register, 0x5000, 4) | 0x4f4918 | MULTIEQUAL@0x4f491c |
| fVar22 | (register, 0x5000, 4) | 0x4f4864 | FLOAT_NAN@0x4f4864, FLOAT_LESS@0x4f4864, FLOAT_EQUAL@0x4f4864 |
| fVar22 | (register, 0x5000, 4) | 0x4f4860 | MULTIEQUAL@0x4f4864 |
| fVar22 | (register, 0x5020, 4) | 0x4f4980 | FLOAT_NAN@0x4f4980, FLOAT_EQUAL@0x4f4980 |
| fVar22 | (register, 0x5140, 4) | 0x4f4ddc | FLOAT_ADD@0x4f4de8 |
| fVar21 | (register, 0x5000, 4) | 0x4f4980 | FLOAT_NAN@0x4f4980, FLOAT_EQUAL@0x4f4980 |
| fVar21 | (register, 0x5020, 4) | 0x4f491c | FLOAT_LESSEQUAL@0x4f491c |
| fVar21 | (register, 0x5020, 4) | 0x4f4864 | FLOAT_NAN@0x4f4864, FLOAT_LESS@0x4f4864, FLOAT_EQUAL@0x4f4864 |
| bVar4 | (register, 0x101, 1) | 0x4f4868 | BOOL_NEGATE@0x4f4868 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4f4c00 | PTRSUB@0x4f4c08 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4f4ad8 | PTRSUB@0x4f4adc |
| pIVar10 | (register, 0x4000, 8) | 0x4f48bc | LOAD@0x4f48bc |
| pIVar10 | (register, 0x4000, 8) | 0x4f4808 | LOAD@0x4f4808 |
| pIVar10 | (register, 0x4040, 8) | 0x4f49c8 | LOAD@0x4f49cc |
| pIVar10 | (register, 0x4040, 8) | 0x4f4644 | LOAD@0x4f4648 |
| pfVar9 | (register, 0x4000, 8) | 0x4f4918 | LOAD@0x4f4918 |
| pfVar9 | (register, 0x4000, 8) | 0x4f4860 | LOAD@0x4f4860 |
| pIVar12 | (register, 0x4040, 8) | 0x4f49f8 | LOAD@0x4f49fc |
| pIVar12 | (register, 0x4040, 8) | 0x4f467c | LOAD@0x4f4680 |
| pIVar12 | (register, 0x40a0, 8) | 0x4f49c8 | LOAD@0x4f49d0, STORE@0x4f49d8 |
| pIVar12 | (register, 0x40a0, 8) | 0x4f4644 | LOAD@0x4f464c, STORE@0x4f4654 |
| pfVar11 | (register, 0x40a0, 8) | 0x4f49f8 | LOAD@0x4f4a00, STORE@0x4f4a08 |
| pfVar11 | (register, 0x40a0, 8) | 0x4f467c | LOAD@0x4f4684, STORE@0x4f468c |
| bVar6 | (register, 0x103, 1) | 0x4f4868 | INT_EQUAL@0x4f4868 |
| bVar5 | (register, 0x100, 1) | 0x4f4868 | INT_EQUAL@0x4f4868 |
| bVar5 | (register, 0x4008, 1) | 0x4f4988 | CALL@0x4f498c |
| iVar8 | (unique, 0x6bf00, 4) | 0x4f4778 | STORE@0x4f477c |
| IVar7 | (register, 0x4000, 1) | 0x4f4994 | COPY@0x4f49ac |

### SSA Def-Use Graph

Nodes: 191 | Edges: 559

## Decompiler AST

Nodes: 5937 | Edges: 5936

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f44c8 | — |
| block_1 | BlockNode | B1 | 0x4f49e0 | — |
| block_2 | BlockNode | B2 | 0x4f49b0 | — |
| block_3 | BlockNode | B3 | 0x4f45c8 | — |
| block_4 | BlockNode | B4 | 0x4f45ac | — |
| block_5 | BlockNode | B5 | 0x4f4d3c | — |
| block_6 | BlockNode | B6 | 0x4f4d6c | — |
| block_7 | BlockNode | B7 | 0x4f4d88 | — |
| block_8 | BlockNode | B8 | 0x4f4dcc | — |
| block_9 | BlockNode | B9 | 0x4f4ddc | — |
| block_10 | BlockNode | B10 | 0x4f4e28 | — |
| block_11 | BlockNode | B11 | 0x4f4df4 | — |
| block_12 | BlockNode | B12 | 0x4f4e30 | — |
| block_13 | BlockNode | B13 | 0x4f4d2c | — |
| block_14 | BlockNode | B14 | 0x4f4d0c | — |
| block_15 | BlockNode | B15 | 0x4f4cc8 | — |
| block_16 | BlockNode | B16 | 0x4f4bd8 | — |
| block_17 | BlockNode | B17 | 0x4f4c00 | — |
| block_18 | BlockNode | B18 | 0x4f4c00 | — |
| block_19 | BlockNode | B19 | 0x4f4c20 | — |
| block_20 | BlockNode | B20 | 0x4f4c28 | — |
| block_21 | BlockNode | B21 | 0x4f4ca8 | — |
| block_22 | BlockNode | B22 | 0x4f4cac | — |
| block_23 | BlockNode | B23 | 0x4f4ab4 | — |
| block_24 | BlockNode | B24 | 0x4f4abc | — |
| block_25 | BlockNode | B25 | 0x4f4ac8 | — |
| block_26 | BlockNode | B26 | 0x4f4ad8 | — |
| block_27 | BlockNode | B27 | 0x4f4ad8 | — |
| block_28 | BlockNode | B28 | 0x4f4ae8 | — |
| block_29 | BlockNode | B29 | 0x4f4af0 | — |
| block_30 | BlockNode | B30 | 0x4f4b08 | — |
| block_31 | BlockNode | B31 | 0x4f4b0c | — |
| block_32 | BlockNode | B32 | 0x4f4b20 | — |
| block_33 | BlockNode | B33 | 0x4f4e20 | — |
| block_34 | BlockNode | B34 | 0x4f4b34 | — |
| block_35 | BlockNode | B35 | 0x4f4b60 | — |
| block_36 | BlockNode | B36 | 0x4f4b70 | — |
| block_37 | BlockNode | B37 | 0x4f4b78 | — |
| block_38 | BlockNode | B38 | 0x4f4b88 | — |
| block_39 | BlockNode | B39 | 0x4f4b98 | — |
| block_40 | BlockNode | B40 | 0x4f4ba4 | — |
| block_41 | BlockNode | B41 | 0x4f4bb4 | — |
| block_42 | BlockNode | B42 | 0x4f4bc4 | — |
| block_43 | BlockNode | B43 | 0x4f4a9c | — |
| block_44 | BlockNode | B44 | 0x4f4604 | — |
| block_45 | BlockNode | B45 | 0x4f4958 | — |
| block_46 | BlockNode | B46 | 0x4f4980 | — |
| block_47 | BlockNode | B47 | 0x4f4980 | — |
| block_48 | BlockNode | B48 | 0x4f4a94 | — |
| block_49 | BlockNode | B49 | 0x4f45e4 | — |
| block_50 | BlockNode | B50 | 0x4f4928 | — |
| block_51 | BlockNode | B51 | 0x4f4950 | — |
| block_52 | BlockNode | B52 | 0x4f4590 | — |
| block_53 | BlockNode | B53 | 0x4f48f8 | — |
| block_54 | BlockNode | B54 | 0x4f4918 | — |
| block_55 | BlockNode | B55 | 0x4f48cc | — |
| block_56 | BlockNode | B56 | 0x4f491c | — |
| block_57 | BlockNode | B57 | 0x4f4574 | — |
| block_58 | BlockNode | B58 | 0x4f489c | — |
| block_59 | BlockNode | B59 | 0x4f48bc | — |
| block_60 | BlockNode | B60 | 0x4f4870 | — |
| block_61 | BlockNode | B61 | 0x4f48c0 | — |
| block_62 | BlockNode | B62 | 0x4f4558 | — |
| block_63 | BlockNode | B63 | 0x4f4840 | — |
| block_64 | BlockNode | B64 | 0x4f4860 | — |
| block_65 | BlockNode | B65 | 0x4f4814 | — |
| block_66 | BlockNode | B66 | 0x4f4864 | — |
| block_67 | BlockNode | B67 | 0x4f4864 | — |
| block_68 | BlockNode | B68 | 0x4f453c | — |
| block_69 | BlockNode | B69 | 0x4f47e8 | — |
| block_70 | BlockNode | B70 | 0x4f4808 | — |
| block_71 | BlockNode | B71 | 0x4f47bc | — |
| block_72 | BlockNode | B72 | 0x4f480c | — |
| block_73 | BlockNode | B73 | 0x4f4868 | — |
| block_74 | BlockNode | B74 | 0x4f4988 | — |
| block_75 | BlockNode | B75 | 0x4f4784 | — |
| block_76 | BlockNode | B76 | 0x4f474c | — |
| block_77 | BlockNode | B77 | 0x4f4778 | — |
| block_78 | BlockNode | B78 | 0x4f4778 | — |
| block_79 | BlockNode | B79 | 0x4f4714 | — |
| block_80 | BlockNode | B80 | 0x4f46dc | — |
| block_81 | BlockNode | B81 | 0x4f46b8 | — |
| block_82 | BlockNode | B82 | 0x4f49f8 | — |
| block_83 | BlockNode | B83 | 0x4f4694 | — |
| block_84 | BlockNode | B84 | 0x4f49c8 | — |
| block_85 | BlockNode | B85 | 0x4f465c | — |
| block_86 | BlockNode | B86 | 0x4f467c | — |
| block_87 | BlockNode | B87 | 0x4f4624 | — |
| block_88 | BlockNode | B88 | 0x4f4644 | — |
| block_89 | BlockNode | B89 | 0x4f450c | — |
| block_90 | BlockNode | B90 | 0x4f4a5c | — |
| block_91 | BlockNode | B91 | 0x4f4a4c | — |
| block_92 | BlockNode | B92 | 0x4f4cec | — |
| block_93 | BlockNode | B93 | 0x4f4e0c | — |
| block_94 | BlockNode | B94 | 0x4f4cfc | — |
| block_95 | BlockNode | B95 | 0x4f4e14 | — |
| block_96 | BlockNode | B96 | 0x4f4a10 | — |
| block_97 | BlockNode | B97 | 0x4f4994 | — |
| block_98 | BlockNode | B98 | 0x4f4990 | — |
| block_99 | BlockNode | B99 | 0x4f4994 | — |
| stmt_0 | StmtNode | assignment | 0x4f44c8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f4500 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4f4508 | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f4508 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4f4510 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x4f4510 | 5 |
| expr_11 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x56c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f4510 | 6 |
| expr_13 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x56c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f4510 | 7 |
| expr_15 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x56c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f4510 | 8 |
| expr_17 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x56c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f4510 | 9 |
| expr_19 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x56c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f4510 | 10 |
| expr_21 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x56c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f4510 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x56c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f4510 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x56c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f4510 | 13 |
| expr_27 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x56c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f4510 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f4510 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x56c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f4510 | 16 |
| expr_33 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x56c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f4510 | 17 |
| expr_35 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x56c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f4510 | 18 |
| expr_37 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x56c, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4f4520 | 19 |
| expr_39 | ExprNode | None (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f4520 | 20 |
| expr_41 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x571, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f4520 | 21 |
| expr_43 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x571, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f4520 | 22 |
| expr_45 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x571, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f4520 | 23 |
| expr_47 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x571, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f4520 | 24 |
| expr_49 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x571, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f4520 | 25 |
| expr_51 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x571, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f4520 | 26 |
| expr_53 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x571, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f4520 | 27 |
| expr_55 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x571, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f4520 | 28 |
| expr_57 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x571, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f4520 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x571, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f4520 | 30 |
| expr_61 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x571, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f4520 | 31 |
| expr_63 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x571, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f4520 | 32 |
| expr_65 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x571, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f4520 | 33 |
| expr_67 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x571, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f452c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x4f4534 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb001ac, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f4534 | 36 |
| expr_73 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x57b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f4534 | 37 |
| expr_75 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x57b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f4534 | 38 |
| expr_77 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x57b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f4534 | 39 |
| expr_79 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x57b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f4534 | 40 |
| expr_81 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x57b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f4534 | 41 |
| expr_83 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x57b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f4534 | 42 |
| expr_85 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x57b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f4534 | 43 |
| expr_87 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x57b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f4534 | 44 |
| expr_89 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x57b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f4534 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f4534 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x57b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f4534 | 47 |
| expr_95 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x57b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f4534 | 48 |
| expr_97 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x57b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f4534 | 49 |
| expr_99 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x57b, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4f4538 | 50 |
| expr_101 | ExprNode | None (ram, 0x4f4994, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4f4540 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x4f4540 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1), (const, 0x492, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f4540 | 53 |
| expr_107 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x492, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f4540 | 54 |
| expr_109 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x492, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f4540 | 55 |
| expr_111 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x492, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f4540 | 56 |
| expr_113 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x492, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f4540 | 57 |
| expr_115 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x492, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f4540 | 58 |
| expr_117 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x492, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f4540 | 59 |
| expr_119 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x492, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f4540 | 60 |
| expr_121 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x492, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f4540 | 61 |
| expr_123 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x492, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f4540 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x492, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f4540 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x492, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f4540 | 64 |
| expr_129 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x492, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f4540 | 65 |
| expr_131 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x492, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f4540 | 66 |
| expr_133 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x492, 4) | — | — |
| stmt_134 | StmtNode | call | 0x4f454c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x4f454c | 68 |
| expr_137 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x496, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f454c | 69 |
| expr_139 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x496, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f454c | 70 |
| expr_141 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x496, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f454c | 71 |
| expr_143 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x496, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f454c | 72 |
| expr_145 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x496, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f454c | 73 |
| expr_147 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x496, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f454c | 74 |
| expr_149 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x496, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f454c | 75 |
| expr_151 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x496, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f454c | 76 |
| expr_153 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x496, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f454c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x496, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f454c | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x496, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f454c | 79 |
| expr_159 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x496, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f454c | 80 |
| expr_161 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x496, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f454c | 81 |
| expr_163 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x496, 4) | — | — |
| stmt_164 | StmtNode | load | 0x4f4550 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4f4554 | 83 |
| expr_167 | ExprNode | None (ram, 0x4f4808, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f4554 | 84 |
| expr_169 | ExprNode | (unique, 0x1000093f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | call | 0x4f455c | 85 |
| expr_171 | ExprNode | (unique, 0x10000a5f, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_172 | StmtNode | assignment | 0x4f455c | 86 |
| expr_173 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1), (const, 0x445, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f455c | 87 |
| expr_175 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x445, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f455c | 88 |
| expr_177 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x445, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f455c | 89 |
| expr_179 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x445, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f455c | 90 |
| expr_181 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x445, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f455c | 91 |
| expr_183 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x445, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f455c | 92 |
| expr_185 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x445, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f455c | 93 |
| expr_187 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x445, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f455c | 94 |
| expr_189 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x445, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f455c | 95 |
| expr_191 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x445, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f455c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x445, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f455c | 97 |
| expr_195 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x445, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f455c | 98 |
| expr_197 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x445, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f455c | 99 |
| expr_199 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x445, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f455c | 100 |
| expr_201 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x445, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f455c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a5f, 8) | — | — |
| stmt_204 | StmtNode | call | 0x4f4568 | 102 |
| expr_205 | ExprNode | (unique, 0x10000a67, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_206 | StmtNode | assignment | 0x4f4568 | 103 |
| expr_207 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x449, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f4568 | 104 |
| expr_209 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x449, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f4568 | 105 |
| expr_211 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x449, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f4568 | 106 |
| expr_213 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x449, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f4568 | 107 |
| expr_215 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x449, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f4568 | 108 |
| expr_217 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x449, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f4568 | 109 |
| expr_219 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x449, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f4568 | 110 |
| expr_221 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x449, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f4568 | 111 |
| expr_223 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x449, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f4568 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x449, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f4568 | 113 |
| expr_227 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x449, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f4568 | 114 |
| expr_229 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x449, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f4568 | 115 |
| expr_231 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x449, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f4568 | 116 |
| expr_233 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x449, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f4568 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a67, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4f456c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4f4570 | 119 |
| expr_239 | ExprNode | None (ram, 0x4f4860, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f4570 | 120 |
| expr_241 | ExprNode | (unique, 0x1000094f, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x4f4578 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x4f4578 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1), (const, 0x40c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f4578 | 123 |
| expr_247 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x40c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f4578 | 124 |
| expr_249 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x40c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f4578 | 125 |
| expr_251 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x40c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f4578 | 126 |
| expr_253 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x40c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f4578 | 127 |
| expr_255 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x40c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f4578 | 128 |
| expr_257 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x40c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f4578 | 129 |
| expr_259 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x40c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f4578 | 130 |
| expr_261 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x40c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f4578 | 131 |
| expr_263 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x40c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f4578 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f4578 | 133 |
| expr_267 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x40c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f4578 | 134 |
| expr_269 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x40c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f4578 | 135 |
| expr_271 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x40c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f4578 | 136 |
| expr_273 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x40c, 4) | — | — |
| stmt_274 | StmtNode | call | 0x4f4584 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x4f4584 | 138 |
| expr_277 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x410, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f4584 | 139 |
| expr_279 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x410, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f4584 | 140 |
| expr_281 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x410, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f4584 | 141 |
| expr_283 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x410, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f4584 | 142 |
| expr_285 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x410, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f4584 | 143 |
| expr_287 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x410, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f4584 | 144 |
| expr_289 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x410, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f4584 | 145 |
| expr_291 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x410, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f4584 | 146 |
| expr_293 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x410, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f4584 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x410, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f4584 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x410, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f4584 | 149 |
| expr_299 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x410, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f4584 | 150 |
| expr_301 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x410, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f4584 | 151 |
| expr_303 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x410, 4) | — | — |
| stmt_304 | StmtNode | load | 0x4f4588 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x4f458c | 153 |
| expr_307 | ExprNode | None (ram, 0x4f48bc, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f458c | 154 |
| expr_309 | ExprNode | (unique, 0x1000095f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | call | 0x4f4594 | 155 |
| expr_311 | ExprNode | (unique, 0x10000a37, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_312 | StmtNode | assignment | 0x4f4594 | 156 |
| expr_313 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1), (const, 0x3c1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f4594 | 157 |
| expr_315 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x3c1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f4594 | 158 |
| expr_317 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x3c1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f4594 | 159 |
| expr_319 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3c1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f4594 | 160 |
| expr_321 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x3c1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f4594 | 161 |
| expr_323 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x3c1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f4594 | 162 |
| expr_325 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3c1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f4594 | 163 |
| expr_327 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3c1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f4594 | 164 |
| expr_329 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3c1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f4594 | 165 |
| expr_331 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3c1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f4594 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f4594 | 167 |
| expr_335 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3c1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f4594 | 168 |
| expr_337 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x3c1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f4594 | 169 |
| expr_339 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x3c1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f4594 | 170 |
| expr_341 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x3c1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f4594 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a37, 8) | — | — |
| stmt_344 | StmtNode | call | 0x4f45a0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000a3f, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_346 | StmtNode | assignment | 0x4f45a0 | 173 |
| expr_347 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0x3c5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f45a0 | 174 |
| expr_349 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0x3c5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f45a0 | 175 |
| expr_351 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3c5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f45a0 | 176 |
| expr_353 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x3c5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f45a0 | 177 |
| expr_355 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x3c5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f45a0 | 178 |
| expr_357 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x3c5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f45a0 | 179 |
| expr_359 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x3c5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f45a0 | 180 |
| expr_361 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x3c5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f45a0 | 181 |
| expr_363 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x3c5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f45a0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f45a0 | 183 |
| expr_367 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3c5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f45a0 | 184 |
| expr_369 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x3c5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f45a0 | 185 |
| expr_371 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0x3c5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f45a0 | 186 |
| expr_373 | ExprNode | (ram, 0xe2d618, 4) (ram, 0xe2d618, 4), (const, 0x3c5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f45a0 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a3f, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4f45a4 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x4f45a8 | 189 |
| expr_379 | ExprNode | None (ram, 0x4f4918, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4f45a8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000096f, 4) (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | call | 0x4f45b0 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x4f45b0 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1), (const, 0xca, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4f45b0 | 193 |
| expr_387 | ExprNode | (ram, 0x9f2194, 1) (ram, 0x9f2194, 1), (const, 0xca, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4f45b0 | 194 |
| expr_389 | ExprNode | (ram, 0xa76973, 1) (ram, 0xa76973, 1), (const, 0xca, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f45b0 | 195 |
| expr_391 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xca, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4f45b0 | 196 |
| expr_393 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0xca, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f45b0 | 197 |
| expr_395 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xca, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f45b0 | 198 |
| expr_397 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xca, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4f45b0 | 199 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f44c8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x4f4500 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x4f4508 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 3 | 0x4f4508 | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4f4510 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 5 | 0x4f4510 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x56c, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x56c, 4) | inferred |
| 6 | 0x4f4510 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x56c, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x56c, 4) | inferred |
| 7 | 0x4f4510 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x56c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x56c, 4) | inferred |
| 8 | 0x4f4510 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x56c, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x56c, 4) | inferred |
| 9 | 0x4f4510 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x56c, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x56c, 4) | inferred |
| 10 | 0x4f4510 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x56c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x56c, 4) | inferred |
| 11 | 0x4f4510 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x56c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x56c, 4) | inferred |
| 12 | 0x4f4510 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x56c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x56c, 4) | inferred |
| 13 | 0x4f4510 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x56c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x56c, 4) | inferred |
| 14 | 0x4f4510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56c, 4) | inferred |
| 15 | 0x4f4510 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x56c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x56c, 4) | inferred |
| 16 | 0x4f4510 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x56c, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x56c, 4) | inferred |
| 17 | 0x4f4510 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x56c, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x56c, 4) | inferred |
| 18 | 0x4f4510 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x56c, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x56c, 4) | inferred |
| 19 | 0x4f4520 | (ram, 0x4f1fcc, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 20 | 0x4f4520 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x571, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x571, 4) | inferred |
| 21 | 0x4f4520 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x571, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x571, 4) | inferred |
| 22 | 0x4f4520 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x571, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x571, 4) | inferred |
| 23 | 0x4f4520 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x571, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x571, 4) | inferred |
| 24 | 0x4f4520 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x571, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x571, 4) | inferred |
| 25 | 0x4f4520 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x571, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x571, 4) | inferred |
| 26 | 0x4f4520 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x571, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x571, 4) | inferred |
| 27 | 0x4f4520 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x571, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x571, 4) | inferred |
| 28 | 0x4f4520 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x571, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x571, 4) | inferred |
| 29 | 0x4f4520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x571, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x571, 4) | inferred |
| 30 | 0x4f4520 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x571, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x571, 4) | inferred |
| 31 | 0x4f4520 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x571, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x571, 4) | inferred |
| 32 | 0x4f4520 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x571, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x571, 4) | inferred |
| 33 | 0x4f4520 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x571, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x571, 4) | inferred |
| 34 | 0x4f452c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4f4534 | *((register, 0x4000, 8)) = (ram, 0xb001ac, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb001ac, 4) | exact |
| 36 | 0x4f4534 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x57b, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x57b, 4) | inferred |
| 37 | 0x4f4534 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x57b, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x57b, 4) | inferred |
| 38 | 0x4f4534 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x57b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x57b, 4) | inferred |
| 39 | 0x4f4534 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x57b, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x57b, 4) | inferred |
| 40 | 0x4f4534 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x57b, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x57b, 4) | inferred |
| 41 | 0x4f4534 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x57b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x57b, 4) | inferred |
| 42 | 0x4f4534 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x57b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x57b, 4) | inferred |
| 43 | 0x4f4534 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x57b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x57b, 4) | inferred |
| 44 | 0x4f4534 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x57b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x57b, 4) | inferred |
| 45 | 0x4f4534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57b, 4) | inferred |
| 46 | 0x4f4534 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x57b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x57b, 4) | inferred |
| 47 | 0x4f4534 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x57b, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x57b, 4) | inferred |
| 48 | 0x4f4534 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x57b, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x57b, 4) | inferred |
| 49 | 0x4f4534 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x57b, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x57b, 4) | inferred |
| 50 | 0x4f4538 | branch((ram, 0x4f4994, 1)) |  | (ram, 0x4f4994, 1) | inferred |
| 51 | 0x4f4540 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 52 | 0x4f4540 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x492, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x492, 4) | inferred |
| 53 | 0x4f4540 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x492, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x492, 4) | inferred |
| 54 | 0x4f4540 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x492, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x492, 4) | inferred |
| 55 | 0x4f4540 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x492, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x492, 4) | inferred |
| 56 | 0x4f4540 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x492, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x492, 4) | inferred |
| 57 | 0x4f4540 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x492, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x492, 4) | inferred |
| 58 | 0x4f4540 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x492, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x492, 4) | inferred |
| 59 | 0x4f4540 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x492, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x492, 4) | inferred |
| 60 | 0x4f4540 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x492, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x492, 4) | inferred |
| 61 | 0x4f4540 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x492, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x492, 4) | inferred |
| 62 | 0x4f4540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x492, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x492, 4) | inferred |
| 63 | 0x4f4540 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x492, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x492, 4) | inferred |
| 64 | 0x4f4540 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x492, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x492, 4) | inferred |
| 65 | 0x4f4540 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x492, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x492, 4) | inferred |
| 66 | 0x4f4540 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x492, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x492, 4) | inferred |
| 67 | 0x4f454c | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 68 | 0x4f454c | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x496, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x496, 4) | inferred |
| 69 | 0x4f454c | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x496, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x496, 4) | inferred |
| 70 | 0x4f454c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x496, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x496, 4) | inferred |
| 71 | 0x4f454c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x496, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x496, 4) | inferred |
| 72 | 0x4f454c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x496, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x496, 4) | inferred |
| 73 | 0x4f454c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x496, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x496, 4) | inferred |
| 74 | 0x4f454c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x496, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x496, 4) | inferred |
| 75 | 0x4f454c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x496, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x496, 4) | inferred |
| 76 | 0x4f454c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x496, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x496, 4) | inferred |
| 77 | 0x4f454c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x496, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x496, 4) | inferred |
| 78 | 0x4f454c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x496, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x496, 4) | inferred |
| 79 | 0x4f454c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x496, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x496, 4) | inferred |
| 80 | 0x4f454c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x496, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x496, 4) | inferred |
| 81 | 0x4f454c | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x496, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x496, 4) | inferred |
| 82 | 0x4f4550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 83 | 0x4f4554 | branch((ram, 0x4f4808, 1)) |  | (ram, 0x4f4808, 1) | inferred |
| 84 | 0x4f4554 | (unique, 0x1000093f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000093f, 4) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x4f455c | (unique, 0x10000a5f, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000a5f, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 86 | 0x4f455c | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x445, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x445, 4) | inferred |
| 87 | 0x4f455c | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x445, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x445, 4) | inferred |
| 88 | 0x4f455c | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x445, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x445, 4) | inferred |
| 89 | 0x4f455c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x445, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x445, 4) | inferred |
| 90 | 0x4f455c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x445, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x445, 4) | inferred |
| 91 | 0x4f455c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x445, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x445, 4) | inferred |
| 92 | 0x4f455c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x445, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x445, 4) | inferred |
| 93 | 0x4f455c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x445, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x445, 4) | inferred |
| 94 | 0x4f455c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x445, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x445, 4) | inferred |
| 95 | 0x4f455c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x445, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x445, 4) | inferred |
| 96 | 0x4f455c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x445, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x445, 4) | inferred |
| 97 | 0x4f455c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x445, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x445, 4) | inferred |
| 98 | 0x4f455c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x445, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x445, 4) | inferred |
| 99 | 0x4f455c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x445, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x445, 4) | inferred |
| 100 | 0x4f455c | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x445, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x445, 4) | inferred |
| 101 | 0x4f455c | (register, 0x4000, 8) = cast((unique, 0x10000a5f, 8)) | (register, 0x4000, 8) | (unique, 0x10000a5f, 8) | inferred |
| 102 | 0x4f4568 | (unique, 0x10000a67, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000a67, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 103 | 0x4f4568 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x449, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x449, 4) | inferred |
| 104 | 0x4f4568 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x449, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x449, 4) | inferred |
| 105 | 0x4f4568 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x449, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x449, 4) | inferred |
| 106 | 0x4f4568 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x449, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x449, 4) | inferred |
| 107 | 0x4f4568 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x449, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x449, 4) | inferred |
| 108 | 0x4f4568 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x449, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x449, 4) | inferred |
| 109 | 0x4f4568 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x449, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x449, 4) | inferred |
| 110 | 0x4f4568 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x449, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x449, 4) | inferred |
| 111 | 0x4f4568 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x449, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x449, 4) | inferred |
| 112 | 0x4f4568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x449, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x449, 4) | inferred |
| 113 | 0x4f4568 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x449, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x449, 4) | inferred |
| 114 | 0x4f4568 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x449, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x449, 4) | inferred |
| 115 | 0x4f4568 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x449, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x449, 4) | inferred |
| 116 | 0x4f4568 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x449, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x449, 4) | inferred |
| 117 | 0x4f4568 | (register, 0x4000, 8) = cast((unique, 0x10000a67, 8)) | (register, 0x4000, 8) | (unique, 0x10000a67, 8) | inferred |
| 118 | 0x4f456c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 119 | 0x4f4570 | branch((ram, 0x4f4860, 1)) |  | (ram, 0x4f4860, 1) | inferred |
| 120 | 0x4f4570 | (unique, 0x1000094f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000094f, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x4f4578 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 122 | 0x4f4578 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x40c, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x40c, 4) | inferred |
| 123 | 0x4f4578 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x40c, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x40c, 4) | inferred |
| 124 | 0x4f4578 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x40c, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x40c, 4) | inferred |
| 125 | 0x4f4578 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x40c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x40c, 4) | inferred |
| 126 | 0x4f4578 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x40c, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x40c, 4) | inferred |
| 127 | 0x4f4578 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x40c, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x40c, 4) | inferred |
| 128 | 0x4f4578 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x40c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x40c, 4) | inferred |
| 129 | 0x4f4578 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x40c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x40c, 4) | inferred |
| 130 | 0x4f4578 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x40c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x40c, 4) | inferred |
| 131 | 0x4f4578 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x40c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x40c, 4) | inferred |
| 132 | 0x4f4578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40c, 4) | inferred |
| 133 | 0x4f4578 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x40c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x40c, 4) | inferred |
| 134 | 0x4f4578 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x40c, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x40c, 4) | inferred |
| 135 | 0x4f4578 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x40c, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x40c, 4) | inferred |
| 136 | 0x4f4578 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x40c, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x40c, 4) | inferred |
| 137 | 0x4f4584 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 138 | 0x4f4584 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x410, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x410, 4) | inferred |
| 139 | 0x4f4584 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x410, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x410, 4) | inferred |
| 140 | 0x4f4584 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x410, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x410, 4) | inferred |
| 141 | 0x4f4584 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x410, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x410, 4) | inferred |
| 142 | 0x4f4584 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x410, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x410, 4) | inferred |
| 143 | 0x4f4584 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x410, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x410, 4) | inferred |
| 144 | 0x4f4584 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x410, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x410, 4) | inferred |
| 145 | 0x4f4584 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x410, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x410, 4) | inferred |
| 146 | 0x4f4584 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x410, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x410, 4) | inferred |
| 147 | 0x4f4584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x410, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x410, 4) | inferred |
| 148 | 0x4f4584 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x410, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x410, 4) | inferred |
| 149 | 0x4f4584 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x410, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x410, 4) | inferred |
| 150 | 0x4f4584 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x410, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x410, 4) | inferred |
| 151 | 0x4f4584 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x410, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x410, 4) | inferred |
| 152 | 0x4f4588 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 153 | 0x4f458c | branch((ram, 0x4f48bc, 1)) |  | (ram, 0x4f48bc, 1) | inferred |
| 154 | 0x4f458c | (unique, 0x1000095f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000095f, 4) | (unique, 0x48f00, 4) | inferred |
| 155 | 0x4f4594 | (unique, 0x10000a37, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000a37, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 156 | 0x4f4594 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x3c1, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x3c1, 4) | inferred |
| 157 | 0x4f4594 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x3c1, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x3c1, 4) | inferred |
| 158 | 0x4f4594 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x3c1, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x3c1, 4) | inferred |
| 159 | 0x4f4594 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3c1, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3c1, 4) | inferred |
| 160 | 0x4f4594 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x3c1, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x3c1, 4) | inferred |
| 161 | 0x4f4594 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x3c1, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x3c1, 4) | inferred |
| 162 | 0x4f4594 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3c1, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3c1, 4) | inferred |
| 163 | 0x4f4594 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3c1, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3c1, 4) | inferred |
| 164 | 0x4f4594 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3c1, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3c1, 4) | inferred |
| 165 | 0x4f4594 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3c1, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3c1, 4) | inferred |
| 166 | 0x4f4594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c1, 4) | inferred |
| 167 | 0x4f4594 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3c1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3c1, 4) | inferred |
| 168 | 0x4f4594 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x3c1, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x3c1, 4) | inferred |
| 169 | 0x4f4594 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x3c1, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x3c1, 4) | inferred |
| 170 | 0x4f4594 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x3c1, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x3c1, 4) | inferred |
| 171 | 0x4f4594 | (register, 0x4000, 8) = cast((unique, 0x10000a37, 8)) | (register, 0x4000, 8) | (unique, 0x10000a37, 8) | inferred |
| 172 | 0x4f45a0 | (unique, 0x10000a3f, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000a3f, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 173 | 0x4f45a0 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x3c5, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x3c5, 4) | inferred |
| 174 | 0x4f45a0 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x3c5, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x3c5, 4) | inferred |
| 175 | 0x4f45a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3c5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3c5, 4) | inferred |
| 176 | 0x4f45a0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x3c5, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x3c5, 4) | inferred |
| 177 | 0x4f45a0 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x3c5, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x3c5, 4) | inferred |
| 178 | 0x4f45a0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3c5, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3c5, 4) | inferred |
| 179 | 0x4f45a0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3c5, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3c5, 4) | inferred |
| 180 | 0x4f45a0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3c5, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3c5, 4) | inferred |
| 181 | 0x4f45a0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3c5, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3c5, 4) | inferred |
| 182 | 0x4f45a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c5, 4) | inferred |
| 183 | 0x4f45a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3c5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3c5, 4) | inferred |
| 184 | 0x4f45a0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x3c5, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x3c5, 4) | inferred |
| 185 | 0x4f45a0 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x3c5, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x3c5, 4) | inferred |
| 186 | 0x4f45a0 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x3c5, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x3c5, 4) | inferred |
| 187 | 0x4f45a0 | (register, 0x4000, 8) = cast((unique, 0x10000a3f, 8)) | (register, 0x4000, 8) | (unique, 0x10000a3f, 8) | inferred |
| 188 | 0x4f45a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 189 | 0x4f45a8 | branch((ram, 0x4f4918, 1)) |  | (ram, 0x4f4918, 1) | inferred |
| 190 | 0x4f45a8 | (unique, 0x1000096f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000096f, 4) | (register, 0x5000, 4) | inferred |
| 191 | 0x4f45b0 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 192 | 0x4f45b0 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0xca, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0xca, 4) | inferred |
| 193 | 0x4f45b0 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0xca, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0xca, 4) | inferred |
| 194 | 0x4f45b0 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0xca, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0xca, 4) | inferred |
| 195 | 0x4f45b0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xca, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xca, 4) | inferred |
| 196 | 0x4f45b0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xca, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xca, 4) | inferred |
| 197 | 0x4f45b0 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xca, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xca, 4) | inferred |
| 198 | 0x4f45b0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xca, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xca, 4) | inferred |
| 199 | 0x4f45b0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xca, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xca, 4) | inferred |
| 200 | 0x4f45b0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xca, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xca, 4) | inferred |
| 201 | 0x4f45b0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xca, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xca, 4) | inferred |
| 202 | 0x4f45b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 203 | 0x4f45b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xca, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xca, 4) | inferred |
| 204 | 0x4f45b0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xca, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xca, 4) | inferred |
| 205 | 0x4f45b0 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xca, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xca, 4) | inferred |
| 206 | 0x4f45b0 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0xca, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0xca, 4) | inferred |
| 207 | 0x4f45bc | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 208 | 0x4f45bc | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0xce, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0xce, 4) | inferred |
| 209 | 0x4f45bc | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0xce, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0xce, 4) | inferred |
| 210 | 0x4f45bc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xce, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xce, 4) | inferred |
| 211 | 0x4f45bc | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xce, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xce, 4) | inferred |
| 212 | 0x4f45bc | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xce, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xce, 4) | inferred |
| 213 | 0x4f45bc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xce, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xce, 4) | inferred |
| 214 | 0x4f45bc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xce, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xce, 4) | inferred |
| 215 | 0x4f45bc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xce, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xce, 4) | inferred |
| 216 | 0x4f45bc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xce, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xce, 4) | inferred |
| 217 | 0x4f45bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 218 | 0x4f45bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xce, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xce, 4) | inferred |
| 219 | 0x4f45bc | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xce, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xce, 4) | inferred |
| 220 | 0x4f45bc | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xce, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xce, 4) | inferred |
| 221 | 0x4f45bc | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0xce, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0xce, 4) | inferred |
| 222 | 0x4f45c4 | branch((ram, 0x4f4644, 1)) |  | (ram, 0x4f4644, 1) | inferred |
| 223 | 0x4f45cc | (unique, 0x10000997, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000997, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 224 | 0x4f45cc | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0xab, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0xab, 4) | inferred |
| 225 | 0x4f45cc | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0xab, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0xab, 4) | inferred |
| 226 | 0x4f45cc | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0xab, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0xab, 4) | inferred |
| 227 | 0x4f45cc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xab, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xab, 4) | inferred |
| 228 | 0x4f45cc | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xab, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xab, 4) | inferred |
| 229 | 0x4f45cc | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xab, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xab, 4) | inferred |
| 230 | 0x4f45cc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xab, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xab, 4) | inferred |
| 231 | 0x4f45cc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xab, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xab, 4) | inferred |
| 232 | 0x4f45cc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xab, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xab, 4) | inferred |
| 233 | 0x4f45cc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xab, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xab, 4) | inferred |
| 234 | 0x4f45cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 235 | 0x4f45cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xab, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xab, 4) | inferred |
| 236 | 0x4f45cc | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xab, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xab, 4) | inferred |
| 237 | 0x4f45cc | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xab, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xab, 4) | inferred |
| 238 | 0x4f45cc | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0xab, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0xab, 4) | inferred |
| 239 | 0x4f45cc | (register, 0x4000, 8) = cast((unique, 0x10000997, 8)) | (register, 0x4000, 8) | (unique, 0x10000997, 8) | inferred |
| 240 | 0x4f45d8 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 241 | 0x4f45d8 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0xaf, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0xaf, 4) | inferred |
| 242 | 0x4f45d8 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0xaf, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0xaf, 4) | inferred |
| 243 | 0x4f45d8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xaf, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xaf, 4) | inferred |
| 244 | 0x4f45d8 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xaf, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xaf, 4) | inferred |
| 245 | 0x4f45d8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xaf, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xaf, 4) | inferred |
| 246 | 0x4f45d8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xaf, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xaf, 4) | inferred |
| 247 | 0x4f45d8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xaf, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xaf, 4) | inferred |
| 248 | 0x4f45d8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xaf, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xaf, 4) | inferred |
| 249 | 0x4f45d8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xaf, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xaf, 4) | inferred |
| 250 | 0x4f45d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 251 | 0x4f45d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xaf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xaf, 4) | inferred |
| 252 | 0x4f45d8 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xaf, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xaf, 4) | inferred |
| 253 | 0x4f45d8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xaf, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xaf, 4) | inferred |
| 254 | 0x4f45d8 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0xaf, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0xaf, 4) | inferred |
| 255 | 0x4f45e0 | branch((ram, 0x4f467c, 1)) |  | (ram, 0x4f467c, 1) | inferred |
| 256 | 0x4f45e8 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 257 | 0x4f45e8 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x398, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x398, 4) | inferred |
| 258 | 0x4f45e8 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x398, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x398, 4) | inferred |
| 259 | 0x4f45e8 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x398, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x398, 4) | inferred |
| 260 | 0x4f45e8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x398, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x398, 4) | inferred |
| 261 | 0x4f45e8 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x398, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x398, 4) | inferred |
| 262 | 0x4f45e8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x398, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x398, 4) | inferred |
| 263 | 0x4f45e8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x398, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x398, 4) | inferred |
| 264 | 0x4f45e8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x398, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x398, 4) | inferred |
| 265 | 0x4f45e8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x398, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x398, 4) | inferred |
| 266 | 0x4f45e8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x398, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x398, 4) | inferred |
| 267 | 0x4f45e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x398, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x398, 4) | inferred |
| 268 | 0x4f45e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x398, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x398, 4) | inferred |
| 269 | 0x4f45e8 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x398, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x398, 4) | inferred |
| 270 | 0x4f45e8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x398, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x398, 4) | inferred |
| 271 | 0x4f45e8 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x398, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x398, 4) | inferred |
| 272 | 0x4f45f4 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 273 | 0x4f45f4 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x39c, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x39c, 4) | inferred |
| 274 | 0x4f45f4 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x39c, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x39c, 4) | inferred |
| 275 | 0x4f45f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x39c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x39c, 4) | inferred |
| 276 | 0x4f45f4 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x39c, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x39c, 4) | inferred |
| 277 | 0x4f45f4 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x39c, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x39c, 4) | inferred |
| 278 | 0x4f45f4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x39c, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x39c, 4) | inferred |
| 279 | 0x4f45f4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x39c, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x39c, 4) | inferred |
| 280 | 0x4f45f4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x39c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x39c, 4) | inferred |
| 281 | 0x4f45f4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x39c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x39c, 4) | inferred |
| 282 | 0x4f45f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39c, 4) | inferred |
| 283 | 0x4f45f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x39c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x39c, 4) | inferred |
| 284 | 0x4f45f4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x39c, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x39c, 4) | inferred |
| 285 | 0x4f45f4 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x39c, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x39c, 4) | inferred |
| 286 | 0x4f45f4 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x39c, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x39c, 4) | inferred |
| 287 | 0x4f45f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 288 | 0x4f45fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 289 | 0x4f4600 | branch((ram, 0x4f4950, 1)) |  | (ram, 0x4f4950, 1) | inferred |
| 290 | 0x4f4600 | (unique, 0x10000927, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000927, 4) | (unique, 0x48f00, 4) | inferred |
| 291 | 0x4f4608 | (unique, 0x10000a1b, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000a1b, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 292 | 0x4f4608 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x35d, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x35d, 4) | inferred |
| 293 | 0x4f4608 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x35d, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x35d, 4) | inferred |
| 294 | 0x4f4608 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x35d, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x35d, 4) | inferred |
| 295 | 0x4f4608 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x35d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x35d, 4) | inferred |
| 296 | 0x4f4608 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x35d, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x35d, 4) | inferred |
| 297 | 0x4f4608 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x35d, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x35d, 4) | inferred |
| 298 | 0x4f4608 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x35d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x35d, 4) | inferred |
| 299 | 0x4f4608 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x35d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x35d, 4) | inferred |
| 300 | 0x4f4608 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x35d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x35d, 4) | inferred |
| 301 | 0x4f4608 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x35d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x35d, 4) | inferred |
| 302 | 0x4f4608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35d, 4) | inferred |
| 303 | 0x4f4608 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35d, 4) | inferred |
| 304 | 0x4f4608 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x35d, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x35d, 4) | inferred |
| 305 | 0x4f4608 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x35d, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x35d, 4) | inferred |
| 306 | 0x4f4608 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x35d, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x35d, 4) | inferred |
| 307 | 0x4f4608 | (register, 0x4000, 8) = cast((unique, 0x10000a1b, 8)) | (register, 0x4000, 8) | (unique, 0x10000a1b, 8) | inferred |
| 308 | 0x4f4614 | (unique, 0x10000a23, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000a23, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 309 | 0x4f4614 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x361, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x361, 4) | inferred |
| 310 | 0x4f4614 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x361, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x361, 4) | inferred |
| 311 | 0x4f4614 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x361, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x361, 4) | inferred |
| 312 | 0x4f4614 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x361, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x361, 4) | inferred |
| 313 | 0x4f4614 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x361, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x361, 4) | inferred |
| 314 | 0x4f4614 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x361, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x361, 4) | inferred |
| 315 | 0x4f4614 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x361, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x361, 4) | inferred |
| 316 | 0x4f4614 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x361, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x361, 4) | inferred |
| 317 | 0x4f4614 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x361, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x361, 4) | inferred |
| 318 | 0x4f4614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x361, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x361, 4) | inferred |
| 319 | 0x4f4614 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x361, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x361, 4) | inferred |
| 320 | 0x4f4614 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x361, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x361, 4) | inferred |
| 321 | 0x4f4614 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x361, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x361, 4) | inferred |
| 322 | 0x4f4614 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x361, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x361, 4) | inferred |
| 323 | 0x4f4614 | (register, 0x4000, 8) = cast((unique, 0x10000a23, 8)) | (register, 0x4000, 8) | (unique, 0x10000a23, 8) | inferred |
| 324 | 0x4f4618 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 325 | 0x4f461c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 326 | 0x4f4620 | branch((ram, 0x4f4980, 1)) |  | (ram, 0x4f4980, 1) | inferred |
| 327 | 0x4f4620 | (unique, 0x1000092f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000092f, 4) | (register, 0x5020, 4) | inferred |
| 328 | 0x4f4628 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 329 | 0x4f4628 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x561, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x561, 4) | inferred |
| 330 | 0x4f4628 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x561, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x561, 4) | inferred |
| 331 | 0x4f4628 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x561, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x561, 4) | inferred |
| 332 | 0x4f4628 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x561, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x561, 4) | inferred |
| 333 | 0x4f4628 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x561, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x561, 4) | inferred |
| 334 | 0x4f4628 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x561, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x561, 4) | inferred |
| 335 | 0x4f4628 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x561, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x561, 4) | inferred |
| 336 | 0x4f4628 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x561, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x561, 4) | inferred |
| 337 | 0x4f4628 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x561, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x561, 4) | inferred |
| 338 | 0x4f4628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x561, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x561, 4) | inferred |
| 339 | 0x4f4628 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x561, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x561, 4) | inferred |
| 340 | 0x4f4628 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x561, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x561, 4) | inferred |
| 341 | 0x4f4628 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x561, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x561, 4) | inferred |
| 342 | 0x4f4628 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x561, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x561, 4) | inferred |
| 343 | 0x4f4638 | (ram, 0x4f1fcc, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 344 | 0x4f4638 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x566, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x566, 4) | inferred |
| 345 | 0x4f4638 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x566, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x566, 4) | inferred |
| 346 | 0x4f4638 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x566, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x566, 4) | inferred |
| 347 | 0x4f4638 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x566, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x566, 4) | inferred |
| 348 | 0x4f4638 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x566, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x566, 4) | inferred |
| 349 | 0x4f4638 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x566, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x566, 4) | inferred |
| 350 | 0x4f4638 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x566, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x566, 4) | inferred |
| 351 | 0x4f4638 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x566, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x566, 4) | inferred |
| 352 | 0x4f4638 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x566, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x566, 4) | inferred |
| 353 | 0x4f4638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x566, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x566, 4) | inferred |
| 354 | 0x4f4638 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x566, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x566, 4) | inferred |
| 355 | 0x4f4638 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x566, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x566, 4) | inferred |
| 356 | 0x4f4638 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x566, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x566, 4) | inferred |
| 357 | 0x4f4638 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x566, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x566, 4) | inferred |
| 358 | 0x4f4640 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 359 | 0x4f4644 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 360 | 0x4f4644 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 361 | 0x4f4644 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x4f4644 | (ram, 0x9f2194, 1) = phi((ram, 0x9f2194, 1), (ram, 0x9f2194, 1)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (ram, 0x9f2194, 1) | inferred |
| 363 | 0x4f4644 | (ram, 0xa76973, 1) = phi((ram, 0xa76973, 1), (ram, 0xa76973, 1)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (ram, 0xa76973, 1) | inferred |
| 364 | 0x4f4644 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 365 | 0x4f4644 | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 366 | 0x4f4644 | (ram, 0xaff398, 1) = phi((ram, 0xaff398, 1), (ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (ram, 0xaff398, 1) | inferred |
| 367 | 0x4f4644 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 368 | 0x4f4644 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 369 | 0x4f4644 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 370 | 0x4f4644 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 371 | 0x4f4644 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 372 | 0x4f4644 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 373 | 0x4f4644 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 374 | 0x4f4644 | (ram, 0xe2d614, 4) = phi((ram, 0xe2d614, 4), (ram, 0xe2d614, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (ram, 0xe2d614, 4) | inferred |
| 375 | 0x4f4644 | (ram, 0xe2d618, 4) = phi((ram, 0xe2d618, 4), (ram, 0xe2d618, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (ram, 0xe2d618, 4) | inferred |
| 376 | 0x4f4648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 377 | 0x4f464c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 378 | 0x4f4650 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 379 | 0x4f4654 | *((register, 0x40a0, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x23d00, 4) | exact |
| 380 | 0x4f4654 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0xe1, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0xe1, 4) | inferred |
| 381 | 0x4f4654 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0xe1, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0xe1, 4) | inferred |
| 382 | 0x4f4654 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe1, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe1, 4) | inferred |
| 383 | 0x4f4654 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xe1, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xe1, 4) | inferred |
| 384 | 0x4f4654 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xe1, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xe1, 4) | inferred |
| 385 | 0x4f4654 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xe1, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xe1, 4) | inferred |
| 386 | 0x4f4654 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xe1, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xe1, 4) | inferred |
| 387 | 0x4f4654 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xe1, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xe1, 4) | inferred |
| 388 | 0x4f4654 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xe1, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xe1, 4) | inferred |
| 389 | 0x4f4654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 390 | 0x4f4654 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 391 | 0x4f4654 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xe1, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xe1, 4) | inferred |
| 392 | 0x4f4654 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xe1, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xe1, 4) | inferred |
| 393 | 0x4f4654 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0xe1, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0xe1, 4) | inferred |
| 394 | 0x4f4658 | branch((ram, 0x4f4994, 1)) |  | (ram, 0x4f4994, 1) | inferred |
| 395 | 0x4f4660 | (unique, 0x10000aab, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000aab, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 396 | 0x4f4660 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x556, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x556, 4) | inferred |
| 397 | 0x4f4660 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x556, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x556, 4) | inferred |
| 398 | 0x4f4660 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x556, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x556, 4) | inferred |
| 399 | 0x4f4660 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x556, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x556, 4) | inferred |
| 400 | 0x4f4660 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x556, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x556, 4) | inferred |
| 401 | 0x4f4660 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x556, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x556, 4) | inferred |
| 402 | 0x4f4660 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x556, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x556, 4) | inferred |
| 403 | 0x4f4660 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x556, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x556, 4) | inferred |
| 404 | 0x4f4660 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x556, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x556, 4) | inferred |
| 405 | 0x4f4660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x556, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x556, 4) | inferred |
| 406 | 0x4f4660 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x556, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x556, 4) | inferred |
| 407 | 0x4f4660 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x556, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x556, 4) | inferred |
| 408 | 0x4f4660 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x556, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x556, 4) | inferred |
| 409 | 0x4f4660 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x556, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x556, 4) | inferred |
| 410 | 0x4f4660 | (register, 0x4000, 8) = cast((unique, 0x10000aab, 8)) | (register, 0x4000, 8) | (unique, 0x10000aab, 8) | inferred |
| 411 | 0x4f4670 | (ram, 0x4f1fcc, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 412 | 0x4f4670 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x55b, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x55b, 4) | inferred |
| 413 | 0x4f4670 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x55b, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x55b, 4) | inferred |
| 414 | 0x4f4670 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x55b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x55b, 4) | inferred |
| 415 | 0x4f4670 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x55b, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x55b, 4) | inferred |
| 416 | 0x4f4670 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x55b, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x55b, 4) | inferred |
| 417 | 0x4f4670 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x55b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x55b, 4) | inferred |
| 418 | 0x4f4670 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x55b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x55b, 4) | inferred |
| 419 | 0x4f4670 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x55b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x55b, 4) | inferred |
| 420 | 0x4f4670 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x55b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x55b, 4) | inferred |
| 421 | 0x4f4670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55b, 4) | inferred |
| 422 | 0x4f4670 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x55b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x55b, 4) | inferred |
| 423 | 0x4f4670 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x55b, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x55b, 4) | inferred |
| 424 | 0x4f4670 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x55b, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x55b, 4) | inferred |
| 425 | 0x4f4670 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x55b, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x55b, 4) | inferred |
| 426 | 0x4f4678 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 427 | 0x4f467c | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 428 | 0x4f467c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x4f467c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 430 | 0x4f467c | (ram, 0x9f2194, 1) = phi((ram, 0x9f2194, 1), (ram, 0x9f2194, 1)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (ram, 0x9f2194, 1) | inferred |
| 431 | 0x4f467c | (ram, 0xa76973, 1) = phi((ram, 0xa76973, 1), (ram, 0xa76973, 1)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (ram, 0xa76973, 1) | inferred |
| 432 | 0x4f467c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 433 | 0x4f467c | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 434 | 0x4f467c | (ram, 0xaff398, 1) = phi((ram, 0xaff398, 1), (ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (ram, 0xaff398, 1) | inferred |
| 435 | 0x4f467c | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 436 | 0x4f467c | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 437 | 0x4f467c | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 438 | 0x4f467c | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 439 | 0x4f467c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 440 | 0x4f467c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 441 | 0x4f467c | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 442 | 0x4f467c | (ram, 0xe2d614, 4) = phi((ram, 0xe2d614, 4), (ram, 0xe2d614, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (ram, 0xe2d614, 4) | inferred |
| 443 | 0x4f467c | (ram, 0xe2d618, 4) = phi((ram, 0xe2d618, 4), (ram, 0xe2d618, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (ram, 0xe2d618, 4) | inferred |
| 444 | 0x4f4680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 445 | 0x4f4684 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 446 | 0x4f4688 | (register, 0x5000, 4) = float_add((unique, 0x10000ab3, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x10000ab3, 4), (register, 0x5020, 4) | inferred |
| 447 | 0x4f4688 | (unique, 0x10000ab3, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000ab3, 4) | (register, 0x5000, 4) | inferred |
| 448 | 0x4f468c | *((register, 0x40a0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4) | exact |
| 449 | 0x4f468c | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0xc6, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0xc6, 4) | inferred |
| 450 | 0x4f468c | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0xc6, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0xc6, 4) | inferred |
| 451 | 0x4f468c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc6, 4) | inferred |
| 452 | 0x4f468c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xc6, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xc6, 4) | inferred |
| 453 | 0x4f468c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xc6, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xc6, 4) | inferred |
| 454 | 0x4f468c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xc6, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xc6, 4) | inferred |
| 455 | 0x4f468c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xc6, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xc6, 4) | inferred |
| 456 | 0x4f468c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xc6, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xc6, 4) | inferred |
| 457 | 0x4f468c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xc6, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xc6, 4) | inferred |
| 458 | 0x4f468c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 459 | 0x4f468c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc6, 4) | inferred |
| 460 | 0x4f468c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xc6, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xc6, 4) | inferred |
| 461 | 0x4f468c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xc6, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xc6, 4) | inferred |
| 462 | 0x4f468c | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0xc6, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0xc6, 4) | inferred |
| 463 | 0x4f4690 | branch((ram, 0x4f4994, 1)) |  | (ram, 0x4f4994, 1) | inferred |
| 464 | 0x4f4698 | (register, 0x4000, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 465 | 0x4f4698 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x54a, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x54a, 4) | inferred |
| 466 | 0x4f4698 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x54a, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x54a, 4) | inferred |
| 467 | 0x4f4698 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x54a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x54a, 4) | inferred |
| 468 | 0x4f4698 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x54a, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x54a, 4) | inferred |
| 469 | 0x4f4698 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x54a, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x54a, 4) | inferred |
| 470 | 0x4f4698 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x54a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x54a, 4) | inferred |
| 471 | 0x4f4698 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x54a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x54a, 4) | inferred |
| 472 | 0x4f4698 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x54a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x54a, 4) | inferred |
| 473 | 0x4f4698 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x54a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x54a, 4) | inferred |
| 474 | 0x4f4698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54a, 4) | inferred |
| 475 | 0x4f4698 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x54a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x54a, 4) | inferred |
| 476 | 0x4f4698 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x54a, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x54a, 4) | inferred |
| 477 | 0x4f4698 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x54a, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x54a, 4) | inferred |
| 478 | 0x4f4698 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x54a, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x54a, 4) | inferred |
| 479 | 0x4f46a8 | (ram, 0x4f1fcc, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 480 | 0x4f46a8 | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x54f, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x54f, 4) | inferred |
| 481 | 0x4f46a8 | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x54f, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x54f, 4) | inferred |
| 482 | 0x4f46a8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x54f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x54f, 4) | inferred |
| 483 | 0x4f46a8 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x54f, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x54f, 4) | inferred |
| 484 | 0x4f46a8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x54f, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x54f, 4) | inferred |
| 485 | 0x4f46a8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x54f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x54f, 4) | inferred |
| 486 | 0x4f46a8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x54f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x54f, 4) | inferred |
| 487 | 0x4f46a8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x54f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x54f, 4) | inferred |
| 488 | 0x4f46a8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x54f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x54f, 4) | inferred |
| 489 | 0x4f46a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54f, 4) | inferred |
| 490 | 0x4f46a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x54f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x54f, 4) | inferred |
| 491 | 0x4f46a8 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x54f, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x54f, 4) | inferred |
| 492 | 0x4f46a8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x54f, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x54f, 4) | inferred |
| 493 | 0x4f46a8 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x54f, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x54f, 4) | inferred |
| 494 | 0x4f46b0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 495 | 0x4f46b4 | branch((ram, 0x4f49c8, 1)) |  | (ram, 0x4f49c8, 1) | inferred |
| 496 | 0x4f46bc | (unique, 0x10000a9f, 8) = (ram, 0x4f2654, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (unique, 0x10000a9f, 8) | (ram, 0x4f2654, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 497 | 0x4f46bc | (ram, 0x9f2194, 1) = indirect((ram, 0x9f2194, 1), (const, 0x53e, 4)) | (ram, 0x9f2194, 1) | (ram, 0x9f2194, 1), (const, 0x53e, 4) | inferred |
| 498 | 0x4f46bc | (ram, 0xa76973, 1) = indirect((ram, 0xa76973, 1), (const, 0x53e, 4)) | (ram, 0xa76973, 1) | (ram, 0xa76973, 1), (const, 0x53e, 4) | inferred |
| 499 | 0x4f46bc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x53e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x53e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 100 | **Edges:** 162

```mermaid
flowchart TD
    BB0["Block 0\n0x4f44c8\n0x4f4508"]
    BB1["Block 1\n0x4f49e0\n0x4f49f4"]
    BB2["Block 2\n0x4f49b0\n0x4f49c4"]
    BB3["Block 3\n0x4f45c8\n0x4f45e0"]
    BB4["Block 4\n0x4f45ac\n0x4f45c4"]
    BB5["Block 5\n0x4f4d3c\n0x4f4d68"]
    BB6["Block 6\n0x4f4d6c\n0x4f4d84"]
    BB7["Block 7\n0x4f4d88\n0x4f4dc8"]
    BB8["Block 8\n0x4f4dcc\n0x4f4dd8"]
    BB9["Block 9\n0x4f4ddc\n0x4f4df0"]
    BB10["Block 10\n0x4f4e28\n0x4f4e2c"]
    BB11["Block 11\n0x4f4df4\n0x4f4e08"]
    BB12["Block 12\n0x4f4e30\n0x4f4e88"]
    BB13["Block 13\n0x4f4d2c\n0x4f4d38"]
    BB14["Block 14\n0x4f4d0c\n0x4f4d28"]
    BB15["Block 15\n0x4f4cc8\n0x4f4ce8"]
    BB16["Block 16\n0x4f4bd8\n0x4f4c00"]
    BB17["Block 17\n0x4f4c00\n0x4f4c00"]
    BB18["Block 18\n0x4f4c00\n0x4f4c1c"]
    BB19["Block 19\n0x4f4c20\n0x4f4c24"]
    BB20["Block 20\n0x4f4c28\n0x4f4ca4"]
    BB21["Block 21\n0x4f4ca8\n0x4f4ca8"]
    BB22["Block 22\n0x4f4cac\n0x4f4cc4"]
    BB23["Block 23\n0x4f4ab4\n0x4f4ab8"]
    BB24["Block 24\n0x4f4abc\n0x4f4ac4"]
    BB25["Block 25\n0x4f4ac8\n0x4f4ad8"]
    BB26["Block 26\n0x4f4ad8\n0x4f4ad8"]
    BB27["Block 27\n0x4f4ad8\n0x4f4ae4"]
    BB28["Block 28\n0x4f4ae8\n0x4f4aec"]
    BB29["Block 29\n0x4f4af0\n0x4f4b04"]
    BB30["Block 30\n0x4f4b08\n0x4f4b08"]
    BB31["Block 31\n0x4f4b0c\n0x4f4b1c"]
    BB32["Block 32\n0x4f4b20\n0x4f4b30"]
    BB33["Block 33\n0x4f4e20\n0x4f4e24"]
    BB34["Block 34\n0x4f4b34\n0x4f4b5c"]
    BB35["Block 35\n0x4f4b60\n0x4f4b6c"]
    BB36["Block 36\n0x4f4b70\n0x4f4b74"]
    BB37["Block 37\n0x4f4b78\n0x4f4b84"]
    BB38["Block 38\n0x4f4b88\n0x4f4b94"]
    BB39["Block 39\n0x4f4b98\n0x4f4ba0"]
    BB40["Block 40\n0x4f4ba4\n0x4f4bb0"]
    BB41["Block 41\n0x4f4bb4\n0x4f4bc0"]
    BB42["Block 42\n0x4f4bc4\n0x4f4bd4"]
    BB43["Block 43\n0x4f4a9c\n0x4f4aac"]
    BB44["Block 44\n0x4f4604\n0x4f4620"]
    BB45["Block 45\n0x4f4958\n0x4f497c"]
    BB46["Block 46\n0x4f4980\n0x4f4980"]
    BB47["Block 47\n0x4f4980\n0x4f4980"]
    BB48["Block 48\n0x4f4a94\n0x4f4a98"]
    BB49["Block 49\n0x4f45e4\n0x4f4600"]
    BB50["Block 50\n0x4f4928\n0x4f494c"]
    BB51["Block 51\n0x4f4950\n0x4f4954"]
    BB52["Block 52\n0x4f4590\n0x4f45a8"]
    BB53["Block 53\n0x4f48f8\n0x4f4914"]
    BB54["Block 54\n0x4f4918\n0x4f4918"]
    BB55["Block 55\n0x4f48cc\n0x4f48f4"]
    BB56["Block 56\n0x4f491c\n0x4f4924"]
    BB57["Block 57\n0x4f4574\n0x4f458c"]
    BB58["Block 58\n0x4f489c\n0x4f48b8"]
    BB59["Block 59\n0x4f48bc\n0x4f48bc"]
    BB60["Block 60\n0x4f4870\n0x4f4898"]
    BB61["Block 61\n0x4f48c0\n0x4f48c8"]
    BB62["Block 62\n0x4f4558\n0x4f4570"]
    BB63["Block 63\n0x4f4840\n0x4f485c"]
    BB64["Block 64\n0x4f4860\n0x4f4860"]
    BB65["Block 65\n0x4f4814\n0x4f483c"]
    BB66["Block 66\n0x4f4864\n0x4f4864"]
    BB67["Block 67\n0x4f4864\n0x4f4864"]
    BB68["Block 68\n0x4f453c\n0x4f4554"]
    BB69["Block 69\n0x4f47e8\n0x4f4804"]
    BB70["Block 70\n0x4f4808\n0x4f4808"]
    BB71["Block 71\n0x4f47bc\n0x4f47e4"]
    BB72["Block 72\n0x4f480c\n0x4f4810"]
    BB73["Block 73\n0x4f4868\n0x4f486c"]
    BB74["Block 74\n0x4f4988\n0x4f498c"]
    BB75["Block 75\n0x4f4784\n0x4f47b8"]
    BB76["Block 76\n0x4f474c\n0x4f4778"]
    BB77["Block 77\n0x4f4778\n0x4f4778"]
    BB78["Block 78\n0x4f4778\n0x4f4780"]
    BB79["Block 79\n0x4f4714\n0x4f4748"]
    BB80["Block 80\n0x4f46dc\n0x4f4710"]
    BB81["Block 81\n0x4f46b8\n0x4f46d8"]
    BB82["Block 82\n0x4f49f8\n0x4f4a0c"]
    BB83["Block 83\n0x4f4694\n0x4f46b4"]
    BB84["Block 84\n0x4f49c8\n0x4f49dc"]
    BB85["Block 85\n0x4f465c\n0x4f4678"]
    BB86["Block 86\n0x4f467c\n0x4f4690"]
    BB87["Block 87\n0x4f4624\n0x4f4640"]
    BB88["Block 88\n0x4f4644\n0x4f4658"]
    BB89["Block 89\n0x4f450c\n0x4f4538"]
    BB90["Block 90\n0x4f4a5c\n0x4f4a90"]
    BB91["Block 91\n0x4f4a4c\n0x4f4a58"]
    BB92["Block 92\n0x4f4cec\n0x4f4cf8"]
    BB93["Block 93\n0x4f4e0c\n0x4f4e10"]
    BB94["Block 94\n0x4f4cfc\n0x4f4d08"]
    BB95["Block 95\n0x4f4e14\n0x4f4e1c"]
    BB96["Block 96\n0x4f4a10\n0x4f4a2c"]
    BB97["Block 97\n0x4f4994\n0x4f4a48"]
    BB98["Block 98\n0x4f4990\n0x4f4990"]
    BB99["Block 99\n0x4f4994\n0x4f49ac"]
    BB0 -->|"switch case"| BB99
    BB0 -->|"switch case"| BB96
    BB0 -->|"switch case"| BB91
    BB0 -->|"switch case"| BB90
    BB0 -->|"switch case"| BB89
    BB0 -->|"switch case"| BB87
    BB0 -->|"switch case"| BB85
    BB0 -->|"switch case"| BB83
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB80
    BB0 -->|"switch case"| BB79
    BB0 -->|"switch case"| BB76
    BB0 -->|"switch case"| BB75
    BB0 -->|"switch case"| BB71
    BB0 -->|"switch case"| BB69
    BB0 -->|"switch case"| BB68
    BB0 -->|"switch case"| BB65
    BB0 -->|"switch case"| BB63
    BB0 -->|"switch case"| BB62
    BB0 -->|"switch case"| BB60
    BB0 -->|"switch case"| BB58
    BB0 -->|"switch case"| BB57
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB53
    BB0 -->|"switch case"| BB52
    BB0 -->|"switch case"| BB50
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB82
    BB2 -->|"fallthrough"| BB84
    BB3 -->|"fallthrough"| BB86
    BB4 -->|"fallthrough"| BB88
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB98
    BB13 -->|"fallthrough"| BB98
    BB14 -->|"fallthrough"| BB99
    BB15 -->|"fallthrough"| BB92
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB98
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB99
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB99
    BB43 -->|"branch false"| BB98
    BB43 -->|"branch true"| BB92
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB74
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB74
    BB48 -->|"fallthrough"| BB99
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB74
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB74
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB74
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"branch false"| BB73
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB73
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB98
    BB75 -->|"fallthrough"| BB99
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB99
    BB79 -->|"fallthrough"| BB99
    BB80 -->|"fallthrough"| BB99
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB99
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB99
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB99
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB99
    BB89 -->|"fallthrough"| BB99
    BB90 -->|"fallthrough"| BB98
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB99
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f44c8 | 0x4f4508 | 0 | 41 |
| 1 | 0x4f49e0 | 0x4f49f4 | 1 | 1 |
| 2 | 0x4f49b0 | 0x4f49c4 | 1 | 1 |
| 3 | 0x4f45c8 | 0x4f45e0 | 1 | 1 |
| 4 | 0x4f45ac | 0x4f45c4 | 1 | 1 |
| 5 | 0x4f4d3c | 0x4f4d68 | 1 | 2 |
| 6 | 0x4f4d6c | 0x4f4d84 | 1 | 1 |
| 7 | 0x4f4d88 | 0x4f4dc8 | 2 | 2 |
| 8 | 0x4f4dcc | 0x4f4dd8 | 1 | 1 |
| 9 | 0x4f4ddc | 0x4f4df0 | 2 | 2 |
| 10 | 0x4f4e28 | 0x4f4e2c | 1 | 1 |
| 11 | 0x4f4df4 | 0x4f4e08 | 1 | 1 |
| 12 | 0x4f4e30 | 0x4f4e88 | 2 | 1 |
| 13 | 0x4f4d2c | 0x4f4d38 | 1 | 1 |
| 14 | 0x4f4d0c | 0x4f4d28 | 1 | 1 |
| 15 | 0x4f4cc8 | 0x4f4ce8 | 1 | 1 |
| 16 | 0x4f4bd8 | 0x4f4c00 | 1 | 2 |
| 17 | 0x4f4c00 | 0x4f4c00 | 1 | 1 |
| 18 | 0x4f4c00 | 0x4f4c1c | 2 | 2 |
| 19 | 0x4f4c20 | 0x4f4c24 | 1 | 1 |
| 20 | 0x4f4c28 | 0x4f4ca4 | 2 | 2 |
| 21 | 0x4f4ca8 | 0x4f4ca8 | 1 | 1 |
| 22 | 0x4f4cac | 0x4f4cc4 | 2 | 1 |
| 23 | 0x4f4ab4 | 0x4f4ab8 | 1 | 2 |
| 24 | 0x4f4abc | 0x4f4ac4 | 1 | 1 |
| 25 | 0x4f4ac8 | 0x4f4ad8 | 2 | 2 |
| 26 | 0x4f4ad8 | 0x4f4ad8 | 1 | 1 |
| 27 | 0x4f4ad8 | 0x4f4ae4 | 2 | 2 |
| 28 | 0x4f4ae8 | 0x4f4aec | 1 | 1 |
| 29 | 0x4f4af0 | 0x4f4b04 | 2 | 2 |
| 30 | 0x4f4b08 | 0x4f4b08 | 1 | 1 |
| 31 | 0x4f4b0c | 0x4f4b1c | 2 | 2 |
| 32 | 0x4f4b20 | 0x4f4b30 | 1 | 2 |
| 33 | 0x4f4e20 | 0x4f4e24 | 2 | 1 |
| 34 | 0x4f4b34 | 0x4f4b5c | 1 | 2 |
| 35 | 0x4f4b60 | 0x4f4b6c | 1 | 2 |
| 36 | 0x4f4b70 | 0x4f4b74 | 1 | 2 |
| 37 | 0x4f4b78 | 0x4f4b84 | 1 | 2 |
| 38 | 0x4f4b88 | 0x4f4b94 | 1 | 2 |
| 39 | 0x4f4b98 | 0x4f4ba0 | 1 | 1 |
| 40 | 0x4f4ba4 | 0x4f4bb0 | 6 | 2 |
| 41 | 0x4f4bb4 | 0x4f4bc0 | 1 | 1 |
| 42 | 0x4f4bc4 | 0x4f4bd4 | 2 | 1 |
| 43 | 0x4f4a9c | 0x4f4aac | 1 | 2 |
| 44 | 0x4f4604 | 0x4f4620 | 1 | 1 |
| 45 | 0x4f4958 | 0x4f497c | 1 | 1 |
| 46 | 0x4f4980 | 0x4f4980 | 2 | 2 |
| 47 | 0x4f4980 | 0x4f4980 | 1 | 1 |
| 48 | 0x4f4a94 | 0x4f4a98 | 1 | 1 |
| 49 | 0x4f45e4 | 0x4f4600 | 1 | 1 |
| 50 | 0x4f4928 | 0x4f494c | 1 | 1 |
| 51 | 0x4f4950 | 0x4f4954 | 2 | 1 |
| 52 | 0x4f4590 | 0x4f45a8 | 1 | 1 |
| 53 | 0x4f48f8 | 0x4f4914 | 1 | 1 |
| 54 | 0x4f4918 | 0x4f4918 | 2 | 1 |
| 55 | 0x4f48cc | 0x4f48f4 | 1 | 1 |
| 56 | 0x4f491c | 0x4f4924 | 2 | 1 |
| 57 | 0x4f4574 | 0x4f458c | 1 | 1 |
| 58 | 0x4f489c | 0x4f48b8 | 1 | 1 |
| 59 | 0x4f48bc | 0x4f48bc | 2 | 1 |
| 60 | 0x4f4870 | 0x4f4898 | 1 | 1 |
| 61 | 0x4f48c0 | 0x4f48c8 | 2 | 1 |
| 62 | 0x4f4558 | 0x4f4570 | 1 | 1 |
| 63 | 0x4f4840 | 0x4f485c | 1 | 1 |
| 64 | 0x4f4860 | 0x4f4860 | 2 | 1 |
| 65 | 0x4f4814 | 0x4f483c | 1 | 1 |
| 66 | 0x4f4864 | 0x4f4864 | 2 | 2 |
| 67 | 0x4f4864 | 0x4f4864 | 1 | 1 |
| 68 | 0x4f453c | 0x4f4554 | 1 | 1 |
| 69 | 0x4f47e8 | 0x4f4804 | 1 | 1 |
| 70 | 0x4f4808 | 0x4f4808 | 2 | 1 |
| 71 | 0x4f47bc | 0x4f47e4 | 1 | 1 |
| 72 | 0x4f480c | 0x4f4810 | 2 | 1 |
| 73 | 0x4f4868 | 0x4f486c | 3 | 1 |
| 74 | 0x4f4988 | 0x4f498c | 6 | 1 |
| 75 | 0x4f4784 | 0x4f47b8 | 1 | 1 |
| 76 | 0x4f474c | 0x4f4778 | 1 | 2 |
| 77 | 0x4f4778 | 0x4f4778 | 1 | 1 |
| 78 | 0x4f4778 | 0x4f4780 | 2 | 1 |
| 79 | 0x4f4714 | 0x4f4748 | 1 | 1 |
| 80 | 0x4f46dc | 0x4f4710 | 1 | 1 |
| 81 | 0x4f46b8 | 0x4f46d8 | 1 | 1 |
| 82 | 0x4f49f8 | 0x4f4a0c | 2 | 1 |
| 83 | 0x4f4694 | 0x4f46b4 | 1 | 1 |
| 84 | 0x4f49c8 | 0x4f49dc | 2 | 1 |
| 85 | 0x4f465c | 0x4f4678 | 1 | 1 |
| 86 | 0x4f467c | 0x4f4690 | 2 | 1 |
| 87 | 0x4f4624 | 0x4f4640 | 1 | 1 |
| 88 | 0x4f4644 | 0x4f4658 | 2 | 1 |
| 89 | 0x4f450c | 0x4f4538 | 1 | 1 |
| 90 | 0x4f4a5c | 0x4f4a90 | 1 | 1 |
| 91 | 0x4f4a4c | 0x4f4a58 | 1 | 1 |
| 92 | 0x4f4cec | 0x4f4cf8 | 3 | 2 |
| 93 | 0x4f4e0c | 0x4f4e10 | 1 | 1 |
| 94 | 0x4f4cfc | 0x4f4d08 | 1 | 1 |
| 95 | 0x4f4e14 | 0x4f4e1c | 2 | 1 |
| 96 | 0x4f4a10 | 0x4f4a2c | 1 | 2 |
| 97 | 0x4f4994 | 0x4f4a48 | 1 | 0 |
| 98 | 0x4f4990 | 0x4f4990 | 7 | 1 |
| 99 | 0x4f4994 | 0x4f49ac | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 96 | **Edges:** 155

```mermaid
flowchart TD
    BB0["Block 0\n0x4f44c8\n0x4f44ef"]
    BB1["Block 1\n0x4f44f0\n0x4f4507"]
    BB2["Block 2\n0x4f4508\n0x4f450b"]
    BB3["Block 3\n0x4f450c\n0x4f453b"]
    BB4["Block 4\n0x4f453c\n0x4f4557"]
    BB5["Block 5\n0x4f4558\n0x4f4573"]
    BB6["Block 6\n0x4f4574\n0x4f458f"]
    BB7["Block 7\n0x4f4590\n0x4f45ab"]
    BB8["Block 8\n0x4f45ac\n0x4f45c7"]
    BB9["Block 9\n0x4f45c8\n0x4f45e3"]
    BB10["Block 10\n0x4f45e4\n0x4f4603"]
    BB11["Block 11\n0x4f4604\n0x4f4623"]
    BB12["Block 12\n0x4f4624\n0x4f4643"]
    BB13["Block 13\n0x4f4644\n0x4f465b"]
    BB14["Block 14\n0x4f465c\n0x4f467b"]
    BB15["Block 15\n0x4f467c\n0x4f4693"]
    BB16["Block 16\n0x4f4694\n0x4f46b7"]
    BB17["Block 17\n0x4f46b8\n0x4f46db"]
    BB18["Block 18\n0x4f46dc\n0x4f4713"]
    BB19["Block 19\n0x4f4714\n0x4f474b"]
    BB20["Block 20\n0x4f474c\n0x4f4783"]
    BB21["Block 21\n0x4f4784\n0x4f47bb"]
    BB22["Block 22\n0x4f47bc\n0x4f47e7"]
    BB23["Block 23\n0x4f47e8\n0x4f4807"]
    BB24["Block 24\n0x4f4808\n0x4f480b"]
    BB25["Block 25\n0x4f480c\n0x4f4813"]
    BB26["Block 26\n0x4f4814\n0x4f483f"]
    BB27["Block 27\n0x4f4840\n0x4f485f"]
    BB28["Block 28\n0x4f4860\n0x4f4863"]
    BB29["Block 29\n0x4f4864\n0x4f4867"]
    BB30["Block 30\n0x4f4868\n0x4f486f"]
    BB31["Block 31\n0x4f4870\n0x4f489b"]
    BB32["Block 32\n0x4f489c\n0x4f48bb"]
    BB33["Block 33\n0x4f48bc\n0x4f48bf"]
    BB34["Block 34\n0x4f48c0\n0x4f48cb"]
    BB35["Block 35\n0x4f48cc\n0x4f48f7"]
    BB36["Block 36\n0x4f48f8\n0x4f4917"]
    BB37["Block 37\n0x4f4918\n0x4f491b"]
    BB38["Block 38\n0x4f491c\n0x4f4927"]
    BB39["Block 39\n0x4f4928\n0x4f494f"]
    BB40["Block 40\n0x4f4950\n0x4f4957"]
    BB41["Block 41\n0x4f4958\n0x4f497f"]
    BB42["Block 42\n0x4f4980\n0x4f4983"]
    BB43["Block 43\n0x4f4984\n0x4f4987"]
    BB44["Block 44\n0x4f4988\n0x4f498f"]
    BB45["Block 45\n0x4f4990\n0x4f4993"]
    BB46["Block 46\n0x4f4994\n0x4f49af"]
    BB47["Block 47\n0x4f49b0\n0x4f49c7"]
    BB48["Block 48\n0x4f49c8\n0x4f49df"]
    BB49["Block 49\n0x4f49e0\n0x4f49f7"]
    BB50["Block 50\n0x4f49f8\n0x4f4a0f"]
    BB51["Block 51\n0x4f4a10\n0x4f4a2f"]
    BB52["Block 52\n0x4f4a30\n0x4f4a4b"]
    BB53["Block 53\n0x4f4a4c\n0x4f4a5b"]
    BB54["Block 54\n0x4f4a5c\n0x4f4a93"]
    BB55["Block 55\n0x4f4a94\n0x4f4a9b"]
    BB56["Block 56\n0x4f4a9c\n0x4f4aaf"]
    BB57["Block 57\n0x4f4ab0\n0x4f4ab3"]
    BB58["Block 58\n0x4f4ab4\n0x4f4abb"]
    BB59["Block 59\n0x4f4abc\n0x4f4ac7"]
    BB60["Block 60\n0x4f4ac8\n0x4f4ae7"]
    BB61["Block 61\n0x4f4ae8\n0x4f4aef"]
    BB62["Block 62\n0x4f4af0\n0x4f4b07"]
    BB63["Block 63\n0x4f4b08\n0x4f4b0b"]
    BB64["Block 64\n0x4f4b0c\n0x4f4b1f"]
    BB65["Block 65\n0x4f4b20\n0x4f4b33"]
    BB66["Block 66\n0x4f4b34\n0x4f4b5f"]
    BB67["Block 67\n0x4f4b60\n0x4f4b6f"]
    BB68["Block 68\n0x4f4b70\n0x4f4b77"]
    BB69["Block 69\n0x4f4b78\n0x4f4b87"]
    BB70["Block 70\n0x4f4b88\n0x4f4b97"]
    BB71["Block 71\n0x4f4b98\n0x4f4ba3"]
    BB72["Block 72\n0x4f4ba4\n0x4f4bb3"]
    BB73["Block 73\n0x4f4bb4\n0x4f4bc3"]
    BB74["Block 74\n0x4f4bc4\n0x4f4bd7"]
    BB75["Block 75\n0x4f4bd8\n0x4f4c1f"]
    BB76["Block 76\n0x4f4c20\n0x4f4c27"]
    BB77["Block 77\n0x4f4c28\n0x4f4ca7"]
    BB78["Block 78\n0x4f4ca8\n0x4f4cab"]
    BB79["Block 79\n0x4f4cac\n0x4f4cc7"]
    BB80["Block 80\n0x4f4cc8\n0x4f4ceb"]
    BB81["Block 81\n0x4f4cec\n0x4f4cfb"]
    BB82["Block 82\n0x4f4cfc\n0x4f4d0b"]
    BB83["Block 83\n0x4f4d0c\n0x4f4d2b"]
    BB84["Block 84\n0x4f4d2c\n0x4f4d3b"]
    BB85["Block 85\n0x4f4d3c\n0x4f4d6b"]
    BB86["Block 86\n0x4f4d6c\n0x4f4d87"]
    BB87["Block 87\n0x4f4d88\n0x4f4dcb"]
    BB88["Block 88\n0x4f4dcc\n0x4f4ddb"]
    BB89["Block 89\n0x4f4ddc\n0x4f4df3"]
    BB90["Block 90\n0x4f4df4\n0x4f4e0b"]
    BB91["Block 91\n0x4f4e0c\n0x4f4e13"]
    BB92["Block 92\n0x4f4e14\n0x4f4e1f"]
    BB93["Block 93\n0x4f4e20\n0x4f4e27"]
    BB94["Block 94\n0x4f4e28\n0x4f4e2f"]
    BB95["Block 95\n0x4f4e30\n0x4f4e8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB55
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB51
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB54
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB35
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB55
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB56
    BB2 -->|"COMPUTED JUMP"| BB58
    BB2 -->|"COMPUTED JUMP"| BB75
    BB2 -->|"COMPUTED JUMP"| BB80
    BB2 -->|"COMPUTED JUMP"| BB83
    BB2 -->|"COMPUTED JUMP"| BB84
    BB2 -->|"COMPUTED JUMP"| BB85
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB47
    BB2 -->|"COMPUTED JUMP"| BB49
    BB3 -->|"UNCONDITIONAL JUMP"| BB46
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"UNCONDITIONAL JUMP"| BB28
    BB6 -->|"UNCONDITIONAL JUMP"| BB33
    BB7 -->|"UNCONDITIONAL JUMP"| BB37
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB40
    BB11 -->|"UNCONDITIONAL JUMP"| BB42
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB46
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB46
    BB16 -->|"UNCONDITIONAL JUMP"| BB48
    BB17 -->|"UNCONDITIONAL JUMP"| BB50
    BB18 -->|"UNCONDITIONAL JUMP"| BB46
    BB19 -->|"UNCONDITIONAL JUMP"| BB46
    BB20 -->|"UNCONDITIONAL JUMP"| BB46
    BB21 -->|"UNCONDITIONAL JUMP"| BB46
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB44
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB44
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB46
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB46
    BB51 -->|"CONDITIONAL JUMP"| BB45
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB46
    BB53 -->|"UNCONDITIONAL JUMP"| BB81
    BB54 -->|"UNCONDITIONAL JUMP"| BB45
    BB55 -->|"UNCONDITIONAL JUMP"| BB46
    BB56 -->|"CONDITIONAL JUMP"| BB45
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB81
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB93
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB93
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB72
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB46
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB45
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB91
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB92
    BB83 -->|"UNCONDITIONAL JUMP"| BB46
    BB84 -->|"UNCONDITIONAL JUMP"| BB45
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB94
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB95
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB46
    BB93 -->|"UNCONDITIONAL JUMP"| BB46
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f44c8 | 0x4f44ef | 10 |
| 1 | 0x4f44f0 | 0x4f4507 | 6 |
| 2 | 0x4f4508 | 0x4f450b | 1 |
| 3 | 0x4f450c | 0x4f453b | 12 |
| 4 | 0x4f453c | 0x4f4557 | 7 |
| 5 | 0x4f4558 | 0x4f4573 | 7 |
| 6 | 0x4f4574 | 0x4f458f | 7 |
| 7 | 0x4f4590 | 0x4f45ab | 7 |
| 8 | 0x4f45ac | 0x4f45c7 | 7 |
| 9 | 0x4f45c8 | 0x4f45e3 | 7 |
| 10 | 0x4f45e4 | 0x4f4603 | 8 |
| 11 | 0x4f4604 | 0x4f4623 | 8 |
| 12 | 0x4f4624 | 0x4f4643 | 8 |
| 13 | 0x4f4644 | 0x4f465b | 6 |
| 14 | 0x4f465c | 0x4f467b | 8 |
| 15 | 0x4f467c | 0x4f4693 | 6 |
| 16 | 0x4f4694 | 0x4f46b7 | 9 |
| 17 | 0x4f46b8 | 0x4f46db | 9 |
| 18 | 0x4f46dc | 0x4f4713 | 14 |
| 19 | 0x4f4714 | 0x4f474b | 14 |
| 20 | 0x4f474c | 0x4f4783 | 14 |
| 21 | 0x4f4784 | 0x4f47bb | 14 |
| 22 | 0x4f47bc | 0x4f47e7 | 11 |
| 23 | 0x4f47e8 | 0x4f4807 | 8 |
| 24 | 0x4f4808 | 0x4f480b | 1 |
| 25 | 0x4f480c | 0x4f4813 | 2 |
| 26 | 0x4f4814 | 0x4f483f | 11 |
| 27 | 0x4f4840 | 0x4f485f | 8 |
| 28 | 0x4f4860 | 0x4f4863 | 1 |
| 29 | 0x4f4864 | 0x4f4867 | 1 |
| 30 | 0x4f4868 | 0x4f486f | 2 |
| 31 | 0x4f4870 | 0x4f489b | 11 |
| 32 | 0x4f489c | 0x4f48bb | 8 |
| 33 | 0x4f48bc | 0x4f48bf | 1 |
| 34 | 0x4f48c0 | 0x4f48cb | 3 |
| 35 | 0x4f48cc | 0x4f48f7 | 11 |
| 36 | 0x4f48f8 | 0x4f4917 | 8 |
| 37 | 0x4f4918 | 0x4f491b | 1 |
| 38 | 0x4f491c | 0x4f4927 | 3 |
| 39 | 0x4f4928 | 0x4f494f | 10 |
| 40 | 0x4f4950 | 0x4f4957 | 2 |
| 41 | 0x4f4958 | 0x4f497f | 10 |
| 42 | 0x4f4980 | 0x4f4983 | 1 |
| 43 | 0x4f4984 | 0x4f4987 | 1 |
| 44 | 0x4f4988 | 0x4f498f | 2 |
| 45 | 0x4f4990 | 0x4f4993 | 1 |
| 46 | 0x4f4994 | 0x4f49af | 7 |
| 47 | 0x4f49b0 | 0x4f49c7 | 6 |
| 48 | 0x4f49c8 | 0x4f49df | 6 |
| 49 | 0x4f49e0 | 0x4f49f7 | 6 |
| 50 | 0x4f49f8 | 0x4f4a0f | 6 |
| 51 | 0x4f4a10 | 0x4f4a2f | 8 |
| 52 | 0x4f4a30 | 0x4f4a4b | 7 |
| 53 | 0x4f4a4c | 0x4f4a5b | 4 |
| 54 | 0x4f4a5c | 0x4f4a93 | 14 |
| 55 | 0x4f4a94 | 0x4f4a9b | 2 |
| 56 | 0x4f4a9c | 0x4f4aaf | 5 |
| 57 | 0x4f4ab0 | 0x4f4ab3 | 1 |
| 58 | 0x4f4ab4 | 0x4f4abb | 2 |
| 59 | 0x4f4abc | 0x4f4ac7 | 3 |
| 60 | 0x4f4ac8 | 0x4f4ae7 | 8 |
| 61 | 0x4f4ae8 | 0x4f4aef | 2 |
| 62 | 0x4f4af0 | 0x4f4b07 | 6 |
| 63 | 0x4f4b08 | 0x4f4b0b | 1 |
| 64 | 0x4f4b0c | 0x4f4b1f | 5 |
| 65 | 0x4f4b20 | 0x4f4b33 | 5 |
| 66 | 0x4f4b34 | 0x4f4b5f | 11 |
| 67 | 0x4f4b60 | 0x4f4b6f | 4 |
| 68 | 0x4f4b70 | 0x4f4b77 | 2 |
| 69 | 0x4f4b78 | 0x4f4b87 | 4 |
| 70 | 0x4f4b88 | 0x4f4b97 | 4 |
| 71 | 0x4f4b98 | 0x4f4ba3 | 3 |
| 72 | 0x4f4ba4 | 0x4f4bb3 | 4 |
| 73 | 0x4f4bb4 | 0x4f4bc3 | 4 |
| 74 | 0x4f4bc4 | 0x4f4bd7 | 5 |
| 75 | 0x4f4bd8 | 0x4f4c1f | 18 |
| 76 | 0x4f4c20 | 0x4f4c27 | 2 |
| 77 | 0x4f4c28 | 0x4f4ca7 | 32 |
| 78 | 0x4f4ca8 | 0x4f4cab | 1 |
| 79 | 0x4f4cac | 0x4f4cc7 | 7 |
| 80 | 0x4f4cc8 | 0x4f4ceb | 9 |
| 81 | 0x4f4cec | 0x4f4cfb | 4 |
| 82 | 0x4f4cfc | 0x4f4d0b | 4 |
| 83 | 0x4f4d0c | 0x4f4d2b | 8 |
| 84 | 0x4f4d2c | 0x4f4d3b | 4 |
| 85 | 0x4f4d3c | 0x4f4d6b | 12 |
| 86 | 0x4f4d6c | 0x4f4d87 | 7 |
| 87 | 0x4f4d88 | 0x4f4dcb | 17 |
| 88 | 0x4f4dcc | 0x4f4ddb | 4 |
| 89 | 0x4f4ddc | 0x4f4df3 | 6 |
| 90 | 0x4f4df4 | 0x4f4e0b | 6 |
| 91 | 0x4f4e0c | 0x4f4e13 | 2 |
| 92 | 0x4f4e14 | 0x4f4e1f | 3 |
| 93 | 0x4f4e20 | 0x4f4e27 | 2 |
| 94 | 0x4f4e28 | 0x4f4e2f | 2 |
| 95 | 0x4f4e30 | 0x4f4e8b | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 0 | 23 |
| 23 | 24 |
| 23 | 25 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 34 | 40 |
| 40 | 41 |
| 40 | 42 |
| 0 | 43 |
| 0 | 44 |
| 0 | 45 |
| 0 | 48 |
| 0 | 49 |
| 0 | 50 |
| 0 | 51 |
| 0 | 52 |
| 0 | 53 |
| 0 | 54 |
| 0 | 55 |
| 0 | 56 |
| 0 | 57 |
| 0 | 58 |
| 0 | 59 |
| 0 | 60 |
| 0 | 61 |
| 0 | 62 |
| 0 | 63 |
| 0 | 64 |
| 0 | 65 |
| 0 | 68 |
| 0 | 69 |
| 0 | 70 |
| 0 | 71 |
| 0 | 72 |
| 0 | 75 |
| 0 | 76 |
| 0 | 79 |
| 0 | 80 |
| 0 | 81 |
| 0 | 82 |
| 0 | 83 |
| 0 | 84 |
| 0 | 85 |
| 0 | 86 |
| 0 | 87 |
| 0 | 88 |
| 0 | 89 |
| 0 | 90 |
| 0 | 91 |
| 0 | 92 |
| 92 | 93 |
| 92 | 94 |
| 92 | 95 |
| 0 | 96 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 41 | 0..40 | 99, 96, 91, 90, 89, 87, 85, 83, 81, 80, 79, 76, 75, 71, 69, 68, 65, 63, 62, 6... | out_edges=41 |
| indirect_branch | 0 | 0x4f4508 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | CurrCommand | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f1fcc, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f1fcc, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f1fcc, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f1fcc, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |
| call_arg | callee: (ram, 0x4f1fcc, 8) |
| call_arg | callee: (ram, 0x4f2654, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCommands0To99["ProcessCommands0To99"]
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    UpdateCompareFlag_callee["UpdateCompareFlag"]
    ProcessCommands0To99 -->|"call"| UpdateCompareFlag_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands0To99 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    CamShakeNoPos_callee["CamShakeNoPos"]
    ProcessCommands0To99 -->|"call"| CamShakeNoPos_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands0To99 -->|"call"| CollectParameters_callee
    ShutdownThisScript_callee["ShutdownThisScript"]
    ProcessCommands0To99 -->|"call"| ShutdownThisScript_callee
    strcmp_callee["strcmp"]
    ProcessCommands0To99 -->|"call"| strcmp_callee
    SaveGameForPause_callee["SaveGameForPause"]
    ProcessCommands0To99 -->|"call"| SaveGameForPause_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4510` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4520` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4540` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f454c` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f455c` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4568` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4578` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4584` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4594` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f45a0` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f45b0` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f45bc` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f45cc` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f45d8` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f45e8` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f45f4` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4608` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4614` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4628` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4638` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4660` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4670` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4698` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f46a8` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f46bc` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f46cc` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f46e0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f46f0` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4718` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4728` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4750` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4760` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4788` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4798` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f47c0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f47d0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f47f0` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f47f8` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4818` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4828` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4848` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4850` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4874` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4884` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f48a4` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f48ac` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f48d0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f48e0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4900` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f4908` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f492c` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f493c` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f495c` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f496c` | No | No |  |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x4f498c` | No | Yes | UpdateCompareFlag |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f49b4` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f49c0` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f49e4` | No | No |  |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x4f2654` | `0x4f49f0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4a18` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4a54` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4a64` | No | No |  |
| `CamShakeNoPos` | `—` | `0x3290c0` | `0x4f4a8c` | No | Yes | CamShakeNoPos |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4aa4` | No | No |  |
| `ShutdownThisScript` | `CRunningScript` | `0x4f3734` | `0x4f4b14` | No | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4f4b2c` | No | Yes | strcmp |
| `SaveGameForPause` | `—` | `0x320170` | `0x4f4ba0` | No | Yes | SaveGameForPause |
| `Process` | `CMissionCleanup` | `0x4efc7c` | `0x4f4bc0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4be0` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4f4c48` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x4f4c48` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f4c54` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f4c74` | No | Yes | memset |
| `ReadParametersForNewlyStartedScript` | `CRunningScript` | `0x4f2440` | `0x4f4cc0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4cd0` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4d34` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x4f1fcc` | `0x4f4d44` | No | No |  |
| `RequestSpecialModel` | `CStreaming` | `0x32bc00` | `0x4f4d7c` | No | Yes | RequestSpecialModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4f4d84` | No | Yes | LoadAllRequestedModels |
| `SetupPlayerPed` | `CPlayerPed` | `0x3197d0` | `0x4f4d8c` | No | Yes | SetupPlayerPed |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x4f4da8` | No | Yes | SetCharCreatedBy |
| `DeactivatePlayerPed` | `CPlayerPed` | `0x329390` | `0x4f4db0` | No | Yes | DeactivatePlayerPed |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x4f4dd4` | No | Yes | FindGroundZForCoord |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4f4de0` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4f4e40` | No | Yes | ClearSpaceForMissionEntity |
| `ReactivatePlayerPed` | `CPlayerPed` | `0x327510` | `0x4f4e48` | No | Yes | ReactivatePlayerPed |
| `StoreParameters` | `CRunningScript` | `0x4f22d0` | `0x4f4e58` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4f4e68` | No | Yes | operator_new |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x328e90` | `0x4f4e70` | No | Yes | CTaskSimplePlayerOnFoot |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4f4e84` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

---

[Next part →](CRunningScript_ProcessCommands0To99_0x4f44c8_2.md)